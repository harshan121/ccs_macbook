# Ternary dense engine (R25 B5/B6, HB2/HB4)

**HB2 (ternary as a second unit): PASS by the frozen criterion, with a strong caveat below. HB4 (INT4 preferred over ternary): FAIL.**

## Complete-engine model (`experiments/b2_engine.py`, results/b2_engine.json)

The engine is built from:

- **Weight SRAM:** 2048x64 single-port macros, one 64-b read per cycle each. Sized for the capacity at the format's stored bits.
- **P lanes:** the synthesised dot16 above.
- **Decoders:** packed ternary only.
- **Activation buffer:** 2 × 512x64 macros, identical for all engines.
- **Requant/control:** ASSUMED 30,000 µm², identical for all engines.

Other model rules:

- Same technology and the same clock for every engine; throughput is in MAC/cycle.
- Throughput = min(16P, reuse × SRAM weights/cycle).
- P is swept 1..128 and the best MAC/cycle/mm² is kept.

### Matched capacity, best design per engine

| Engine | MLP batch 1: MAC/cyc/mm² (P, bound) | MLP batch 16 | 1 Mi weights, batch 1 | 1 Mi weights, batch 16 |
|---|---|---:|---:|---:|
| D0 INT8 | 14.5 (9, memory) | 111.2 | 15.0 | 49.3 |
| D1 INT4 | 27.6 (9, balanced) | 179.0 | 28.9 | 90.0 |
| D2 ternary, 2-b code | 52.9 (10, balanced) | 351.5 | 57.2 | 182.3 |
| D3 ternary, packed 1.6 b | 61.0 (10, balanced) | 316.1 | 66.7 | 187.8 |
| D4 {0, ±1, ±2, ±4} | 36.6 | 264.7 | 39.0 | 127.2 |
| D6 {−2..2} | 36.9 | 282.2 | 39.4 | 131.2 |
| D7 INT2 | 51.9 | 312.6 | 56.0 | 171.2 |
| D5 binary | 92.6 | 437.9 | 102.8 | 287.1 |

The MLP is Fashion-MNIST 784-256-256-10, 268,800 weights.

Ternary vs INT8:

| Regime | 2-b ternary | Packed ternary |
|---|---:|---:|
| MLP batch 1 | 3.64× | 4.20× |
| MLP batch 16 | 3.16× | 2.84× |
| 1 Mi weights | 3.7–3.8× | — |

## Why: storage density, not arithmetic

With the whole model on chip in 2048-deep macros, weight supply is about capacity/2048 weights per cycle **for every format**. The bit width changes the number of macros, not the weights per cycle, so every engine reaches similar MAC/cycle.

The ternary advantage is therefore mostly **SRAM area at matched capacity**: for the MLP, 8.36 mm² INT8 vs 2.46 mm² ternary vs 1.97 mm² packed. The lane-area advantage (3.2×) is secondary, because lanes are 0.24–0.68 mm².

INT2 (same 2 b) gets almost the same gain, and binary gets more. HB2's frozen test compares ternary only with INT8, so it passes. It does **not** show that ternary specifically is needed rather than any ≤ 2-b format.

## Roofline and compute-boundness

- At batch 1, the optimum is balanced (16P = supply): ridge reuse is about 1.0. At batch 16 every engine is compute-bound (16P < reuse × supply). So **the real model (FMNIST MLP) at batch 16 is compute-bound**, the second HB2 condition.
- The compute-bound optimum sits at the sweep limit P = 128, so the batch-16 ratios are boundary values.
- The fixed P = 8 roofline is flat (128 MAC/cycle for every reuse value): at matched capacity every engine has ≥ 131 weights/cycle of supply, more than 8 lanes consume.

## HB4

INT4 is +1.45 pp more accurate than ternary (QAT v2), but its throughput/area is only 0.43–0.51× ternary's, not within 30%. **INT4 is not preferred.**

The accuracy gap and the density gap point in opposite directions. The choice depends on the application's accuracy floor.
