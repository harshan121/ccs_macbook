"""R25 A2: exact physical memory optimisation for the R25 SSM organisation (contract S2'), SG13G2 single-port macros.
Tensor inventory = the RTL's logical memories (gen_ssm meta) + head + activations; integer word transactions per macro width;
single-port conflicts (tensors read in the same cycle) as hard constraints; exact assignment by MILP (HiGHS) for every macro multiset
up to MAXI instances (exhaustive over multisets) -> Pareto (SRAM+register area, power). Candidates M0-M6. Cycle model of the RTL FSM.
usage: a2_memory.py [pilot]"""
import os, sys, csv, json, math, itertools, time, numpy as np
from scipy.optimize import milp, LinearConstraint, Bounds
sys.path[:0] = [os.path.dirname(os.path.abspath(__file__))]
import ssm_ref as R
from common25 import save
H = os.path.expanduser('~'); PILOT = 'pilot' in sys.argv; t0 = time.time()
MAC = {r['macro'].replace('RM_IHPSG13_1P_', '').split('_')[0]: r for r in csv.DictReader(open(f'{H}/research/r17_ccs_prototype/results/e4_shared_architecture/sg13g2_sram_macros.csv'))}
TIM = {r['macro'].replace('RM_IHPSG13_1P_', '').split('_')[0]: r for r in csv.DictReader(open(f'{H}/research/r17_1_audit_recovery/results/sram_organization/macro_timing.csv'))}
MACROS = {k: dict(words=int(m['words']), bits=int(m['bits']), area=float(m['area_um2']), rd=float(m['read_pJ']), wr=float(m['write_pJ']),
                  leak_nW=float(TIM[k]['leakage_nW']), fmax_wc=float(TIM[k]['fmax1_wc_MHz'])) for k, m in MAC.items() if k in TIM}
REG_UM2_PER_BIT = 68.0      # flop + read mux per bit, from R24 synthesized r_tab64 (99,518 um2 / 1,472 flops), SG13G2 slow
REG_PJ_PER_BIT = 0.02       # ASSUMED register-file read/write energy per bit (no characterised value); stated as assumption
F = [16000, 16000, 3200]; FWIN = 1.0                                   # step rates (Hz); one 1-s window per second
SI, IM, X, y, sp = R.load('S2'); LY = IM['layers']

def tensors(L, K=1):
    """name -> dict(bits, rd_bits/s pass structure). All tensors are read sequentially in RTL order, so they are stored PACKED in macro words and
    accessed through a 1-word holding register (macros have bit-mask writes: no read-modify-write). For a macro of width w a pass over b bits
    costs ceil(b / w) accesses. passes: list of (bits per pass, passes per second) for reads and writes. K: temporal block for layers 0,1."""
    T = {}
    def add(nm, bits, rd, wr=(), reg=False): T[nm] = dict(bits=bits, rd=list(rd), wr=list(wr), regonly=reg)
    for k, l in enumerate(LY):
        n, i, o = len(l['ar']), np.asarray(l['Br']).shape[1], len(l['cB']); f = F[k]; fw = f / K if k < 2 else f
        add(f'W{k}B', 2 * n * i * 8, [(2 * n * i * 8, fw)]); add(f'W{k}C', o * 2 * n * 8, [(o * 2 * n * 8, fw)]); add(f'W{k}S', o * i * 8, [(o * i * 8, fw)])
        add(f'PB{k}', n * 21, [(n * 21, 2 * f)])                     # MB,SB per state: read for Br rows then Bi rows
        add(f'PA{k}', n * 32, [(n * 32, f)]); add(f'PBF{k}', n * 72, [(n * 72, f)])   # ar,ai and bF in the recurrence
        add(f'POC{k}', o * 53, [(o * 53, f)]); add(f'POS{k}', o * 53, [(o * 53, f)])   # (cB,MC,SC) in C post; (sB,MS,SS) in S post
        add(f'STATE{k}', n * 50, [(n * 50, f)], [(n * 50, f)])
    add('WH', 35 * 64 * 8, [(35 * 64 * 8, FWIN)]); add('BH', 35 * 32, [(35 * 32, FWIN)])
    rd = []; wr = []
    for k, l in enumerate(LY):
        n, i, o = len(l['ar']), np.asarray(l['Br']).shape[1], len(l['cB'])
        rd += [(i * 16, F[k] * math.ceil(2 * n / L)), (2 * n * 16, F[k] * math.ceil(o / L)), (i * 16, F[k] * math.ceil(o / L))]
        wr += [(2 * n * 16, F[k]), (o * 16, F[k])] + ([(16, F[k])] if k == 0 else [])
    rd += [(64 * 16, FWIN * math.ceil(35 / L))]; wr += [(64 * 16, FWIN)]
    add('AMEM', 233 * 16, rd, wr)
    add('UBUF', 64 * 36, [], [], True); add('YBUF', 64 * 16, [], [], True); add('PACC', 64 * 32, [], [], True); add('CTRL', 96 * 8, [], [], True)
    if K > 1: add('KBUF', K * sum(2 * len(l['ar']) * 36 for l in LY[:2]) + K * sum(len(l['cB']) * 16 for l in LY[:2]) + K * 16, [], [], True)
    return T
