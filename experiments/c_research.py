"""R25 workstream C (HC2, HC3) on Fashion-MNIST (local copy). usage: c_research.py deq|struct [pilot]
deq   : a SMALL LEARNED ITERATIVE MODEL (DEQ-style fixed point z = tanh(W z + U x + b), 128 states, 24 damped iterations, trained by
        backprop through the last 6 iterations; NOT an EBM/EBT). Inference-time state representations with ALL stored state bits counted:
        R0 plain fixed point (B bits/element, z in [-1,1], quantized after every iteration),
        R1 fixed point + error-feedback residual (B state bits + E residual bits: the quantization error of each iteration is stored with E bits
           and added before the next quantization; stored = B + E),
        R2 block floating point (B-bit mantissa + one shared 4-bit exponent per 16 elements: stored = B + 0.25),
        R3 fixed point with residual stored only as sign (E = 1).
        HC2: a representation qualifies if it reaches float accuracy within 0.2 pp with >= 4 fewer total stored bits/element than R0 at equal accuracy.
struct: HC3. Hidden layers of MLP 784-256-256-10 replaced by (a) low-rank + block-diagonal (LR r + 16 diagonal blocks) trained from init, vs
        (b) dense trained 2 epochs -> truncated SVD at the SAME parameter count -> refit (fine-tune factors) 1 epoch; (a) gets 3 epochs.
        Same optimizer/recipe, 2 seeds."""
import os, sys, gzip, time, json, numpy as np, torch, torch.nn as nn, torch.nn.functional as F
sys.path.insert(0, os.path.dirname(__file__)); from common25 import save
torch.set_num_threads(1); PART = sys.argv[1]; PILOT = 'pilot' in sys.argv; t0 = time.time()
D = os.path.expanduser('~/hdc-r4a/data/raw/fmnist')
def idx(name):
    with gzip.open(os.path.join(D, name)) as f: b = f.read()
    nd = b[3]; dims = [int.from_bytes(b[4 + 4 * i:8 + 4 * i], 'big') for i in range(nd)]; return np.frombuffer(b, np.uint8, offset=4 + 4 * nd).reshape(dims)
