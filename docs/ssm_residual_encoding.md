# EF residual encoding (R25 A1, HA3)

**HA3: PASS**, under the documented S2′ option the brief permits.

## Encoding

- e = ((T − p·2^15) >> 7) << 7, so e is always a multiple of 128.
- Code c = e / 128.
- Without saturation, c ∈ [−128, 127]. At the clamp boundary, +128 is reachable: the observed code range was [−128, +128], i.e. **257 codes, so 9 bits are needed** (8 bits are insufficient).
- S2′ clamps c to [−128, 128]. Stored state per complex element: p16 + q16 + ep9 + eq9 = **50 bits**, which is the width of the `u_s` SRAM row.

## Endpoint analysis

| Situation | Result |
|---|---|
| No state saturation | p = round(T/2^15), so \|T − p·2^15\| ≤ 2^14. The code is in [−128, 128] and the clamp is inactive. |
| Saturation (frozen S2) | e grows unboundedly: 33 b observed for layer 2 under full-scale square or DC-min input. |
| Saturation (S2′) | e is clamped at ±2^14. |
| Real data | Identical: 4/4 clips plus the W4 final split with 0 saturations. |
| Synthetic saturating extremes | S2 and S2′ logits differ. S2′ is the bounded, implementable variant. |

## RTL realisation (v2)

Recurrence pipeline stage 7: `ep7 = clamp9((T − (p<<15)) >>> 7)`. This is formally proved equal to the v1 function `rcode(T, rnd_sat(T))` for all 2^40 values of T (`rtl/formal/miter_rec.v`, yosys SAT, SUCCESS). A negative control with a deliberately broken rounding constant produces a counterexample.
