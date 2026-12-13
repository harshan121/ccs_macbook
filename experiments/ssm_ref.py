"""R25 A1: independent integer references for the frozen S-Edge SSM contract (S0/S1/S2), written from docs/integer_ssm_contract.md (W4).

- scalar_ref(IM, x, cfgx): pure Python-int scalar reference (no numpy arithmetic), every intermediate recorded.
- fast_trace(IM, X, cfgx): numpy int64 per-sample implementation (independent code path from R21 run_int) producing full per-step traces
  for RTL comparison. Its equality to scalar_ref is verified in A1 (a1_contract.py) before it is used as the RTL golden model.
cfgx: optional contract variant, e.g. {'ef_clamp': True} = S2' (residual clamped to its non-saturated domain [-2^(fa-1), 2^(fa-1)])."""
import os, sys, json, numpy as np
H = os.path.expanduser('~'); R21 = f'{H}/research/r21_representation_strengthening'
CONFIGS = {'S0': 'int_conservative', 'S1': 'int_reduced_S20_B9row', 'S2': 'int_hwcost_S16EF8_B8row'}
STEP = [1, 1, 5]

def load(cfgname):
    """Frozen IM built by the unmodified R21 code (read-only). Returns (SI module, IM, X, y, splits)."""
    sys.path[:0] = [os.path.join(R21, 'models')]
    import sedge_int as SI, sedge_w3 as SW
    z = np.load(f'{H}/research/r20_w3_broad_numerical_workloads/downloads/sc_test_kw.npz'); X, y = z['X'], z['y']
    sp = json.load(open(f'{R21}/research/splits.json'))['splits']
    Xc = X[sp['calib']].astype(np.float64) / 32768; mu, sd = float(Xc.mean()), float(Xc.std())
    W = SW.parse(); Ls, Wh, bh = SW.layers(W); st = np.load(f'{R21}/results/b_calib_stats.npy', allow_pickle=True).item()
    FZ = json.load(open(f'{R21}/research/candidates_frozen.json'))['candidates']
    return SI, SI.build(Ls, Wh, bh, mu, sd, st, FZ[CONFIGS.get(cfgname, cfgname)]), X, y, sp

# ------------------------------------------------------------------ scalar primitives (Python ints)
def rq_s(p, M, S):
    x = p * M
    if S <= 0: return x << (-S)
    r = (abs(x) + (1 << (S - 1))) >> S
    return r if x >= 0 else -r
def sat_s(v, w):
    lo, hi = -(1 << (w - 1)), (1 << (w - 1)) - 1
    return lo if v < lo else hi if v > hi else v
def rnd_s(T, f):                                   # round half away from zero, shift by f
    r = (abs(T) + (1 << (f - 1))) >> f
    return r if T >= 0 else -r

def params(IM):
    L = []
    for l in IM['layers']:
        d = {k: (np.asarray(v).tolist() if isinstance(v, np.ndarray) else v) for k, v in l.items() if k not in ('d',)}
        n = len(d['ar']); o = len(d['cB'])
        for k in ('MB', 'SB'):
            if not isinstance(d[k], list): d[k] = [d[k]] * n
        for k in ('MC', 'SC', 'MS', 'SS'):
            if not isinstance(d[k], list): d[k] = [d[k]] * o
        L.append(d)
    return L