CONFLICT = [(f'W{k}{p}', 'AMEM') for k in range(3) for p in 'BCS'] + [('WH', 'AMEM')] + [(f'STATE{k}', 'AMEM') for k in range(3)] + \
           [(f'PA{k}', f'PBF{k}') for k in range(3)] + [(f'PA{k}', f'STATE{k}') for k in range(3)] + [(f'PBF{k}', f'STATE{k}') for k in range(3)]
def words(t, w): return math.ceil(t['bits'] / w)
def acc_per_s(t, w): return sum(math.ceil(b / w) * f for b, f in t['rd']), sum(math.ceil(b / w) * f for b, f in t['wr'])
def power_in(t, mk):
    m = MACROS[mk]; r, wv = acc_per_s(t, m['bits']); return (r * m['rd'] + wv * m['wr']) * 1e-6   # uW
def reg_cost(t):
    return t['bits'] * REG_UM2_PER_BIT, (sum(b * f for b, f in t['rd']) + sum(b * f for b, f in t['wr'])) * REG_PJ_PER_BIT * 1e-6
def solve(T, inst, regs, force=None):
    """inst: list of macro keys (instances). regs: tensors forced into registers. Exact MILP assignment of the rest; returns None if infeasible."""
    names = [n for n in T if n not in regs]; nb = len(inst); nt = len(names); idx = lambda a, b_: a * nb + b_
    c = np.zeros(nt * nb); A = []; lo = []; hi = []
    for a, nm in enumerate(names):
        for b_, mk in enumerate(inst):
            c[idx(a, b_)] = power_in(T[nm], mk) if words(T[nm], MACROS[mk]['bits']) <= MACROS[mk]['words'] and (not force or nm not in force or force[nm] == b_) else 1e9
        row = np.zeros(nt * nb); row[[idx(a, b_) for b_ in range(nb)]] = 1; A.append(row); lo.append(1); hi.append(1)
    for b_, mk in enumerate(inst):
        row = np.zeros(nt * nb)
        for a, nm in enumerate(names): row[idx(a, b_)] = words(T[nm], MACROS[mk]['bits'])
        A.append(row); lo.append(0); hi.append(MACROS[mk]['words'])
    for (u, v) in CONFLICT:
        if u in names and v in names:
            for b_ in range(nb):
                row = np.zeros(nt * nb); row[idx(names.index(u), b_)] = 1; row[idx(names.index(v), b_)] = 1; A.append(row); lo.append(0); hi.append(1)
    r = milp(c, constraints=LinearConstraint(np.array(A), lo, hi), integrality=np.ones(nt * nb), bounds=Bounds(0, 1))
    if r.status != 0 or r.fun >= 1e8: return None
    x = np.round(r.x).reshape(nt, nb); asg = {nm: int(np.argmax(x[a])) for a, nm in enumerate(names)}
    used = sorted(set(asg.values()))
    dyn = float(r.fun); area = sum(MACROS[inst[b_]]['area'] for b_ in used); leak = sum(MACROS[inst[b_]]['leak_nW'] for b_ in used) * 1e-3
    ra = 0.0; rp = 0.0
    for nm in regs: a_, p_ = reg_cost(T[nm]); ra += a_; rp += p_
    return dict(inst=[inst[b_] for b_ in used], assign={nm: inst[b_] + f'#{used.index(b_)}' for nm, b_ in asg.items()}, regs=sorted(regs),
                dyn_uW=dyn, leak_uW=leak, reg_uW=rp, power_uW=dyn + leak + rp, sram_um2=area, reg_um2=ra, area_um2=area + ra,
                fmax_wc_MHz=min(MACROS[inst[b_]]['fmax_wc'] for b_ in used))
