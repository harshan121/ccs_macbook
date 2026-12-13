# SSM arithmetic bounds (R25 A1, HA2)

**HA2: PASS.**

Guaranteed bounds come from worst-case weight and parameter magnitudes over all admissible inputs (int16 samples, saturated activations). Observed maxima come from real clips plus extremes. Every observed value is within its guaranteed bound for S0, S1 and S2 (`bounds_all_observed_within_guaranteed: true`). Per-quantity tables are in `results/a1_contract.json` under `configs.S*.bounds`.

## S2/S2′ guaranteed widths and RTL widths

| Quantity | Guaranteed | v1 RTL (ssm_core.v) | v2 RTL (ssm_core2.v) |
|---|---:|---|---|
| accB (B MAC) | ≤ 27 b | 32-b lane accumulator | 32-b lane accumulator |
| accB·MB | ≤ 43 b | 57-b product | 57-b product (stage 3) |
| U = RQ(accB) | ≤ 35 b | 36-b ubuf | 36-b UBR/UBI SRAM |
| T | ≤ 35 b | 40 b | 40 b (stage 4) |
| accC, accS | ≤ 26 b | 32 b | 32 b |
| accC·MC / accS·MS | ≤ 41 / 42 b | 57 b | 57 b |
| P (1-s window) | 28 b (≤ 31 b for ≤ 65,535 layer-2 steps) | 32-b pacc | 32-b pacc |
| P·MP | 44 b | 57 b | 57 b |
| logits | 28 b | 32 b | 32 b |
| EF residual code | 9 b (257 codes) | 9 b | 9 b |

S0 requires wider paths: T up to 43 b and accB·M up to 51 b. The RTL implements only S2′.

## Correction relative to R20-W4

The W4 cost model saturated the RQ output for U to 16 bits. That is wrong for U, which needs 35 bits.

The R25 RTL carries U at 36 bits. HA2's "no 16-b saturation on U" condition holds.
