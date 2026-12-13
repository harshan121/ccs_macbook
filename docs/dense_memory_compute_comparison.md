# Dense engines: memory vs compute (R25 B5/B6)

Model only (`results/b2_engine.json`). Lane areas are synthesized; SRAM area and read energy come from the SG13G2 macro library; requant/control area is assumed.

## Mapping to the brief's D0–D5

| Brief | Built here |
|---|---|
| D0 INT8 | D0_int8, Booth lane |
| D1 INT4 | D1_int4 |
| D2 native ternary | D2_tern2b (2-b code) |
| D3 coefficient-set engine | D4_pow2 {0, ±1, ±2, ±4} and D6_set5 {−2..2} |
| D4 mixed precision | **not built**. Per-layer mixed precision would be two lane types sharing SRAM; its area is bounded by the sum of the corresponding single-format engines' lanes. |
| D5 independently specialised alternative | D3_tern_packed (5 trits/byte + tdec5) and D5_binary |

Also included: D7_int2.

## FMNIST MLP (268,800 weights resident on chip), best design per engine, 50 MHz common clock

| Engine | Area (mm²), batch 1 | MAC/cycle | Utilisation | SRAM pJ/MAC b1 | SRAM pJ/MAC b16 | Latency / inference b1 (µs) |
|---|---:|---:|---:|---:|---:|---:|
| INT8 | 9.37 | 136 | 0.94 | 16.26 | 1.02 | 39.5 |
| INT4 | 5.23 | 144 | 1.00 | 8.61 | 0.55 | 37.3 |
| ternary 2-b | 3.03 | 160 | 1.00 | 4.69 | 0.31 | 33.6 |
| ternary packed | 2.62 | 160 | 1.00 | 3.92 | 0.26 | 33.6 |
| pow2 / set5 (3 b) | 4.08 / 4.04 | 149 | 0.93 | 6.60 | 0.43 | 36.0 |
| INT2 | 3.08 | 160 | 1.00 | 4.69 | 0.31 | 33.6 |
| binary | 2.07 | 192 | 1.00 | 2.63 | 0.19 | 28.0 |

- External bandwidth is 0 in every case, because the model is resident on chip.
- Energy is **SRAM-access energy only**: weight reads amortised over reuse, plus activation broadcast reads. Lane, accumulator, requant and interconnect energy are not modelled, so throughput per watt is not claimed beyond this memory term.

## Roofline (P_ach = min(P_compute, B_mem · I))

- **Supply.** With the model resident in 2048-deep macros, B_mem ≈ capacity/2048 weights/cycle for every format: more bits means more macros at the same depth. Bit width therefore changes area and energy, not attainable MAC/cycle.
- **Batch 1 (I = 1 MAC/weight).** Every best design is balanced, with ridge reuse about 1.0. Ternary is **balanced**, neither clearly compute- nor memory-bound.
- **Batch ≥ 16.** Every engine is compute-bound; more lanes keep improving MAC/mm² up to the P = 128 sweep limit.
- **Off-chip weights** (not modelled numerically). Weight-streaming GEMV from DRAM would be memory-bound for every format. There, bits/weight directly scales throughput, which favours ternary or binary over INT8 by about 4–8× in bytes moved.

## When is what preferable (this model, this application)

| Format | Preferable when |
|---|---|
| INT8 | Accuracy must not drop at all (INT8 = FP32 here), or capacity is small enough that SRAM area does not dominate. |
| INT4 | Never on the frontier for this MLP: it gives the same accuracy as INT8 (86.61 vs 86.65) at 2× ternary storage. Preferable to INT8 wherever INT8 accuracy is not needed. |
| Ternary / INT2 / binary | Highest MAC/mm² and lowest memory energy. Accuracy costs 0.6–1.8 pp (binary 86.05, ternary 85.16, INT2 84.84), with 3-epoch QAT caveats. |
| Separate numerical unit | Only if one product needs both an INT8-accuracy model and a large ≤ 2-b model at once. Otherwise one engine sized for the chosen format suffices. |

**Do not read lane savings as system savings.** The 3.2× lane-area gain (INT8 → ternary) becomes 3.1–4.2× engine throughput/area mainly because the *SRAM* shrinks 4×. Where the SRAM is not proportional to bits/weight (activation-dominated or small models), the gain falls toward the lane-plus-fixed-overhead ratio.
