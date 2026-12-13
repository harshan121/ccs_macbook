"""R25 B7/HB3/HB4: bounded QAT on Fashion-MNIST (local copy ~/hdc-r4a/data/raw/fmnist), MLP 784-256-256-10, identical recipe for every
weight format; 2 seeds. All three layers use the same weight format (no high-precision first/last layer); activations int8 fake-quant
(LSQ scale, unsigned 0..127 after ReLU; input pixels 0..127 levels) for every quantized variant; FP32 has no quantization.
Weight quantizer: per-output-channel learnable scale (LSQ, init 2*mean|w|/sqrt(qmax)), projection to the format's level set, STE.
Recipe (v2): Adam 1e-3 (quantizer scales 1e-5), cosine to 0, 3 epochs (budget), batch 128, torch 1 thread. Train on 55k, select nothing (no early stopping), report test on 10k.
usage: b3_qat.py [pilot]"""
import os, sys, gzip, time, json, numpy as np, torch, torch.nn as nn, torch.nn.functional as F
sys.path.insert(0, os.path.dirname(__file__)); from common25 import save
torch.set_num_threads(1); PILOT = 'pilot' in sys.argv; t0 = time.time()
D = os.path.expanduser('~/hdc-r4a/data/raw/fmnist')
def idx(name):
    with gzip.open(os.path.join(D, name)) as f: b = f.read()
    nd = b[3]; dims = [int.from_bytes(b[4 + 4 * i:8 + 4 * i], 'big') for i in range(nd)]; return np.frombuffer(b, np.uint8, offset=4 + 4 * nd).reshape(dims)
Xtr = torch.tensor(idx('train-images-idx3-ubyte.gz').reshape(-1, 784) / 255., dtype=torch.float32); Ytr = torch.tensor(idx('train-labels-idx1-ubyte.gz').astype(np.int64))
Xte = torch.tensor(idx('t10k-images-idx3-ubyte.gz').reshape(-1, 784) / 255., dtype=torch.float32); Yte = torch.tensor(idx('t10k-labels-idx1-ubyte.gz').astype(np.int64))
LEVELS = {'int8': np.arange(-127, 128), 'int4': np.arange(-7, 8), 'int2': np.array([-2, -1, 0, 1]), 'ternary': np.array([-1, 0, 1]),
          'binary': np.array([-1, 1]), 'set5': np.arange(-2, 3), 'pow2': np.array([-4, -2, -1, 0, 1, 2, 4])}
class Proj(torch.autograd.Function):
    @staticmethod
    def forward(ctx, v, lv):                                                     # nearest level (ties -> lower index), straight-through
        d = (v.unsqueeze(-1) - lv).abs(); return lv[d.argmin(-1)]
    @staticmethod
    def backward(ctx, g): return g, None
def gscale(s, n): g = 1.0 / np.sqrt(n); return (s - s * g).detach() + s * g             # LSQ gradient scaling (value unchanged)
class QLin(nn.Module):
    def __init__(s, i, o, fmt):
        super().__init__(); s.l = nn.Linear(i, o); s.fmt = fmt
        if fmt != 'fp32':
            lv = torch.tensor(LEVELS[fmt.replace('_twn', '')], dtype=torch.float32); s.register_buffer('lv', lv); qm = float(lv.abs().max())
            ini = 1.4 if fmt.endswith('_twn') else 2 / np.sqrt(max(qm, 1))      # _twn: TWN threshold 0.7*mean|w| (documented ternary fix)
            s.sw = nn.Parameter(ini * s.l.weight.detach().abs().mean(1, keepdim=True) + 1e-8)
            s.sa = nn.Parameter(torch.tensor(1.0 / 127 * 4)); s.alv = torch.arange(0, 128, dtype=torch.float32)
    def forward(s, x):
        if s.fmt == 'fp32': return s.l(x)
        sa = gscale(s.sa, x.numel() / x.shape[0] * 127).abs() + 1e-8
        xq = (torch.clamp(x / sa, 0, 127) + (torch.round(torch.clamp(x / sa, 0, 127)) - torch.clamp(x / sa, 0, 127)).detach()) * sa
        sw = gscale(s.sw, s.l.weight.numel()).abs() + 1e-8
        v = s.l.weight / sw
        if s.fmt in ('int8', 'int4', 'int2', 'set5'):                              # contiguous integer set: clamp(round) (ties to even), STE
            lo, hi = float(s.lv.min()), float(s.lv.max()); vc = torch.clamp(v, lo, hi); wq = (vc + (torch.round(vc) - vc).detach()) * sw
        else: wq = Proj.apply(v, s.lv) * sw
        return F.linear(xq, wq, s.l.bias)
class MLP(nn.Module):
    def __init__(s, fmt): super().__init__(); s.a = QLin(784, 256, fmt); s.b = QLin(256, 256, fmt); s.c = QLin(256, 10, fmt)
    def forward(s, x): return s.c(F.relu(s.b(F.relu(s.a(x)))))
def run(fmt, seed, ep=3):
    torch.manual_seed(seed); np.random.seed(seed); m = MLP(fmt); n = 5000 if PILOT else 55000; ep = 1 if PILOT else ep
    # v2: quantizer scales at 0.01x lr (v1 = 1e-3 collapsed ternary)
    sc = [p for n_, p in m.named_parameters() if n_.endswith('.sw') or n_.endswith('.sa')]; ot = [p for n_, p in m.named_parameters() if not (n_.endswith('.sw') or n_.endswith('.sa'))]
    opt = torch.optim.Adam([dict(params=ot), dict(params=sc, lr=1e-5)], 1e-3);   steps = ep * (n // 128); sch = torch.optim.lr_scheduler.CosineAnnealingLR(opt, steps)
    g = torch.Generator().manual_seed(seed); perm = torch.randperm(60000, generator=g); tr = perm[:n]
    for e in range(ep):
        o = tr[torch.randperm(n, generator=g)]
        for k in range(n // 128):
            b = o[k * 128:(k + 1) * 128]; loss = F.cross_entropy(m(Xtr[b]), Ytr[b]); opt.zero_grad(); loss.backward(); opt.step(); sch.step()
    with torch.no_grad(): acc = float((m(Xte).argmax(1) == Yte).float().mean()) * 100
    return acc
ONLY = [x[5:] for x in sys.argv if x.startswith('only=')]
fmts = ONLY[0].split(',') if ONLY else ['fp32', 'int8', 'int4', 'int2', 'ternary', 'binary', 'set5', 'pow2']; res = dict(recipe=__doc__, acc={}, sec_per_run={})
for f in fmts:
    accs = []
    for sd in (0, 1):
        t1 = time.time(); accs.append(run(f, sd)); res['sec_per_run'][f'{f}_s{sd}'] = time.time() - t1
        print(f, sd, round(accs[-1], 2), round(time.time() - t1, 1), flush=True)
        if PILOT: break
    res['acc'][f] = dict(seeds=accs, mean=float(np.mean(accs)))
a = {f: res['acc'][f]['mean'] for f in fmts}
if not ONLY: res['delta_vs_int8_pp'] = {f: a[f] - a['int8'] for f in fmts}; res['int4_minus_ternary_pp'] = a['int4'] - a['ternary']
res['sec'] = time.time() - t0; save('b3_qat_pilot.json' if PILOT else ('b3_qat_' + ONLY[0].replace(',', '_') + '.json' if ONLY else 'b3_qat.json'), res); print(json.dumps({f: round(v, 2) for f, v in a.items()}))
