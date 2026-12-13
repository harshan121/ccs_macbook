"""R25 A3: build (Verilator) and verify the SSM RTL against the streaming reference (contract S2'). usage: rtl_check.py <L> <suite> [pilot]
suite: full | pilot. Every traced value (U rows, p, q, ep/eq residual codes, y, o per layer per own step; P16 and logits per window; every
logit handshake) is compared. Trace files go to the scratch directory and are deleted after parsing (only counts/mismatches are kept)."""
import os, sys, time, json, subprocess, shutil, numpy as np, pandas as pd
sys.path[:0] = [os.path.dirname(os.path.abspath(__file__))]
import ssm_ref as R, gen_ssm
from common25 import save
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__))); RTL = os.path.join(ROOT, 'rtl', 'ssm')
SCR = os.environ.get('R25_SCRATCH', '/tmp/claude-1000/s/054168502167/scratchpad/r25sim'); os.makedirs(SCR, exist_ok=True)
L = int(sys.argv[1]); SUITE = sys.argv[2]; PILOT = 'pilot' in sys.argv
t0 = time.time(); B = os.path.join(RTL, f'build_L{L}'); meta = gen_ssm.gen(L, B)
CORE = os.environ.get('R25_CORE', 'ssm_core'); TAG = '' if CORE == 'ssm_core' else '_' + CORE
SI, IM, X, y, sp = R.load('S2'); fin = sp['final']; CFGX = {'ef_clamp': True}
def build():
    obj = os.path.join(B, 'obj' + TAG)
    if os.path.exists(os.path.join(obj, 'Vtb_ssm')): return obj
    subprocess.run(['verilator', '--binary', '--timing', '-O2', '-Wno-fatal', '-Wno-lint', '-Wno-style', '-Wno-WIDTH', '--top-module', 'tb_ssm', '-I' + B, '-DCORE=' + CORE,
                    '-Mdir', obj, '-j', '1', os.path.join(RTL, 'tb_ssm.v'), os.path.join(RTL, CORE + '.v'), os.path.join(RTL, 'sram.v')],
                   check=True, capture_output=True, text=True)
    return obj
def enc(cmds):
    out = []
    for c in cmds: out.append({'s': 0, 'r': 1, 'f': 2}[c[0]] << 16 | ((int(c[1]) & 0xffff) if c[0] == 's' else 0))
    return out
