"""R25 A5: optimised bare-metal C of the S2' integer SSM on the R24 Rocket RTL (VSimR24 binary used read-only; harness copied to R25).
Optimisations (no change of numerics): int8 weights / int16 parameters where the frozen values fit; 32-bit arithmetic (mulw) wherever the
guaranteed bound fits 32 b (accB <= 27 b, accC <= 26 b, accS <= 26 b, ar*p <= 31 b, P <= 31 b, logits <= 28 b, leaky y*655 <= 26 b);
64-bit only for products with multipliers (accB*MB <= 43 b, accC*MC <= 41 b, accS*MS <= 42 b, P*MP <= 44 b) and T (<= 35 b);
layer-specialised loops with compile-time sizes; EF residual clamped to +-2^14 (S2'). Logits verified against stream_ref (S2') AND the
unmodified SI.run_int on the same prefix. usage: a5_rocket.py [T]"""
import os, sys, json, subprocess, time, numpy as np
sys.path.insert(0, os.path.dirname(__file__))
import ssm_ref as R
from common25 import save
H = os.path.expanduser('~'); RT = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'rocket'); K = os.path.join(RT, 'kernels'); B = os.path.join(RT, 'build')
GCC = os.path.join(H, '2026.1/gnu/riscv/lin/bin/riscv64-unknown-elf-'); VS = os.path.join(H, 'research/r24_dense_computational_representations/rocket/obj/VSimR24')
T = int(sys.argv[1]) if len(sys.argv) > 1 else 80; t0 = time.time()
SI, IM, X, y, sp = R.load('S2'); C = IM['cfg']; FA = C['wa'] - 1
assert C['ws'] == 16 and C['wact'] == 16 and FA == 15 and C['round'] == 'ef' and FA - C['ef_bits'] == 7, C
x = X[sp['final'][0]][:T].astype(np.int64)
lg_runint = [int(v) for v in SI.run_int(IM, x[None])[0][0]]
lg_ref = [int(v) for v in R.stream_ref(IM, [('r',)] + [('s', int(v)) for v in x] + [('f',)], 16000, {'ef_clamp': True})[1][0]['logits']]
def A(t, name, v, lo, hi):
    v = np.asarray(v, np.int64).ravel(); assert v.min() >= lo and v.max() <= hi, (name, v.min(), v.max())
    return f"static const {t} {name}[{len(v)}] = {{{', '.join(str(int(a)) for a in v)}}};\n"
h = [f'#define T {T}\n#define NOUT 35\n', A('i16', 'XIN', x, -32768, 32767)]
for k, l in enumerate(IM['layers']):
    n, i = l['Br'].shape; o = l['Cr'].shape[0]; h.append(f'#define N{k} {n}\n#define I{k} {i}\n#define O{k} {o}\n')
    for nm in ('Br', 'Bi', 'Cr', 'Ci', 'Sk'): h.append(A('i8', f'{nm}{k}', l[nm], -127, 127))
    for nm in ('ar', 'ai'): h.append(A('i16', f'{nm}{k}', l[nm], -32768, 32767))
    for nm in ('MB', 'MC', 'MS'): h.append(A('i32', f'{nm}{k}', l[nm], 0, 65535))
    for nm in ('SB', 'SC', 'SS'): h.append(A('u8', f'{nm}{k}', l[nm], 1, 31))
    for nm in ('cB', 'sB'): h.append(A('i32', f'{nm}{k}', l[nm], -2**31, 2**31 - 1))
    for nm in ('bFr', 'bFi'): h.append(A('i64', f'{nm}{k}', l[nm], -2**35, 2**35))