def default_place(T, groups, inst, regs):
    """frequency-unaware first-fit decreasing by size (W4-style default): groups = {tensor: [allowed instance indices in order]}; conflicts not enforced,
    they are counted and converted into stall cycles by stalls()."""
    cap = [MACROS[m]['words'] for m in inst]; asg = {}; dyn = 0.0
    for nm, t in sorted(T.items(), key=lambda kv: -kv[1]['bits']):        # first-fit decreasing (frequency-unaware)
        if nm in regs: continue
        for b_ in groups[nm]:
            w = words(t, MACROS[inst[b_]]['bits'])
            if w <= cap[b_]: cap[b_] -= w; asg[nm] = b_; dyn += power_in(t, inst[b_]); break
        else: return None
    used = sorted(set(asg.values())); ra = sum(reg_cost(T[nm])[0] for nm in regs); rp = sum(reg_cost(T[nm])[1] for nm in regs)
    leak = sum(MACROS[inst[b_]]['leak_nW'] for b_ in used) * 1e-3
    return dict(inst=[inst[b_] for b_ in used], assign={nm: f'{inst[b_]}#{b_}' for nm, b_ in asg.items()}, regs=sorted(regs), dyn_uW=dyn, leak_uW=leak, reg_uW=rp,
                power_uW=dyn + leak + rp, sram_um2=sum(MACROS[inst[b_]]['area'] for b_ in used), reg_um2=ra,
                area_um2=sum(MACROS[inst[b_]]['area'] for b_ in used) + ra, conflicts=[(u, v) for u, v in CONFLICT if u in asg and v in asg and asg[u] == asg[v]])
def stalls(r, L=4):
    """extra cycles per sample caused by single-port conflicts of a placement (0 for MILP placements, which forbid them)."""
    c = 0.0; cf = set(map(tuple, r.get('conflicts') or []))
    for k, l in enumerate(LY):
        n, i, o = len(l['ar']), np.asarray(l['Br']).shape[1], len(l['cB']); w = 1 if k < 2 else 1 / 5
        tri = sum(1 for u, v in ((f'PA{k}', f'PBF{k}'), (f'PA{k}', f'STATE{k}'), (f'PBF{k}', f'STATE{k}')) if (u, v) in cf)
        c += w * n * min(tri, 2)
        for p_, ln, rows in (('B', i, 2 * n), ('C', 2 * n, o), ('S', i, o)):
            if (f'W{k}{p_}', 'AMEM') in cf: c += w * math.ceil(rows / L) * ln
        if (f'STATE{k}', 'AMEM') in cf: c += w * n
    return c
# ------------------------------------------------ cycle model of the RTL FSM (ssm_core.v), validated against RTL cycle counters (HM4)
def cycles(L, nneg_per_sample=0.0):
    def phase(rows, ln, post=5, dot=True):
        g = math.ceil(rows / L); return (g * (1 + ln + 1) if dot else 0) + rows * post
    c2 = []; tot = 0.0
    for k, l in enumerate(LY):
        n, i, o = len(l['ar']), np.asarray(l['Br']).shape[1], len(l['cB'])
        c = 1 + phase(2 * n, i) + 9 * n + phase(o, 2 * n) + phase(o, i); c2.append(c); tot += c * (1 if k < 2 else 1 / 5)
    tot += 1 + 1 + 2 * nneg_per_sample                     # final LSTART (skipped layer 2 or k==3), SEND, leaky second RQ per negative y
    head = phase(64, 0, 5, dot=False) + phase(35, 64, 4)
    return dict(per_sample=tot, per_layer_step=c2, head_per_window=head)

out = dict(assumptions=dict(REG_UM2_PER_BIT=REG_UM2_PER_BIT, REG_PJ_PER_BIT=REG_PJ_PER_BIT, energy='SG13G2 macro lib typ read/write pJ per access; leakage typ 25C',
                            port='single-port macros (1P): one access per cycle per instance', word_packing='stream tensors packed with 1-word holding register'), L=4)
T = tensors(4)
out['inventory'] = {nm: dict(t, words_64=words(t, 64), acc64_per_s=acc_per_s(t, 64)) for nm, t in T.items()}
out['bits_total'] = sum(t['bits'] for t in T.values())
REGS0 = {'UBUF', 'YBUF', 'PACC', 'CTRL'}                              # register files in the RTL
Wn = [nm for nm in T if nm not in REGS0 and nm not in ('STATE0', 'STATE1', 'STATE2', 'AMEM')]
W4SET = ['1024x64', '256x64', '256x64']                                # W4 fit: W in 1024x64 + 256x64, D in 256x64
M0 = default_place(T, {nm: ([0, 1, 2] if nm in Wn else [2, 0, 1]) for nm in T}, W4SET, REGS0)
if M0: M0['stall_cycles_per_sample'] = stalls(M0)
out['M0_default_W4set'] = M0
out['M1_freqaware_W4set'] = solve(T, W4SET, REGS0)
def smallest(tl):
    return min((MACROS[m]['area'], m) for m in MACROS if sum(words(T[t], MACROS[m]['bits']) for t in tl) <= MACROS[m]['words'])[1]
