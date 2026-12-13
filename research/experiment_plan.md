# R25 experiment plan (frozen before any experiment)

**Start:** 2026-12-12 22:00:50 CET.

**Limits**
- 120 CPU-min total (110 experimental + 10 reserved for reporting).
- 360 min of wall-clock (calendar) time, hard stop 04:00:50.
- 1 worker. Every job runs through `experiments/run_job.py`, which invokes `guard.py` (BUDGET 6600 CPU-s).
- Guard self-tests T1–T6: `logs/guard_verification_log.csv`.

**Status of prior assets**
- R22: no implementation exists. R25-A continues the unfinished R22 implementation.
- Missing archives (W2, C1–C3, preliminary R24 screen): re-searched and still absent. No reproduction is claimed.

## Workstream A: SSM subsystem (principal)
**A1. Numerical contract**
- An independent scalar wide-integer reference (Python ints, written from the contract) for S0 `int_conservative`, S1 `int_reduced_S20_B9row` and S2 `int_hwcost_S16EF8_B8row`.
- Compared against the unmodified R21 `run_int` on real held-out clips and synthetic extremes.
- Bound derivation for every operation in three columns: observed (real data), guaranteed (legal full-range operands given the stored integer parameters), conservative (closed-form worst case).
- Residual-domain analysis of the EF rounding rule, including the saturation case.
- Arithmetic component tests: directed, random, and Yosys SAT equivalence where small.

**A2. Physical memory**
- Recover the W4 tensor inventory.
- Count integer word transactions per sample at a given word width.
- Exact placement optimization by exhaustive enumeration or DP over tensor-to-bank assignments, with the SG13G2 macro set and per-macro read/write energy plus leakage.
- Candidates M0–M6. Pareto analysis over SRAM area, power and cycles.
- Port-aware cycle model, compared against RTL cycles.

**A3. RTL** (`rtl/ssm/`)
- Parameterized lane count (1/2/4/8/16 evaluated by the cycle model; RTL built at a chosen L).
- One shared datapath for all layers, multirate scheduler, full classification.
- Verilator/iverilog testbench comparing every per-step state, residual and output, plus P and logits, against the reference traces.
- Coverage: real clips, extremes, reset, backpressure, partial blocks, a long run.
- Yosys SG13G2 synthesis with SRAM as black boxes.

**A4. Descriptor**
- An exact 64-byte layout, C `_Static_assert`s, RTL descriptor checker and testbench with the listed error cases.
- Software-managed ownership contract.

**A5. Rocket**
- R24 loader reused read-only; the VSimR24 binary is executed, not modified. Kernels and harness are copied into R25.
- Optimized C SSM (int32 where proven sufficient), checked bit-exact against the reference.
- Integration of the RTL subsystem into Rocket only if time permits; otherwise a precise integration plan.

## Workstream B: native low-precision computation
- **B1.** Workload characterization: BitNet matrices, regimes.
- **B4.** Lanes in `rtl/num/`: Booth INT8, INT4, ternary sign-select, shift-select {0,±1,±2,±4}, {−2..2}, binary XNOR. Each is checked by its own testbench, including the −128 activation case, then synthesized in SG13G2 at the same clock constraint.
- **B5/B6.** Complete engine model (SRAM + decode + lanes + accumulate + requant + control) and roofline sweeps.
- **B7.** Bounded QAT on Fashion-MNIST, 2 seeds, identical recipe for FP32, INT8, INT4, ternary, {0,±1,±2,±4}, {−2..2}.

## Workstream C: mathematical representations
- **C1/C2.** Search for a local learned EBM/EBT/DEQ checkpoint. If none exists, train a small DEQ on Fashion-MNIST (bounded; explicitly a small learned iterative model, not an EBT). Then compare state representations with the residual-storage bits counted.
- **C4.** One stronger structured hypothesis on Fashion-MNIST: low-rank + block-diagonal correction trained from init vs SVD + refit at matched parameters.
- **C5.** Diffusion/flow: BLOCKED unless a local checkpoint exists.
- **C6.** One discriminating experiment if budget remains.

**Order:** Phase 0 → A1 → A2 → A3 → A4 → A5 → B → C → reporting. A3 is the largest risk. If RTL is not complete by about 02:00, preserve the verified intermediate state.