h.append(f"#define MPV {int(np.ravel(IM['MP'])[0])}\n#define SPV {int(np.ravel(IM['SP'])[0])}\n" + A('i8', 'Wh', IM['Wh'], -127, 127) + A('i32', 'bh', IM['bh'], -2**31, 2**31 - 1))
os.makedirs(K, exist_ok=True); os.makedirs(B, exist_ok=True); open(os.path.join(K, 'ssm_data.h'), 'w').write(''.join(h))
src = r'''#include "common.h"
typedef int16_t i16;
#include "ssm_data.h"   /* R25 A5: S2' integer SSM, optimised: 32-b MACs, 64-b only for RQ products and T */
static inline i32 rq(i64 v, i64 M, int S) { i64 x = v * M; i64 a = x < 0 ? -x : x; a = (a + ((i64)1 << (S - 1))) >> S; return (i32)(x < 0 ? -a : a); }
static inline i32 s16(i64 v) { return v < -32768 ? -32768 : v > 32767 ? 32767 : (i32)v; }
static inline i32 rnd15(i64 t) { i64 a = t < 0 ? -t : t; a = (a + 16384) >> 15; return s16(t < 0 ? -a : a); }
static inline i32 efc(i64 t, i32 p) { i64 e = ((t - ((i64)p << 15)) >> 7) << 7; return e > 16384 ? 16384 : e < -16384 ? -16384 : (i32)e; }
#define LAYER(k) \
static i32 p##k[N##k], q##k[N##k], ep##k[N##k], eq##k[N##k]; \
static void step##k(const i32 *u, i32 *o) { \
  for (int a = 0; a < N##k; a++) { i32 br = 0, bi = 0; const i8 *wr = &Br##k[a * I##k], *wi = &Bi##k[a * I##k]; \
    for (int j = 0; j < I##k; j++) { br += wr[j] * u[j]; bi += wi[j] * u[j]; } \
    i32 pa = p##k[a], qa = q##k[a], ar = ar##k[a], ai = ai##k[a]; \
    i64 tp = (i64)(ar * pa) - (i64)(ai * qa) + rq(br, MB##k[a], SB##k[a]) + bFr##k[a] + ep##k[a]; \
    i64 tq = (i64)(ar * qa) + (i64)(ai * pa) + rq(bi, MB##k[a], SB##k[a]) + bFi##k[a] + eq##k[a]; \
    i32 np = rnd15(tp), nq = rnd15(tq); ep##k[a] = efc(tp, np); eq##k[a] = efc(tq, nq); p##k[a] = np; q##k[a] = nq; } \
  for (int b = 0; b < O##k; b++) { i32 c = cB##k[b], s = sB##k[b]; const i8 *cr = &Cr##k[b * N##k], *ci = &Ci##k[b * N##k], *sk = &Sk##k[b * I##k]; \
    for (int a = 0; a < N##k; a++) c += cr[a] * p##k[a] - ci[a] * q##k[a]; \
    for (int j = 0; j < I##k; j++) s += sk[j] * u[j]; \
    i32 yv = s16(rq(c, MC##k[b], SC##k[b])); i32 lr = yv >= 0 ? yv : rq(yv, 655, 16); o[b] = s16((i64)lr + rq(s, MS##k[b], SS##k[b])); } }
LAYER(0) LAYER(1) LAYER(2)
i64 out[NOUT];
int main(void) { static i32 o0[O0], o1[O1], o2[O2], P[O2]; i32 u;
  for (int b = 0; b < O2; b++) P[b] = 0;
  for (int a = 0; a < N0; a++) { p0[a] = q0[a] = ep0[a] = eq0[a] = 0; } for (int a = 0; a < N1; a++) { p1[a] = q1[a] = ep1[a] = eq1[a] = 0; }
  for (int a = 0; a < N2; a++) { p2[a] = q2[a] = ep2[a] = eq2[a] = 0; }
  for (int t = 0; t < T; t++) { u = XIN[t]; step0(&u, o0); step1(o0, o1); if (t % 5 == 0) { step2(o1, o2); for (int b = 0; b < O2; b++) P[b] += o2[b]; } }
  static i32 P16[O2]; for (int b = 0; b < O2; b++) P16[b] = s16(rq(P[b], MPV, SPV));
  for (int c = 0; c < NOUT; c++) { i32 s = bh[c]; const i8 *w = &Wh[c * O2]; for (int b = 0; b < O2; b++) s += w[b] * P16[b]; out[c] = s; }
  return 0; }
'''
open(os.path.join(K, 'ssm_opt.c'), 'w').write(src)
elf = os.path.join(B, 'ssm_opt.elf'); F = ['-march=rv64im_zicsr', '-mabi=lp64', '-O2', '-nostdlib', '-ffreestanding', '-mcmodel=medany']
subprocess.run([GCC + 'gcc', *F, '-Dmain=kmain', '-I', K, '-c', os.path.join(K, 'ssm_opt.c'), '-o', elf + '.k.o'], check=True)
subprocess.run([GCC + 'gcc', *F, '-DNOUT=35', '-Wl,--build-id=none', '-T', os.path.join(RT, 'bm', 'link.ld'), os.path.join(RT, 'bm', 'start.S'), elf + '.k.o',
                os.path.join(RT, 'bm', 'harness.c'), '-lgcc', '-o', elf], check=True)
subprocess.run([GCC + 'objcopy', '-O', 'binary', elf, elf + '.bin'], check=True); b = open(elf + '.bin', 'rb').read(); b += b'\0' * (-len(b) % 16)
open(elf + '.hex', 'w').write(''.join(b[i:i + 16][::-1].hex() + '\n' for i in range(0, len(b), 16)))
sz = subprocess.run([GCC + 'size', elf], capture_output=True, text=True).stdout
p = subprocess.run([VS, f'+r24mem={elf}.hex', '+custom_boot_pin=1', '+max-cycles=60000000'], capture_output=True, text=True, timeout=3000, cwd=B)
vals = [int(l.split()[1], 16) for l in p.stdout.splitlines() if l.startswith('R24MMIO')]
res = dict(T=T, clip=int(sp['final'][0]), rc=p.returncode, size=sz, runint_eq_streamref=lg_runint == lg_ref, valid=False,
           r24_baseline=dict(source='r24 results/h_ssm.json (read-only), i64 C, T=80', warm_cycles_per_sample=52827.525, MHz_16kHz=845.24))
if len(vals) >= 40 and vals[0] == 0x5232345253540000:
    outs = [v - (1 << 64) if v >> 63 else v for v in vals[5:40]]
    res.update(cold_cycles=vals[1], cold_instret=vals[2], warm_cycles=vals[3], warm_instret=vals[4], verified_streamref=outs == lg_ref,
               verified_runint=outs == lg_runint, cycles_per_sample=vals[3] / T, MHz_needed_16kHz=vals[3] / T * 16000 / 1e6, warm_cpi=vals[3] / vals[4],
               speedup_vs_r24=52827.525 / (vals[3] / T))
    res['valid'] = bool(res['verified_streamref'] and res['verified_runint'])
res['sec'] = time.time() - t0; save('a5_rocket.json', res); print({k: v for k, v in res.items() if k != 'size'})