def scalar_ref(IM, x, cfgx=None, record=True):
    c = IM['cfg']; cfgx = cfgx or {}; FA = c['wa'] - 1; WS = c['ws']; WACT = c['wact']; EF = c['round'] == 'ef'
    DROP = FA - c['ef_bits'] if EF else 0; RM = c['round']; L = params(IM); EMAX = 1 << (FA - 1)
    st = [dict(p=[0] * len(l['ar']), q=[0] * len(l['ar']), ep=[0] * len(l['ar']), eq=[0] * len(l['ar'])) for l in L]
    o = [None] * 3; P = [0] * len(L[2]['cB']); tr = []
    def rnd(v):
        if RM == 'floor': return v >> FA
        return rnd_s(v, FA)
    for t, xt in enumerate(x):
        rec = {}
        for k, l in enumerate(L):
            if t % STEP[k]: break
            uin = [int(xt)] if k == 0 else o[k - 1]; n = len(l['ar']); s = st[k]; ni = len(uin)
            aBr = [sum(l['Br'][a][i] * uin[i] for i in range(ni)) for a in range(n)]
            aBi = [sum(l['Bi'][a][i] * uin[i] for i in range(ni)) for a in range(n)]
            Ur = [rq_s(aBr[a], l['MB'][a], l['SB'][a]) for a in range(n)]; Ui = [rq_s(aBi[a], l['MB'][a], l['SB'][a]) for a in range(n)]
            Tp = [l['ar'][a] * s['p'][a] - l['ai'][a] * s['q'][a] + Ur[a] + l['bFr'][a] + s['ep'][a] for a in range(n)]
            Tq = [l['ar'][a] * s['q'][a] + l['ai'][a] * s['p'][a] + Ui[a] + l['bFi'][a] + s['eq'][a] for a in range(n)]
            p = [sat_s(rnd(v), WS) for v in Tp]; q = [sat_s(rnd(v), WS) for v in Tq]
            if EF:
                ep = [((Tp[a] - (p[a] << FA)) >> DROP) << DROP for a in range(n)]; eq = [((Tq[a] - (q[a] << FA)) >> DROP) << DROP for a in range(n)]
                if cfgx.get('ef_clamp'): ep = [max(-EMAX, min(EMAX, v)) for v in ep]; eq = [max(-EMAX, min(EMAX, v)) for v in eq]
            else: ep = [0] * n; eq = [0] * n
            s.update(p=p, q=q, ep=ep, eq=eq); no = len(l['cB'])
            accC = [sum(l['Cr'][b][a] * p[a] - l['Ci'][b][a] * q[a] for a in range(n)) + l['cB'][b] for b in range(no)]
            y = [sat_s(rq_s(accC[b], l['MC'][b], l['SC'][b]), WACT) for b in range(no)]
            lr = [v if v >= 0 else rq_s(v, 655, 16) for v in y]
            accS = [sum(l['Sk'][b][i] * uin[i] for i in range(ni)) + l['sB'][b] for b in range(no)]
            o[k] = [sat_s(lr[b] + rq_s(accS[b], l['MS'][b], l['SS'][b]), WACT) for b in range(no)]
            if record: rec[k] = dict(accBr=aBr, accBi=aBi, Ur=Ur, Ui=Ui, Tp=Tp, Tq=Tq, p=p, q=q, ep=ep, eq=eq, accC=accC, y=y, accS=accS, o=o[k])
        if t % STEP[2] == 0: P = [P[b] + o[2][b] for b in range(len(P))]
        if record: rec['P'] = list(P); tr.append(rec)
    MP = int(np.asarray(IM['MP']).ravel()[0]); SPh = int(np.asarray(IM['SP']).ravel()[0])
    P16 = [sat_s(rq_s(v, MP, SPh), 16) for v in P]; Wh = IM['Wh'].tolist(); bh = np.asarray(IM['bh']).ravel().tolist()
    lg = [sum(Wh[c_][b] * P16[b] for b in range(len(P16))) + bh[c_] for c_ in range(len(bh))]
    return tr, P, P16, lg

# ------------------------------------------------------------------ fast numpy trace (independent of run_int's code)
def _rq(p, M, S):
    p = np.asarray(p, np.int64); M = np.asarray(M, np.int64); S = np.asarray(S, np.int64)
    x = p * M; Sp = np.maximum(S, 1); r = (np.abs(x) + (np.int64(1) << (Sp - 1))) >> Sp; r = np.where(x >= 0, r, -r)
    return np.where(S > 0, r, x << np.maximum(-S, 0))
def _sat(v, w): return np.clip(v, -(1 << (w - 1)), (1 << (w - 1)) - 1)
def _rnd(T, f): r = (np.abs(T) + (np.int64(1) << (f - 1))) >> f; return np.where(T >= 0, r, -r)

