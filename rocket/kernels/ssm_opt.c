#include "common.h"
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
