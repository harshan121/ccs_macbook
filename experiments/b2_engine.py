"""R25 B5/B6 (HB2, HB4): complete dense-engine model at matched on-chip weight capacity, same technology (SG13G2) and same clock.
Engine = weight SRAM (2048x64 single-port macros, 1 x 64-b read/cycle each, sized for the capacity at the format's stored bits/weight)
       + P lanes (synthesized dot16: 16 MAC/cycle + 32-b accumulator, registered inputs)  + decoders (packed ternary only, synthesized tdec5)
       + activation buffer (2 x 512x64 macros, identical for all) + requant/control (ASSUMED constant 30,000 um2, identical for all).
Throughput (MAC/cycle) = min(16 P, r * weights_per_cycle_from_SRAM), r = weight reuse (1 = batch-1 GEMV; r = batch size or conv reuse).
Engines: D0 INT8 Booth (8 b), D1 INT4 (4 b), D2 ternary 2-b code, D3 ternary packed 1.6 b (5 trits/byte + tdec5), D4 {0,+-1,+-2,+-4} (3 b),
D5 binary (1 b), D6 {-2..2} (3 b), D7 INT2 (2 b). For each engine, regime and capacity, P in 1..128 is swept and the best MAC/cycle/mm2 kept.
Real model: Fashion-MNIST MLP 784-256-256-10 (268,800 weights) at batch 1 (r = 1) and batch 16 (r = 16); plus 1 Mi weights.
usage: b2_engine.py   (runs the tdec5 synthesis first if missing)"""
import os, sys, json, csv, math, subprocess, numpy as np
sys.path.insert(0, os.path.dirname(__file__)); from common25 import save
R = os.path.dirname(os.path.dirname(os.path.abspath(__file__))); H = os.path.expanduser('~')
MAC = {r['macro'].replace('RM_IHPSG13_1P_', '').split('_')[0]: r for r in csv.DictReader(open(f'{H}/research/r17_ccs_prototype/results/e4_shared_architecture/sg13g2_sram_macros.csv'))}
td = os.path.join(R, 'rtl/syn/out/tdec5/summary.json')
if not os.path.exists(td):
    subprocess.run(['bash', os.path.join(R, 'rtl/syn/flow.sh'), os.path.join(R, 'rtl/lanes/tdec5.v'), '--', 'tdec5', os.path.dirname(td)], check=True, capture_output=True)
TD = json.load(open(td)); LANE = {m: json.load(open(os.path.join(R, f'rtl/syn/out/lane_m{m}/summary.json'))) for m in range(7)}
A_RQ = 30000.0; W = MAC['2048x64']; A_W = float(W['area_um2']); A_ACT = 2 * float(MAC['512x64']['area_um2'])
E = {'D0_int8': (0, 8, 8), 'D1_int4': (1, 4, 4), 'D2_tern2b': (3, 2, 2), 'D3_tern_packed': (3, 1.6, 1.6), 'D4_pow2': (6, 3, 3), 'D5_binary': (4, 1, 1),
     'D6_set5': (5, 3, 3), 'D7_int2': (2, 2, 2)}          # name: (lane mode, stored bits/weight, bits per weight on the SRAM port)