def fast_trace(IM, x, cfgx=None, every=1, keep=('p', 'q', 'ep', 'eq', 'y', 'o'), resets=(), track=None):
    """x: 1-D int16 PCM. Returns dict: per layer k lists of arrays for keys in keep (one entry per own step with (step_index % every == 0)),
    P (final), P16, logits, plus maxima if track is a dict. resets: sample indices at which all state/residual/pool are cleared (stream reset)."""
    c = IM['cfg']; cfgx = cfgx or {}; FA = c['wa'] - 1; WS = c['ws']; WACT = c['wact']; EF = c['round'] == 'ef'
    DROP = FA - c['ef_bits'] if EF else 0; EMAX = 1 << (FA - 1); L = IM['layers']
    A = [dict(ar=np.asarray(l['ar'], np.int64), ai=np.asarray(l['ai'], np.int64), Br=np.asarray(l['Br'], np.int64), Bi=np.asarray(l['Bi'], np.int64),
              MB=np.asarray(l['MB'], np.int64), SB=np.asarray(l['SB'], np.int64), bFr=np.asarray(l['bFr'], np.int64), bFi=np.asarray(l['bFi'], np.int64),
              Cr=np.asarray(l['Cr'], np.int64), Ci=np.asarray(l['Ci'], np.int64), cB=np.asarray(l['cB'], np.int64), MC=np.asarray(l['MC'], np.int64),
              SC=np.asarray(l['SC'], np.int64), Sk=np.asarray(l['Sk'], np.int64), sB=np.asarray(l['sB'], np.int64), MS=np.asarray(l['MS'], np.int64),
              SS=np.asarray(l['SS'], np.int64)) for l in L]
    n = [len(a['ar']) for a in A]; S = [dict(p=np.zeros(m, np.int64), q=np.zeros(m, np.int64), ep=np.zeros(m, np.int64), eq=np.zeros(m, np.int64)) for m in n]
    P = np.zeros(len(A[2]['cB']), np.int64); o = [None] * 3; out = {k: {kk: [] for kk in keep} for k in range(3)}; cnt = [0, 0, 0]
    rs = set(resets); mx = track
    def tk(key, v):
        if mx is not None: mx[key] = max(mx.get(key, 0), int(np.abs(v).max()))
    for t, xt in enumerate(np.asarray(x, np.int64)):
        if t in rs:
            for s in S: s['p'][:] = 0; s['q'][:] = 0; s['ep'][:] = 0; s['eq'][:] = 0
            P[:] = 0
        for k, a in enumerate(A):
            if t % STEP[k]: break
            u = np.array([xt]) if k == 0 else o[k - 1]; s = S[k]
            aBr = a['Br'] @ u; aBi = a['Bi'] @ u; Ur = _rq(aBr, a['MB'], a['SB']); Ui = _rq(aBi, a['MB'], a['SB'])
            Tp = a['ar'] * s['p'] - a['ai'] * s['q'] + Ur + a['bFr'] + s['ep']; Tq = a['ar'] * s['q'] + a['ai'] * s['p'] + Ui + a['bFi'] + s['eq']
            rnd = (lambda v: v >> FA) if c['round'] == 'floor' else (lambda v: _rnd(v, FA))
            p = _sat(rnd(Tp), WS); q = _sat(rnd(Tq), WS)
            if EF:
                ep = ((Tp - (p << FA)) >> DROP) << DROP; eq = ((Tq - (q << FA)) >> DROP) << DROP
                if cfgx.get('ef_clamp'): ep = np.clip(ep, -EMAX, EMAX); eq = np.clip(eq, -EMAX, EMAX)
            else: ep = np.zeros_like(p); eq = np.zeros_like(q)
            s.update(p=p, q=q, ep=ep, eq=eq)
            accC = a['Cr'] @ p - a['Ci'] @ q + a['cB']; y = _sat(_rq(accC, a['MC'], a['SC']), WACT)
            lr = np.where(y >= 0, y, _rq(y, 655, 16)); accS = a['Sk'] @ u + a['sB']; z = _rq(accS, a['MS'], a['SS']); o[k] = _sat(lr + z, WACT)
            if mx is not None:
                tk(f'accB{k}', np.concatenate([aBr, aBi])); tk(f'U{k}', np.concatenate([Ur, Ui])); tk(f'T{k}', np.concatenate([Tp, Tq]))
                tk(f'Tpre{k}', np.concatenate([Tp - s['ep'] if False else Tp, Tq])); tk(f'e{k}', np.concatenate([ep, eq])); tk(f'accC{k}', accC)
                tk(f'yraw{k}', _rq(accC, a['MC'], a['SC'])); tk(f'accS{k}', accS); tk(f'z{k}', z); tk(f'lrz{k}', lr + z)
                tk(f'accCM{k}', accC * a['MC']); tk(f'accSM{k}', accS * a['MS']); tk(f'accBM{k}', np.concatenate([aBr * a['MB'], aBi * a['MB']]))
                mx[f'satstate{k}'] = mx.get(f'satstate{k}', 0) + int((np.abs(rnd(Tp)) >= (1 << (WS - 1))).sum() + (np.abs(rnd(Tq)) >= (1 << (WS - 1))).sum())
            if cnt[k] % every == 0:
                for kk in keep: out[k][kk].append(locals()[kk] if kk in ('p', 'q', 'ep', 'eq', 'y') else o[k])
            cnt[k] += 1
        if t % STEP[2] == 0: P = P + o[2]
    MP = int(np.asarray(IM['MP']).ravel()[0]); SPh = int(np.asarray(IM['SP']).ravel()[0])
    P16 = _sat(_rq(P, MP, SPh), 16); lg = np.asarray(IM['Wh'], np.int64) @ P16 + np.asarray(IM['bh'], np.int64).ravel()
    if mx is not None: tk('P', P); tk('PM', P * MP); tk('logits', lg)
    out['P'] = P; out['P16'] = P16; out['logits'] = lg; return out