Xtr = torch.tensor(idx('train-images-idx3-ubyte.gz').reshape(-1, 784) / 255., dtype=torch.float32); Ytr = torch.tensor(idx('train-labels-idx1-ubyte.gz').astype(np.int64))
Xte = torch.tensor(idx('t10k-images-idx3-ubyte.gz').reshape(-1, 784) / 255., dtype=torch.float32); Yte = torch.tensor(idx('t10k-labels-idx1-ubyte.gz').astype(np.int64))
N = 5000 if PILOT else 55000
def train(m, ep, seed, lr=1e-3, params=None):
    g = torch.Generator().manual_seed(seed); tr = torch.randperm(60000, generator=g)[:N]; ep = 1 if PILOT else ep
    opt = torch.optim.Adam(params or m.parameters(), lr); steps = ep * (N // 128); sch = torch.optim.lr_scheduler.CosineAnnealingLR(opt, max(steps, 1))
    for e in range(ep):
        o = tr[torch.randperm(N, generator=g)]
        for k in range(N // 128):
            b = o[k * 128:(k + 1) * 128]; loss = F.cross_entropy(m(Xtr[b]), Ytr[b]); opt.zero_grad(); loss.backward(); opt.step(); sch.step()
def acc(m):
    with torch.no_grad(): return float((m(Xte).argmax(1) == Yte).float().mean()) * 100
if PART == 'deq':
    class DEQ(nn.Module):
        def __init__(s, n=128, it=24, grad_it=6, damp=0.5):
            super().__init__(); s.U = nn.Linear(784, n); s.W = nn.Linear(n, n, bias=False); s.o = nn.Linear(n, 10); s.it = it; s.gi = grad_it; s.d = damp
            nn.init.normal_(s.W.weight, 0, 0.5 / np.sqrt(n)); s.q = None
        def forward(s, x):
            ux = s.U(x); z = torch.zeros(x.shape[0], s.W.out_features); st = None
            with torch.no_grad():
                for _ in range(s.it - s.gi): z = s.step(z, ux.detach())
            for _ in range(s.gi): z = s.step(z, ux)
            return s.o(z)
        def step(s, z, ux): return (1 - s.d) * z + s.d * torch.tanh(s.W(z) + ux)
    def q(v, B): L = (1 << (B - 1)) - 1; return torch.round(torch.clamp(v, -1, 1) * L) / L
    def infer(m, rep, B, E=0):
        with torch.no_grad():
            ux = m.U(Xte); z = torch.zeros(Xte.shape[0], 128); e = torch.zeros_like(z)
            for _ in range(m.it):
                zn = m.step(z, ux)
                if rep == 'R0': z = q(zn, B)
                elif rep in ('R1', 'R3'):
                    v = zn + e; z = q(v, B); r = v - z; L = (1 << (B - 1)) - 1; lsb = 1.0 / L
                    if rep == 'R3': e = torch.sign(r) * lsb / 4                                      # 1-bit residual: sign x fixed lsb/4
                    else: Le = (1 << (E - 1)) - 1; e = torch.round(torch.clamp(r / (lsb / 2), -1, 1) * Le) / Le * (lsb / 2)
                elif rep == 'R2':
                    zb = zn.view(zn.shape[0], -1, 16); ex = torch.ceil(torch.log2(zb.abs().amax(-1, keepdim=True).clamp_min(2 ** -15))).clamp(-15, 0)
                    sc = 2.0 ** ex; L = (1 << (B - 1)) - 1; z = (torch.round(torch.clamp(zb / sc, -1, 1) * L) / L * sc).view_as(zn)
                else: z = zn
            return float((m.o(z).argmax(1) == Yte).float().mean()) * 100
    out = dict(doc=__doc__, seeds={})
    for sd in ((0,) if PILOT else (0, 1)):
        torch.manual_seed(sd); m = DEQ(); t1 = time.time(); train(m, 3, sd); fl = infer(m, 'float', 0)
        with torch.no_grad():                                                                         # fixed-point convergence diagnostics
            ux = m.U(Xte[:2000]); z = torch.zeros(2000, 128); res = []
            for _ in range(m.it): zn = m.step(z, ux); res.append(float((zn - z).abs().max())); z = zn
        r = dict(float_acc=fl, train_sec=time.time() - t1, residual_max_per_iter=res, R0={}, R1={}, R2={}, R3={})
        for B in range(2, 13): r['R0'][B] = infer(m, 'R0', B); r['R2'][B] = infer(m, 'R2', B); r['R3'][B] = infer(m, 'R3', B)
        for B in range(2, 11):
            for E in (2, 3, 4, 6): r['R1'][f'{B}+{E}'] = infer(m, 'R1', B, E)
        def minbits(tab, total):
            ok = [(total(k), k) for k, a in tab.items() if a >= fl - 0.2]; return min(ok) if ok else None
        r['min_total_bits'] = dict(R0=minbits(r['R0'], lambda k: k), R1=minbits(r['R1'], lambda k: sum(map(int, k.split('+')))),
                                   R2=minbits(r['R2'], lambda k: k + 0.25), R3=minbits(r['R3'], lambda k: k + 1))
        out['seeds'][sd] = r; print(sd, 'float', round(fl, 2), r['min_total_bits'], flush=True)
    sv = list(out['seeds'].values()); best = {}
    for rep in ('R1', 'R2', 'R3'):
        best[rep] = [(s['min_total_bits']['R0'][0] - s['min_total_bits'][rep][0]) if s['min_total_bits'][rep] and s['min_total_bits']['R0'] else None for s in sv]
    out['bits_saved_vs_R0'] = best
    out['HC2'] = 'PASS' if any(all(v is not None and v >= 4 for v in vs) for vs in best.values()) else 'FAIL'
    save('c_deq_pilot.json' if PILOT else 'c_deq.json', out); print('HC2', out['HC2'], best)
elif PART == 'struct':
    class LRBD(nn.Module):                                   # W = U V^T + blockdiag(B_1..B_nb), all trained from init
        def __init__(s, i, o, r, nb):
            super().__init__(); s.i, s.o, s.nb = i, o, nb; s.U = nn.Parameter(torch.randn(o, r) / np.sqrt(r)); s.V = nn.Parameter(torch.randn(i, r) / np.sqrt(i))
            s.bi, s.bo = i // nb, o // nb; s.B = nn.Parameter(torch.randn(nb, s.bo, s.bi) / np.sqrt(s.bi)); s.b = nn.Parameter(torch.zeros(o))
        def forward(s, x):
            lr = (x @ s.V) @ s.U.t(); xb = x[:, :s.bi * s.nb].view(x.shape[0], s.nb, s.bi); bd = torch.einsum('nbi,boi->nbo', xb, s.B).reshape(x.shape[0], -1)
            return lr + bd + s.b
        def nparam(s): return s.U.numel() + s.V.numel() + s.B.numel()
    class LR(nn.Module):
        def __init__(s, U, V, b): super().__init__(); s.U = nn.Parameter(U); s.V = nn.Parameter(V); s.b = nn.Parameter(b)
        def forward(s, x): return (x @ s.V) @ s.U.t() + s.b
        def nparam(s): return s.U.numel() + s.V.numel()
    class Net(nn.Module):
        def __init__(s, l1, l2): super().__init__(); s.l1 = l1; s.l2 = l2; s.l3 = nn.Linear(256, 10)
        def forward(s, x): return s.l3(F.relu(s.l2(F.relu(s.l1(x)))))
    CFG = [dict(r1=16, r2=8, nb=16), dict(r1=8, r2=4, nb=16)]                 # two parameter budgets
    out = dict(doc=__doc__, budgets=[])
    for cf in CFG:
        rec = dict(cfg=cf, lrbd=[], svd_refit=[], dense=[])
        for sd in ((0,) if PILOT else (0, 1)):
            torch.manual_seed(sd); a = Net(LRBD(784, 256, cf['r1'], cf['nb']), LRBD(256, 256, cf['r2'], cf['nb'])); train(a, 3, sd); rec['lrbd'].append(acc(a))
            p1, p2 = a.l1.nparam(), a.l2.nparam(); k1 = p1 // (784 + 256); k2 = p2 // (256 + 256)          # SVD rank at matched parameters
            torch.manual_seed(sd); d = Net(nn.Linear(784, 256), nn.Linear(256, 256)); train(d, 2, sd); rec['dense'].append(acc(d))
            def svd(l, k):
                Us, S, Vh = torch.linalg.svd(l.weight.detach(), full_matrices=False); return LR(Us[:, :k] * S[:k].sqrt(), Vh[:k].t() * S[:k].sqrt(), l.bias.detach().clone())
            s_ = Net(svd(d.l1, k1), svd(d.l2, k2)); s_.l3.load_state_dict(d.l3.state_dict()); a0 = acc(s_); train(s_, 1, sd + 100); rec['svd_refit'].append(acc(s_))
            rec.setdefault('svd_before_refit', []).append(a0); rec['params'] = dict(lrbd=[p1, p2], svd=[s_.l1.nparam(), s_.l2.nparam()], ranks=[k1, k2])
            print(cf, sd, 'lrbd', round(rec['lrbd'][-1], 2), 'svd+refit', round(rec['svd_refit'][-1], 2), 'dense', round(rec['dense'][-1], 2), rec['params'], flush=True)
        rec['delta_pp'] = float(np.mean(rec['lrbd']) - np.mean(rec['svd_refit'])); out['budgets'].append(rec)
    out['HC3'] = 'PASS' if any(b['delta_pp'] >= 0.5 for b in out['budgets']) else 'FAIL'
    out['sec'] = time.time() - t0; save('c_struct_pilot.json' if PILOT else 'c_struct.json', out); print('HC3', out['HC3'], [b['delta_pp'] for b in out['budgets']])