def engine(name, cap, r, P):
    m, b, bp = E[name]; bits = cap * b; nm = math.ceil(bits / (2048 * 64)); wpc = nm * (64 // 8 * 5 if name == 'D3_tern_packed' else 64 / bp)
    mac = min(16 * P, r * wpc); dec = math.ceil(16 * P / 5) * TD['area_um2'] if name == 'D3_tern_packed' else 0.0
    area = nm * A_W + P * LANE[m]['area_um2'] + dec + A_ACT + A_RQ
    return dict(P=P, macros=nm, weights_per_cycle=wpc, mac_per_cycle=mac, bound='compute' if 16 * P < r * wpc else ('balanced' if 16 * P == r * wpc else 'memory'), area_mm2=area / 1e6,
                sram_mm2=nm * A_W / 1e6, lanes_mm2=P * LANE[m]['area_um2'] / 1e6, dec_mm2=dec / 1e6, mac_per_cycle_per_mm2=mac / (area / 1e6),
                fmax_lane_slow_MHz=LANE[m]['fmax_slow_MHz'], ridge_reuse=16 * P / wpc)
REG = {'fmnist_mlp_b1': (268800, 1), 'fmnist_mlp_b16': (268800, 16), 'cap1M_b1': (1 << 20, 1), 'cap1M_b16': (1 << 20, 16), 'cap1M_b64': (1 << 20, 64)}
out = dict(doc=__doc__, assumptions=dict(A_RQ_um2=A_RQ, weight_macro='2048x64', A_W_um2=A_W, A_ACT_um2=A_ACT, tdec5=TD,
           clock='same clock for every engine; slow-corner lane fmax reported (min 67.8 MHz INT8), throughput in MAC/cycle'), lanes={E_: LANE[E[E_][0]] for E_ in E}, regimes={})
for rg, (cap, r) in REG.items():
    best = {}
    for nm_ in E:
        cand = [engine(nm_, cap, r, P) for P in range(1, 129)]; b = max(cand, key=lambda d: d['mac_per_cycle_per_mm2'])
        b['fixed_P8'] = engine(nm_, cap, r, 8); best[nm_] = b
    t = best['D2_tern2b']['mac_per_cycle_per_mm2']; tp = best['D3_tern_packed']['mac_per_cycle_per_mm2']; i8 = best['D0_int8']['mac_per_cycle_per_mm2']
    out['regimes'][rg] = dict(capacity=cap, reuse=r, best=best, tern2b_vs_int8=t / i8, tern_packed_vs_int8=tp / i8,
                              int4_vs_tern_best=best['D1_int4']['mac_per_cycle_per_mm2'] / max(t, tp))
    # lane-only (no SRAM) comparison for the same regime: isolates arithmetic from storage density
    out['regimes'][rg]['lane_only_ratio_tern_vs_int8'] = LANE[0]['area_um2'] / LANE[3]['area_um2']
    print(rg, {k: (round(v['mac_per_cycle_per_mm2'], 1), v['P'], v['bound'], round(v['area_mm2'], 2)) for k, v in best.items()},
          'tern2b/int8', round(t / i8, 2), 'packed/int8', round(tp / i8, 2), 'int4/tern', round(out['regimes'][rg]['int4_vs_tern_best'], 2), flush=True)
# roofline sweep at fixed P = 8 lanes for every engine (attainable MAC/cycle vs reuse), capacity = FMNIST MLP
out['roofline_P8_fmnist'] = {nm_: [(r, engine(nm_, 268800, r, 8)['mac_per_cycle']) for r in (1, 2, 4, 8, 16, 32, 64)] for nm_ in E}
HB2a = [rg for rg, v in out['regimes'].items() if max(v['tern2b_vs_int8'], v['tern_packed_vs_int8']) >= 1.2]
HB2b = [rg for rg in HB2a if rg.startswith('fmnist') and any(out['regimes'][rg]['best'][k]['bound'] == 'compute' for k in ('D2_tern2b', 'D3_tern_packed'))]
out['HB2'] = dict(regimes_ge_20pct=HB2a, real_model_compute_bound_regimes=HB2b, verdict='PASS' if HB2b else ('CONDITIONAL' if HB2a else 'FAIL'))
# B5 metrics at each regime's best design: SRAM-ACCESS energy per MAC (macro library read energy; lane/control energy NOT modelled),
# latency of one FMNIST MLP inference (268,800 MAC) at a common 50 MHz, lane utilisation, external bandwidth (0: model resident on chip)
RW = float(W['read_pJ']); RA = float(MAC['512x64']['read_pJ']); FCLK = 50e6
for rg, v in out['regimes'].items():
    for nm_, b in v['best'].items():
        m, bb, bp = E[nm_]; wpw = 40 if nm_ == 'D3_tern_packed' else 64 / bp
        b['sram_pJ_per_MAC'] = RW / wpw / v['reuse'] + 2 * RA / (16 * b['P']) / 1       # weights (once per reuse) + activation broadcast reads
        b['utilisation'] = b['mac_per_cycle'] / (16 * b['P'])
        b['latency_us_fmnist_inference_50MHz'] = 268800 / b['mac_per_cycle'] / FCLK * 1e6 * (1 if v['reuse'] == 1 else v['reuse'])
        b['external_bandwidth_GBps'] = 0.0
out['b5_note'] = 'sram_pJ_per_MAC uses SG13G2 macro read energy (typ) only; lane, accumulator, requant and interconnect energy are not modelled; latency for batch r is for the whole batch'
save('b2_engine.json', out); print('HB2', out['HB2'])
for rg in ('fmnist_mlp_b1', 'fmnist_mlp_b16'):
    print(rg, {k: (round(b['sram_pJ_per_MAC'], 2), round(b['utilisation'], 2), round(b['latency_us_fmnist_inference_50MHz'], 1)) for k, b in out['regimes'][rg]['best'].items()})
