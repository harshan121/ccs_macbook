"""R25 A1: frozen numerical contract verification, bounds and residual domain. usage: a1_contract.py [pilot]
(1) scalar Python-int reference vs unmodified R21 run_int vs fast_trace, S0/S1/S2, real final-split clips (full length) + synthetic extremes.
(2) residual domain: exact EF residual range without saturation, residual growth under saturation (frozen S2) vs S2' clamp.
(3) bounds: observed (real clips) / guaranteed (legal operand ranges x stored integer parameters) / conservative (closed form)."""
import os, sys, time, json, numpy as np
sys.path[:0] = [os.path.dirname(os.path.abspath(__file__))]
import ssm_ref as R
from common25 import save
PILOT = 'pilot' in sys.argv; TN = 1500 if PILOT else 16000; NCLIP = 1 if PILOT else 2; NOBS = 2 if PILOT else 10
t0 = time.time(); out = dict(pilot=PILOT, configs={})

def bits(v): v = int(abs(v)); return int(v).bit_length() + 1          # signed width holding [-v, v]
def extremes(T):
    t = np.arange(T); r = np.random.default_rng(25)
    return dict(sq_fullscale=np.where((t // 40) % 2, 32767, -32768), dc_min=np.full(T, -32768), dc_max=np.full(T, 32767),
                noise_full=r.integers(-32768, 32768, T), impulse=np.where(t % 4000 == 0, 32767, 0), chirp_full=(32767 * np.sin(2 * np.pi * (50 + 3000 * t / T) * t / 16000)).astype(np.int64))

def compare(IM, SI, x, cfgx=None, with_runint=True):
    tr, P, P16, lg = R.scalar_ref(IM, x, cfgx)
    ft = R.fast_trace(IM, x, cfgx)
    mism = 0; checked = 0
    for k in range(3):
        steps = [r[k] for r in tr if k in r]
        for key in ('p', 'q', 'ep', 'eq', 'y', 'o'):
            a = np.array([s[key] for s in steps], dtype=object).astype(np.int64) if steps else np.zeros(0); b = np.array(ft[k][key])
            if a.shape != b.shape: mism += 10 ** 9; continue
            mism += int((a != b).sum()); checked += a.size
    mism += int((np.array(P) != ft['P']).sum()) + int((np.array(P16) != ft['P16']).sum()) + int((np.array(lg) != ft['logits']).sum())
    nint = sum(len(v) for r in tr for k, d in r.items() if k != 'P' for v in d.values()) + sum(len(r['P']) for r in tr)
    res = dict(T=len(x), scalar_vs_fast_mism=mism, fast_values_checked=checked, scalar_intermediates=nint)
    if with_runint and not cfgx:
        trace = dict(every=1, T=len(x), n=1)
        lgr, (pr, qr, _), info = SI.run_int(IM, np.asarray(x, np.int64)[None], impl='int64', trace=trace)
        m2 = int((lgr[0] != np.array(lg)).sum())
        for k in range(3):
            pq = np.array([np.stack([np.array(s['p']), np.array(s['q'])]) for s in [r[k] for r in tr if k in r]])
            rt = np.array(trace.get(k, []))[:, :, 0, :] if trace.get(k) else np.zeros((0,))
            m2 += int((pq != rt).sum()) if pq.shape == rt.shape else 10 ** 9
            m2 += int((np.array(tr[-1 - ((len(x) - 1) % R.STEP[k])][k]['p']) != pr[k][0]).sum()) if False else int((ft[k]['p'][-1] != pr[k][0]).sum() + (ft[k]['q'][-1] != qr[k][0]).sum())
        res.update(scalar_vs_runint_mism=m2, runint_sat=info['sat'])
    return res, ft

for cname in ['S0', 'S1', 'S2']:
    SI, IM, X, y, sp = R.load(cname); c = IM['cfg']; rec = dict(cfg=R.CONFIGS[cname], real=[], extremes={})
    fin = sp['final']
    for j in range(NCLIP):
        r, _ = compare(IM, SI, X[fin[j]][:TN].astype(np.int64)); r['clip'] = int(fin[j]); rec['real'].append(r); print(cname, 'real', r, round(time.time() - t0), flush=True)
    for nm, x in extremes(4000 if not PILOT else 800).items():
        r, ft = compare(IM, SI, x); rec['extremes'][nm] = r
    # ---------------- residual domain (EF configs)
    if c['round'] == 'ef':
        FA = c['wa'] - 1; DROP = FA - c['ef_bits']; dom = {}
        # exact domain of floor(r / 2^DROP) for r = T - round_half_away(T) * 2^FA over ALL T (one period suffices; nearest rounding is periodic)
        T = np.arange(-(1 << (FA + 1)), (1 << (FA + 1)) + 1, dtype=np.int64); pr_ = R._rnd(T, FA); e = (T - (pr_ << FA)) >> DROP
        dom['residual_code_min'] = int(e.min()); dom['residual_code_max'] = int(e.max()); dom['n_codes'] = int(len(np.unique(e)))
        dom['plus_max_code_T_examples'] = [int(v) for v in T[e == e.max()][:4]]; dom['minus_min_code_T_examples'] = [int(v) for v in T[e == e.min()][:4]]
        # saturation: residual growth (frozen S2) vs S2' clamp; long extremes
        grow = {}
        for nm, x in extremes(16000 if not PILOT else 1600).items():
            mxa = {}; fa_ = R.fast_trace(IM, x, track=mxa); mxb = {}; fb = R.fast_trace(IM, x, {'ef_clamp': True}, track=mxb)
            grow[nm] = dict(sat_state=[mxa.get(f'satstate{k}', 0) for k in range(3)], max_e_frozen=[mxa.get(f'e{k}', 0) for k in range(3)],
                            max_e_bits_frozen=[bits(mxa.get(f'e{k}', 0)) for k in range(3)], max_e_clamped=[mxb.get(f'e{k}', 0) for k in range(3)],
                            logits_equal_frozen_vs_clamp=bool((fa_['logits'] == fb['logits']).all()))
        dom['saturation_growth'] = grow
        # S2' vs frozen S2 on real clips: identical when no state saturation occurs (checked directly)
        same = []
        for j in range(NCLIP + 2):
            x = X[fin[j]][:TN].astype(np.int64); a_ = R.fast_trace(IM, x, keep=('ep',)); b_ = R.fast_trace(IM, x, {'ef_clamp': True}, keep=('ep',))
            same.append(bool((a_['logits'] == b_['logits']).all() and all(np.array_equal(np.array(a_[k]['ep']), np.array(b_[k]['ep'])) for k in range(3))))
        dom['S2prime_identical_on_real'] = same
        cl, _ = compare(IM, SI, extremes(2000)['dc_min'], {'ef_clamp': True}, with_runint=False); dom['S2prime_scalar_vs_fast_dcmin'] = cl
        rec['residual'] = dom
    # ---------------- bounds
    obs = {}
    for j in range(NOBS): R.fast_trace(IM, X[fin[j]].astype(np.int64)[:TN], keep=(), track=obs)
    G = {}; CB = {}; WS = c['ws']; FA = c['wa'] - 1; pmax = 1 << (WS - 1); emax = (1 << (FA - 1)) if c['round'] == 'ef' else 0
    nP = TN // 5 + 1
    for k, l in enumerate(IM['layers']):
        umax = 1 << 15; Br, Bi = np.abs(np.asarray(l['Br'], np.int64)), np.abs(np.asarray(l['Bi'], np.int64)); MB = np.asarray(l['MB']).ravel(); SB = np.asarray(l['SB']).ravel()
        accB = np.maximum(Br.sum(1), Bi.sum(1)) * umax; G[f'accB{k}'] = int(accB.max()); G[f'accBM{k}'] = int((accB * np.broadcast_to(MB, accB.shape)).max())
        U = np.array([R.rq_s(int(a), int(m), int(s)) for a, m, s in zip(accB, np.broadcast_to(MB, accB.shape), np.broadcast_to(SB, accB.shape))]); G[f'U{k}'] = int(U.max())
        ar, ai = np.abs(np.asarray(l['ar'], np.int64)), np.abs(np.asarray(l['ai'], np.int64)); bF = np.maximum(np.abs(np.asarray(l['bFr'])), np.abs(np.asarray(l['bFi'])))
        G[f'aprod{k}'] = int(max(ar.max(), ai.max()) * pmax); G[f'T{k}'] = int(((ar + ai) * pmax + U + bF + emax).max())
        Cr, Ci = np.abs(np.asarray(l['Cr'], np.int64)), np.abs(np.asarray(l['Ci'], np.int64)); accC = (Cr + Ci).sum(1) * pmax + np.abs(np.asarray(l['cB']))
        MC = np.broadcast_to(np.asarray(l['MC']).ravel(), accC.shape); SC = np.broadcast_to(np.asarray(l['SC']).ravel(), accC.shape)
        G[f'accC{k}'] = int(accC.max()); G[f'accCM{k}'] = int((accC * MC).max()); G[f'yraw{k}'] = int(max(R.rq_s(int(a), int(m), int(s)) for a, m, s in zip(accC, MC, SC)))
        Sk = np.abs(np.asarray(l['Sk'], np.int64)); accS = Sk.sum(1) * umax + np.abs(np.asarray(l['sB'])); MS = np.broadcast_to(np.asarray(l['MS']).ravel(), accS.shape); SS = np.broadcast_to(np.asarray(l['SS']).ravel(), accS.shape)
        G[f'accS{k}'] = int(accS.max()); G[f'accSM{k}'] = int((accS * MS).max()); z = max(R.rq_s(int(a), int(m), int(s)) for a, m, s in zip(accS, MS, SS)); G[f'z{k}'] = int(z)
        G[f'lrz{k}'] = int(umax + z); G[f'e{k}'] = emax
        ni = Br.shape[1]; n = Br.shape[0]; no = Cr.shape[0]
        CB[f'accB{k}'] = ni * (1 << (c['wb'] - 1)) * umax; CB[f'T{k}'] = 2 * (1 << 15) * pmax + CB[f'accB{k}'] * (1 << 16) + emax
        CB[f'accC{k}'] = 2 * n * (1 << (c['wc'] - 1)) * pmax; CB[f'accS{k}'] = ni * (1 << (c['wsk'] - 1)) * umax
    MP = int(np.asarray(IM['MP']).ravel()[0]); G['P_per_1s_window'] = int(3200 * (1 << 15)); G['PM'] = G['P_per_1s_window'] * MP
    Wh = np.abs(np.asarray(IM['Wh'], np.int64)); G['logits'] = int((Wh.sum(1) * (1 << 15) + np.abs(np.asarray(IM['bh']).ravel())).max())
    CB['logits'] = int(Wh.shape[1] * (1 << (c['wh'] - 1)) * (1 << 15) * 2)
    tab = {}
    for key in sorted(set(G) | set(obs)):
        if key.startswith('satstate'): continue
        tab[key] = dict(observed=obs.get(key), guaranteed=G.get(key), conservative=CB.get(key), obs_bits=bits(obs[key]) if key in obs else None,
                        guar_bits=bits(G[key]) if key in G else None, cons_bits=bits(CB[key]) if key in CB else None,
                        obs_le_guar=(obs.get(key, 0) <= G[key]) if key in G else None)
    rec['bounds'] = tab; rec['bounds_all_observed_within_guaranteed'] = all(v['obs_le_guar'] in (True, None) for v in tab.values())
    rec['observed_sat_state_real'] = [obs.get(f'satstate{k}', 0) for k in range(3)]
    out['configs'][cname] = rec; print(cname, 'done', round(time.time() - t0), flush=True)
out['total_mismatches'] = sum(r['scalar_vs_fast_mism'] + r.get('scalar_vs_runint_mism', 0) for c in out['configs'].values() for r in c['real'] + list(c['extremes'].values()))
out['sec'] = time.time() - t0; save('a1_contract_pilot.json' if PILOT else 'a1_contract.json', out); print('total mism', out['total_mismatches'])
