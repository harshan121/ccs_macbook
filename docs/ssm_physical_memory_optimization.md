# SSM physical memory optimisation (R25 A2)

**Model-level result.** These are not silicon measurements.

- Source: `experiments/a2_memory.py` → `results/a2_memory.json`.
- SRAM energy and area come from SG13G2 single-port macro data (R17 `sg13g2_sram_macros.csv`).
- Leakage and timing come from R17.1 `macro_timing.csv`.
- Register cost is ASSUMED: 68 µm²/bit (R24 synthesized register file) and 0.02 pJ/bit-access.
- Corner: typical. Workload: S2′, L = 4 lanes, 16 kHz.

## Method

1. **Packed tensor inventory per layer:** W{k}B/C/S, PB, PA, PBF, POC, POS and STATE, plus WH, BH, AMEM (233×16). Register files: UBUF, YBUF, PACC, CTRL.
2. **Integer access counts** per sample from the real schedule.
3. **Single-port conflict constraints** for tensors accessed in the same cycle.
4. **Exact placement** by MILP (scipy HiGHS) over macro multisets.

## Results

| Organisation | Power | Area | Note |
|---|---:|---:|---|
| M0: R20-W4 macro set, first-fit decreasing | 945.0 µW | 0.868 mm² | 4 port conflicts → 65.6 stall cycles/sample |
| M1: same macro set, frequency-aware MILP placement | 835.6 µW | 0.868 mm² | conflict-free |
| M2: dedicated bank per tensor | 931.8 µW | 1.017 mm² | |
| M3: best power at ≤ M0 area | 790.1 µW | 0.861 mm² | 256x32 + 256x64 + 2×512x64 |
| M3: minimum power | 751.9 µW | 0.919 mm² | |
| M4: temporal batching K = 5 | 592.7 µW | 2.26 mm² | |
| M6: local buffering | 452 µW | 1.53 mm² | |

- The Pareto front has 22 points from 6,319 evaluated multisets.
- Dominant consumers: activation-memory reads (3.05 M/s) and parameter/metadata reads.

## Hypotheses

| Hypothesis | Verdict | Reason |
|---|---|---|
| HM1 (exact optimum) | PASS | The MILP is exact for the stated model. |
| HM2 (M1 beats M2) | PASS | M1 has 10% lower power at 85% of M2's area. |
| HM3 (temporal batching ≥ 20% lower power at ≤ 1.25× area) | FAIL | −37% power but 2.6× area. |

## Limitation introduced by the v2 RTL

A2 was solved for the v1 core inventory, in which U, y and P were register files: about 6,144 bits, 0.418 mm² at the assumed cost.

The timing-closed v2 core (`ssm_core2.v`) changes the logical memory set:

- U and y move into SRAMs (UBR/UBI 64×36, YB 64×16);
- activations are split into two banks (A 128×16, B 192×16) so skip-MAC reads and output writes never share a single-port macro.

v2 uses 11 logical memories. Their mapping onto the A2-optimal macro multiset was **not re-solved**: the A2 MILP took 827 CPU-s, and the budget was kept for verification. Per-sample access counts are unchanged; only cycle placement and the register/SRAM split differ.

The M1/M3 power numbers therefore apply to the v1 inventory. For v2 they are an indicative estimate, not a re-optimised result. See `docs/ssm_memory_schedule.md`.