# ------------------------------------------------------------------ streaming reference with hardware command semantics (R25 A3)
def stream_ref(IM, cmds, win, cfgx=None):
    """cmds: list of ('s', int) sample | ('r',) reset (clear state/residual/pool, restart schedule) | ('f',) flush (classify partial window).
    Window semantics: after every `win` samples since the last window end (or reset/flush), P16/logits are produced and P is cleared;
    states persist across windows. Returns per-layer lists (in execution order) of dicts with U, p, q, ep, eq, y, o arrays, plus P16 and
    logits per window. Uses the same primitives as fast_trace (verified against scalar_ref and run_int in A1)."""
    c = IM['cfg']; cfgx = cfgx or {}; FA = c['wa'] - 1; WS = c['ws']; WACT = c['wact']; EF = c['round'] == 'ef'
    DROP = FA - c['ef_bits'] if EF else 0; EMAX = 1 << (FA - 1); L = IM['layers']
    A = [{k: np.asarray(l[k], np.int64) for k in ('ar', 'ai', 'Br', 'Bi', 'MB', 'SB', 'bFr', 'bFi', 'Cr', 'Ci', 'cB', 'MC', 'SC', 'Sk', 'sB', 'MS', 'SS')} for l in L]
    MP = int(np.asarray(IM['MP']).ravel()[0]); SPh = int(np.asarray(IM['SP']).ravel()[0]); Wh = np.asarray(IM['Wh'], np.int64); bh = np.asarray(IM['bh'], np.int64).ravel()
    def zero(): return [dict(p=np.zeros(len(a['ar']), np.int64), q=np.zeros(len(a['ar']), np.int64), ep=np.zeros(len(a['ar']), np.int64), eq=np.zeros(len(a['ar']), np.int64)) for a in A]
    S = zero(); P = np.zeros(len(A[2]['cB']), np.int64); t = 0; w = 0; o = [None] * 3; tr = {k: [] for k in range(3)}; heads = []
    def head():
        nonlocal P, w
        P16 = _sat(_rq(P, MP, SPh), 16); heads.append(dict(P16=P16, logits=Wh @ P16 + bh)); P = np.zeros_like(P); w = 0
    for cm in cmds:
        if cm[0] == 'r': S = zero(); P = np.zeros_like(P); t = 0; w = 0; continue
        if cm[0] == 'f': head(); continue
        xt = np.int64(cm[1])
        for k, a in enumerate(A):
            if t % STEP[k]: break
            u = np.array([xt]) if k == 0 else o[k - 1]; s = S[k]
            Ur = _rq(a['Br'] @ u, a['MB'], a['SB']); Ui = _rq(a['Bi'] @ u, a['MB'], a['SB'])
            Tp = a['ar'] * s['p'] - a['ai'] * s['q'] + Ur + a['bFr'] + s['ep']; Tq = a['ar'] * s['q'] + a['ai'] * s['p'] + Ui + a['bFi'] + s['eq']
            p = _sat(_rnd(Tp, FA), WS); q = _sat(_rnd(Tq, FA), WS)
            ep = ((Tp - (p << FA)) >> DROP) << DROP; eq = ((Tq - (q << FA)) >> DROP) << DROP
            if cfgx.get('ef_clamp'): ep = np.clip(ep, -EMAX, EMAX); eq = np.clip(eq, -EMAX, EMAX)
            S[k] = dict(p=p, q=q, ep=ep, eq=eq)
            accC = a['Cr'] @ p - a['Ci'] @ q + a['cB']; y = _sat(_rq(accC, a['MC'], a['SC']), WACT); lr = np.where(y >= 0, y, _rq(y, 655, 16))
            o[k] = _sat(lr + _rq(a['Sk'] @ u + a['sB'], a['MS'], a['SS']), WACT)
            tr[k].append(dict(U=np.concatenate([Ur, Ui]), p=p, q=q, ep=ep, eq=eq, y=y, o=o[k]))
        if t % STEP[2] == 0: P = P + o[2]
        t += 1; w += 1
        if w == win: head()
    return tr, heads
