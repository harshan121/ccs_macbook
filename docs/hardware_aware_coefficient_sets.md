# Hardware-aware coefficient sets (R25 B, HB3)

**HB3: PASS for both {−2..2} and {0, ±1, ±2, ±4}.**

| Set | QAT accuracy (mean of 2 seeds) | Δ vs INT8 QAT | Lane area vs ternary | HB3 |
|---|---:|---:|---:|---|
| {−2..2} (3 b, shift-select) | 85.93% | −0.72 pp | 1.147× | PASS (≤ 1.0 pp, ≤ 1.5×) |
| {0, ±1, ±2, ±4} (3 b, shift-select) | 86.29% | −0.36 pp | 1.305× | PASS |
| Reference: INT8 | 86.65% | 0 | 3.20× | |
| Reference: ternary | 85.16% | −1.49 pp | 1.00× | |

## Engine view

Both sets store 3 b per weight, so at matched capacity they pay 1.5× ternary's SRAM. Their complete-engine throughput/area is 0.69–0.80× ternary (2-b code) but 2.4–2.6× INT8.

Measured trade-off for this model: pow2 recovers about 1.1 pp of ternary's accuracy loss at 1.5× storage. That is a small, conditional benefit, not a new architecture.

## Caveats

- 3-epoch QAT, one small MLP, one dataset.
- The QAT recipe had to be fixed once: v1 trained the LSQ scales at lr 1e-3, which collapsed ternary to 30.0% and pow2 to 83.8%. v2 trains them at 1e-5 for every format and was re-run in full. v1 is preserved in `logs/b3_qat_v1_*.json`.
