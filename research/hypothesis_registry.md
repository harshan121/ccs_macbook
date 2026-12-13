# R25 hypothesis registry: thresholds frozen before experiments

**Verdict labels:** PASS / CONDITIONAL / FAIL / BLOCKED / INCOMPLETE — RESOURCE LIMIT.

**Evidence levels (brief §5):** 1 derivation, 2 functional simulation, 3 synthetic, 4 real trained parameters, 5 real application, 6 processor RTL execution, 7 arithmetic RTL verification, 8 component synthesis, 9 complete subsystem synthesis, 10 integrated system execution, 11 silicon.

## A1: numerical contract
- **HA1 (reference).** The independent scalar reference equals `run_int` for S0, S1 and S2 on every intermediate (accB, U, T, p/q, ep/eq, accC, y, accS, o, P, P16, logits). Coverage: at least 2 real held-out clips per config at full length, plus synthetic extremes. PASS = 0 mismatches.
- **HA2 (widths).** For every operation, the RTL width is at least the *guaranteed* legal bound. The guaranteed bound is at least the observed maximum, and it is checked by assertion. PASS if every datapath width is justified by a guaranteed bound, and no 16-bit saturation is applied to a quantity the contract keeps wide (the U path).
- **HA3 (residual).** The residual encoding is bit-exact to frozen `run_int` on all real data and all synthetic extremes, including saturating ones.
  - If exactness needs an unbounded residual under saturation, a bounded alternative may be adopted only as a documented contract change (S2′).
  - S2′ requires identical logits on all real held-out clips and the final-split accuracy unchanged (80.10%).
  - FAIL if neither holds.
- **HA4 (components).** Directed plus random tests give 0 mismatches. Formal SAT equivalence attempts are reported separately (PROVEN / TIMEOUT / NOT ATTEMPTED).

## A2: memory
- **HM1.** Placement is solved exactly (exhaustive or DP; optimality guaranteed within the modeled cost). PASS if the exact optimum is computed and the integer transaction counts are reconciled with the tensor inventory.
- **HM2 (frequency-aware vs dedicated banks).**
  - Frequency-aware placement M1 "outperforms" dedicated banks M2 if its total modeled memory power (dynamic + leakage) is within 5% of M2's at ≤ 80% of M2's SRAM area, or is lower than M2's outright.
- **HM3 (temporal batching).** Worthwhile if ≥20% lower total memory power than the best non-temporal Pareto point at ≤ 1.25× its SRAM area.
- **HM4 (cycle model).** Predicted cycles per sample within ±5% of RTL.

## A3: RTL
- **HR1 (exactness).** 0 mismatches between RTL and reference over every compared per-step value. Coverage: at least 4 real held-out clips × 16000 samples, synthetic extremes (full-scale square, DC min/max, impulse, full-scale noise), reset between sequences, random backpressure, a partial final block, and a long run of at least 3 s.
- **HR2 (real time).** PASS if required clock = cycles/sample × 16 kHz ≤ 50% of the pre-layout slow-corner fmax. CONDITIONAL if ≤ 100%.
- **HR3 (synthesis).** Full logic synthesis completes with SRAM as black boxes. Area, flop count and critical path are reported. No timing-closure claim.

## A4: descriptor
- **HD1.** sizeof == 64 and offsets match, checked by C static asserts and the RTL layout.
- **HD2.** The testbench covers: valid, invalid length, misaligned, address overflow, bad state id, overlapping regions, duplicate seq, reset during execution, backpressure, completion ordering, release. PASS = every expected outcome.

## A5: processor
- **HS1.** The optimized Rocket SSM is bit-exact (logits and P16) to the reference. Speedup vs R24 (52,828 cycles/sample) is reported.
- **HS2.** Accelerator vs optimized software: PASS if the accelerator's required clock for 16 kHz is ≥ 10× lower than the software's on Rocket. Rocket memory is idealised; this is stated.

## B: native numerics
- **HB1.** Every lane is exact versus its integer reference (including the −128 activation case). PASS = 0 mismatches.
- **HB2 (complete engine).** Native ternary is adopted as a second unit only if both of these hold:
  - its complete engine (SRAM + decode + lanes + accumulate + requant + control, same technology, same clock) gives ≥20% better throughput per area than the INT8 Booth engine at matched weight capacity in at least one real regime;
  - a real model in that regime is compute-bound under the roofline with realistic bandwidth.
  - CONDITIONAL if only the first holds.
- **HB3 (coefficient sets).** {0,±1,±2,±4} or {−2..2} qualifies if Fashion-MNIST QAT accuracy is within 1.0 pp of INT8 QAT (mean of 2 seeds) and its lane area is ≤ 1.5× the ternary lane.
- **HB4 (INT4 vs ternary).** INT4 is preferred if its accuracy is ≥ 0.5 pp above ternary and its complete engine throughput/area is within 30% of ternary.

## C: mathematical representations
- **HC1 (learned EBM).** BLOCKED unless a learned EBM/EBT checkpoint is local. The small DEQ, if trained, is labeled as a learned iterative model, not an EBT.
- **HC2 (iterative state).** A representation qualifies if it reaches the float fixed-point accuracy within 0.2 pp, with ≥ 4 fewer *total stored* state bits (state + residual) than plain fixed point at equal accuracy.
- **HC3 (structured).** Low-rank + block-diagonal trained from init beats SVD + refit at matched parameters by ≥ 0.5 pp (mean of 2 seeds) on Fashion-MNIST.
- **HC4 (diffusion/flow).** BLOCKED without a local checkpoint.