ded = [smallest([f'W{k}{p}' for p in 'BCS']) for k in range(3)] + [smallest(['WH'])]
force = {f'W{k}{p}': k for k in range(3) for p in 'BCS'}; force['WH'] = 3; best2 = None
for extra in itertools.combinations_with_replacement(['256x64', '256x32', '256x16', '64x64', '64x16', '512x16', '512x32'], 3):
    r = solve(T, ded + list(extra), REGS0, force)
    if r and (best2 is None or r['power_uW'] < best2['power_uW']): best2 = r
out['M2_dedicated_banks'] = best2; out['M2_layer_macros'] = ded
# M3: exhaustive over macro multisets (<= MAXI instances), exact MILP each -> Pareto
MAXI = 3 if PILOT else 4; pts = []
keys = sorted(MACROS); n_eval = 0
for m in range(1, MAXI + 1):
    for inst in itertools.combinations_with_replacement(keys, m):
        if sum(MACROS[k]['words'] * MACROS[k]['bits'] for k in inst) < out['bits_total'] - sum(T[r]['bits'] for r in REGS0): continue
        n_eval += 1; r = solve(T, list(inst), REGS0)
        if r: pts.append(r)
out['M3_evaluated_multisets'] = n_eval; out['M3_feasible'] = len(pts)
pts.sort(key=lambda r: (r['area_um2'], r['power_uW'])); par = []; bp = 1e18
for r in pts:
    if r['power_uW'] < bp - 1e-9: par.append(r); bp = r['power_uW']
out['M3_pareto'] = par
m0a = M0['area_um2'] if M0 else None
out['M3_best_power_at_le_M0_area'] = min([r for r in par if m0a is None or r['area_um2'] <= m0a * 1.0001], key=lambda r: r['power_uW'], default=None)
out['M3_min_power'] = min(par, key=lambda r: r['power_uW'])
# M6: local coefficient buffering: hottest small tensors in registers (exhaustive over subsets of candidates) on top of best M3 at M0 area
cand = ['W0B', 'W0S', 'PB0', 'PA0', 'PBF0', 'STATE0', 'AMEM']; m6 = []
for s in range(1, len(cand) + 1):
    for sub in itertools.combinations(cand, s):
        base = out['M3_best_power_at_le_M0_area'] or out['M3_min_power']
        r = solve(T, base['inst'], REGS0 | set(sub))
        if r: r['buffered'] = list(sub); m6.append(r)
m6.sort(key=lambda r: r['power_uW']); out['M6_local_buffering_top'] = m6[:5]
# M4: temporal K=5 on top of the best M3 point (same macros, weights of layers 0,1 read once per 5 samples, K-sample buffers in registers)
T5 = tensors(4, K=5); base = out['M3_best_power_at_le_M0_area'] or out['M3_min_power']
out['M4_temporal_K5'] = solve(T5, base['inst'], REGS0 | {'KBUF'})
best_any5 = None
for r in par[:]:
    r5 = solve(T5, r['inst'], REGS0 | {'KBUF'})
    if r5 and (best_any5 is None or r5['power_uW'] < best_any5['power_uW']): best_any5 = r5
out['M4_temporal_K5_best'] = best_any5
out['M5_state_group'] = 'not modelled: R24 HC3 FAIL (8-11% temp storage, worse weight traffic); retained only as a schedule option'
# cycle model vs lanes
out['cycle_model'] = {Lx: cycles(Lx) for Lx in (1, 2, 4, 8, 16)}
for Lx in (1, 2, 4, 8, 16): out['cycle_model'][Lx]['MHz_16k'] = out['cycle_model'][Lx]['per_sample'] * 16000 / 1e6
out['sec'] = time.time() - t0; save('a2_memory_pilot.json' if PILOT else 'a2_memory.json', out)
for k in ('M0_default_W4set', 'M1_freqaware_W4set', 'M2_dedicated_banks', 'M3_best_power_at_le_M0_area', 'M3_min_power', 'M4_temporal_K5', 'M4_temporal_K5_best'):
    r = out[k]; print(k, None if r is None else (round(r['power_uW'], 1), round(r['area_um2']), r['inst'], r.get('conflicts'), r.get('stall_cycles_per_sample')))
print('pareto', [(round(r['area_um2']), round(r['power_uW'], 1), r['inst']) for r in par]); print('M6', [(round(r['power_uW'], 1), round(r['area_um2']), r['buffered']) for r in m6[:3]])
print('cycles', {k: round(v['per_sample'], 1) for k, v in out['cycle_model'].items()}, 'evaluated', n_eval, round(out['sec'], 1))