def run(name, cmds, win=16000, bp=0):
    obj = build(); cf = os.path.join(SCR, f'{name}.cmd'); tf = os.path.join(SCR, f'{name}.tr')
    open(cf, 'w').write(''.join(f'{v:08x}\n' for v in enc(cmds)))
    p = subprocess.run([os.path.join(obj, 'Vtb_ssm'), f'+cmds={cf}', f'+trace={tf}', f'+win={win}', f'+bp={bp}', f'+n={len(cmds)}'], cwd=B, capture_output=True, text=True, timeout=1800)
    ref, heads = R.stream_ref(IM, cmds, win, CFGX)
    df = pd.read_csv(tf, sep=' ', header=None, names=list('abcdefg'), dtype=str, keep_default_na=False)
    os.remove(tf); os.remove(cf)
    cyc = df[df.a == 'CYC'].iloc[0]; hs = df[df.a == 'H']; tr = df[(df.a != 'CYC') & (df.a != 'H')].astype(np.int64)
    res = dict(name=name, rc=p.returncode, samples=int(cyc.c), busy_cycles=int(cyc.b), handshakes=int(cyc.d), win=win, bp=bp, checked={}, mism={})
    def cmp(key, a_, b_):
        a_ = np.asarray(a_, np.int64).ravel(); b_ = np.asarray(b_, np.int64).ravel()
        res['checked'][key] = res['checked'].get(key, 0) + int(max(a_.size, b_.size))
        res['mism'][key] = res['mism'].get(key, 0) + (int((a_ != b_).sum()) if a_.size == b_.size else int(max(a_.size, b_.size)))
    for k in range(3):
        n = len(IM['layers'][k]['ar']); o = len(IM['layers'][k]['cB']); T = tr[tr.b == k]; ns = len(ref[k])
        U = T[T.a == 9].c.values.size and T[T.a == 9]; st = T[T.a == 1]; yy = T[T.a == 5]; oo = T[T.a == 6]
        cmp(f'U{k}', U.d.values if len(U) else [], np.concatenate([r['U'] for r in ref[k]]) if ns else [])
        cmp(f'p{k}', st.d.values, np.concatenate([r['p'] for r in ref[k]]) if ns else []); cmp(f'q{k}', st.e.values, np.concatenate([r['q'] for r in ref[k]]) if ns else [])
        cmp(f'ep{k}', st.f.values * 128, np.concatenate([r['ep'] for r in ref[k]]) if ns else []); cmp(f'eq{k}', st.g.values * 128, np.concatenate([r['eq'] for r in ref[k]]) if ns else [])
        cmp(f'y{k}', yy.d.values, np.concatenate([r['y'] for r in ref[k]]) if ns else []); cmp(f'o{k}', oo.d.values, np.concatenate([r['o'] for r in ref[k]]) if ns else [])
        cmp(f'idx_order{k}', st.c.values, np.tile(np.arange(n), ns))
    cmp('P16', tr[tr.a == 7].d.values, np.concatenate([h['P16'] for h in heads]) if heads else [])
    cmp('logits_trace', tr[tr.a == 8].d.values, np.concatenate([h['logits'] for h in heads]) if heads else [])
    cmp('logits_handshake', hs.b.astype(np.int64).values, np.concatenate([h['logits'] for h in heads]) if heads else [])
    res['windows'] = len(heads); res['total_checked'] = sum(res['checked'].values()); res['total_mism'] = sum(res['mism'].values())
    res['cycles_per_sample'] = res['busy_cycles'] / max(res['samples'], 1); print(name, {k: v for k, v in res.items() if k not in ('checked', 'mism')}, flush=True)
    return res
def clip(j, n=16000): return [('s', int(v)) for v in X[fin[j]][:n]]
def ext(T):
    t = np.arange(T); r = np.random.default_rng(25)
    return dict(sq_fullscale=np.where((t // 40) % 2, 32767, -32768), dc_min=np.full(T, -32768), dc_max=np.full(T, 32767),
                noise_full=r.integers(-32768, 32768, T), impulse=np.where(t % 4000 == 0, 32767, 0))
out = dict(L=L, suite=SUITE, meta=meta, tests=[])
if PILOT:
    out['tests'].append(run('pilot_clip', [('r',)] + clip(0, 600) + [('f',)]))
    out['tests'].append(run('pilot_bp', [('r',)] + clip(1, 300) + [('f',)] + clip(1, 200)[:200] + [('f',)], bp=1))
else:
    cm = []
    for j in range(4): cm += [('r',)] + clip(j)
    out['tests'].append(run('real4_reset_between', cm))
    cm = []
    for nm, x in ext(4000).items(): cm += [('r',)] + [('s', int(v)) for v in x] + [('f',)]
    out['tests'].append(run('extremes_flush', cm))
    out['tests'].append(run('backpressure', [('r',)] + clip(4, 6000) + [('f',)] + clip(5, 3000) + [('r',)] + clip(6, 2000) + [('f',)], bp=1))
    out['tests'].append(run('partial_final_block', [('r',)] + clip(7, 15993) + [('f',)]))
    out['tests'].append(run('long_stream_3s_no_reset', [('r',)] + clip(8) + clip(9) + clip(10)))
out['total_checked'] = sum(t['total_checked'] for t in out['tests']); out['total_mism'] = sum(t['total_mism'] for t in out['tests'])
out['sec'] = time.time() - t0; out['valid'] = out['total_mism'] == 0 and all(t['rc'] == 0 for t in out['tests'])
save(f'rtl_check_L{L}{TAG}_{"pilot" if PILOT else SUITE}.json', out); print('TOTAL', out['total_checked'], 'mism', out['total_mism'], round(out['sec'], 1))
