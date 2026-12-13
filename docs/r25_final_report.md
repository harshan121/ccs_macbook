# R25 final report: native numerical representations and memory-centric hardware qualification

## Summary

**SSM accelerator (main result).** The S-Edge integer SSM accelerator is now:

- a verified, timing-closed RTL subsystem;
- with a tested descriptor interface;
- executed end to end from a Rocket CPU in RTL simulation, bit-exact.

Pipelining (v2) fixed the timing: v1 needed 37.4 MHz against a 26.6 MHz slow-corner fmax. v2 needs 17.09 MHz against 51.0 MHz.

**Native low-precision dense compute.** It gives large engine-level gains over INT8 at matched on-chip capacity. Those gains come from **SRAM density** and are shared by every ≤ 2-b format (INT2, binary). They are not specific to ternary arithmetic.

**Mathematical representation hypotheses.** None reached its threshold:

- error-feedback state storage saves 2 b, below the 4-b threshold;
- low-rank + block-diagonal weights lose to SVD + refit;
- EBM/EBT and diffusion work are BLOCKED for lack of checkpoints.

This is pre-layout synthesis and simulation, **not silicon**. No architecture is frozen.

## Hypothesis verdicts (frozen 2026-12-12 22:03:33)

| ID | Verdict | Key number |
|---|---|---|
| HA1 | PASS | 0 mismatches: 3 configurations, 6 real clips, 18 extreme runs |
| HA2 | PASS | All observed ≤ guaranteed; U carried at 36 b (W4's 16-b saturation corrected) |
| HA3 | PASS (S2′) | 257-code residual → 9 b; real-data identical; 80.10% unchanged |
| HA4 | PASS | Components 0 mismatches; formal 2/2 proved, with a negative control |
| HM1 | PASS | Exact MILP placement |
| HM2 | PASS | M1 835.6 µW vs M2 931.8 µW, at 85% of M2's area |
| HM3 | FAIL | K = 5 batching: −37% power but 2.6× area |
| HM4 | PASS | v1 −3.7e−7; v2 ≤ 0.07% at L = 4/8/16 |
| HR1 | PASS | 71,994,114 values, 0 mismatches (v1 and v2) |
| HR2 | PASS (v2) | 17.09 MHz = 33.5% of 51.0 MHz slow fmax. v1 FAIL, preserved |
| HR3 | PASS | All syntheses complete, 0 unresolved cells |
| HD1 | PASS | 64-B descriptor, 140-B result / 144-B slot; static asserts compile (rv64, host) |
| HD2 | PASS | 22 cases × 2 backpressure modes, 0 failures |
| HS1 | PASS | Bit-exact; 40,484 cycles/sample, 1.30× over R24 |
| HS2 | PASS | 37.9× lower clock; integrated 37.2× end to end |
| HB1 | PASS | 7 lanes, 0 mismatches (incl. −128) |
| HB2 | PASS (frozen criterion), caveated | Ternary 3.2–4.2× INT8 throughput/area; FMNIST batch 16 compute-bound. Gain is SRAM density, equally available to INT2/binary |
| HB3 | PASS | pow2 −0.36 pp at 1.31× ternary lane; {−2..2} −0.72 pp at 1.15× |
| HB4 | FAIL (INT4 not preferred) | +1.45 pp over ternary, but 0.43–0.51× ternary throughput/area |
| HC1 | BLOCKED | No EBM/EBT checkpoint locally (134 files audited) |
| HC2 | FAIL | Best saving 2 b (threshold 4) |
| HC3 | FAIL | −0.23 / −1.03 pp |
| HC4 | BLOCKED | No diffusion/flow checkpoint |

## Q1–Q10 qualification (SSM subsystem)

| Q | Criterion | Status | Basis |
|---|---|---|---|
| Q1 | Mathematical validity | PASS | Bounds derivation |
| Q2 | Numerical correctness | PASS | Bit-exact against independent references |
| Q3 | Application quality | PASS | 80.10% (cited) |
| Q4 | Computational benefit | PASS | 37× |
| Q5 | Strong baseline | PASS | Optimised Rocket C |
| Q6 | Complete implementation cost | CONDITIONAL | Logic synthesised; macros estimated; power partial |
| Q7 | Hardware feasibility | PASS (pre-layout) | |
| Q8 | System-level benefit | PASS (simulation) | |
| Q9 | Evidence quality | Level 10 in simulation | |
| Q10 | Research contribution | Engineering, not mathematical novelty | |

## Required comparison (18 fields)

See `independent_architecture_comparison.md` for all fields of C1–C7. Compact view:

| Candidate | Application quality | Area | Timing | Evidence | Recommendation |
|---|---|---|---|---|---|
| C1 SSM subsystem | 80.10% KWS | 0.462 mm² logic + ~0.45 mm² SRAM (est.) | 51.0 MHz vs 17.09 required | 10 (sim) | A, B, L |
| C2 Native ternary engine | 85.16% FMNIST (−1.49 pp) | 3.03 vs 9.37 mm² (INT8) | 85 MHz lane | 8 + 5 + model | D conditional / E |
| C3 Coefficient sets | pow2 86.29% | 4.08 mm² | 75.8 MHz lane | 8 + 5 + model | E conditional |
| C4 INT4 engine | 86.61% (= INT8) | 5.23 mm² | 73.2 MHz lane | 8 + 5 + model | Not a separate unit |
| C5 EF iterative state | DEQ −2 b | — | — | 4–5 | I |
| C6 LR + block-diagonal | −0.23 / −1.03 pp | — | — | 5 | Not continued |
| C7 EBM/EBT, diffusion | — | — | — | BLOCKED | G not justified |

## The 27 required questions

1. **W4 width issues resolved?** Yes. U and T are carried at 36/40 b (guaranteed ≤ 35 b), and all products have ≥ guaranteed width (`ssm_arithmetic_bounds.md`).
2. **EF residual correct?** Yes as S2′: exact 257-code domain, 9-b field, clamp at ±2^14. Frozen S2 is unbounded under saturation. S2′ is identical on real data.
3. **Best complete SSM representation?** S2′ (16-b state + 9-b residual, 8-b weights). Its 80.10% accuracy is within 0.2 pp of float at the lowest storage. S0/S1 need 20–24-b state and wider paths for no meaningful gain.
4. **Pareto-optimal memory organisation?** For the v1 inventory: M3 at 790 µW / 0.861 mm² (balanced) and 752 µW / 0.919 mm² (minimum power); 22 Pareto points in total. Not re-solved for v2.
5. **Frequency-aware placement vs dedicated banks?** Yes. M1 uses 10% less power at 85% of M2's area (model).
6. **Temporal batching worthwhile?** No. −37% power costs 2.6× area (HM3 FAIL).
7. **Complete SSM correct in RTL?** Yes. 71,994,114 values, 0 mismatches, v1 and v2.
8. **Meets 16 kHz?** Yes, pre-layout. 17.09 MHz required vs 51.0 MHz slow-corner fmax (33.5%).
9. **Synthesized logic area?** 0.462 mm² core (L4), 0.587 mm² with the command unit (SG13G2, slow corner, macros excluded).
10. **SRAM area?** About 0.45 mm² for the A2-optimal macro set on the v1 inventory. The v2 mapping is an estimate: its 11 logical memories were not re-solved.
11. **Pre-layout frequency?** 51.0 MHz slow / 66.6 MHz typ (core L4); 46.4 / 66.4 MHz with the command unit. No wire load.
12. **vs optimised Rocket software?** Software needs 647.7 MHz (40,484 cycles/sample). The accelerator needs a 37.9× lower clock, and 37.2× fewer cycles end to end on Rocket RTL.
13. **Descriptor interface correct and verified?** Yes: 22 cases × 2 backpressure modes, plus the Rocket-driven run.
14. **Ownership guarantees actually enforced?** Only declared-region checks: alignment, range, overlap, capacity, sequence, state-defined. Ownership itself is software-managed; there is no hardware firewall.
15. **Native ternary: complete accelerator advantage?** Yes vs INT8 at matched capacity (3.2–4.2× throughput/area, 3.5× lower SRAM energy). But the advantage is storage density, shared by INT2 and binary.
16. **Which workloads are compute-bound?** Weight-reuse regimes (batch ≥ 16, conv-like reuse) with resident weights. Batch-1 GEMV is balanced; off-chip weight streaming is memory-bound for all formats.
17. **Alternative coefficient sets better?** pow2 {0, ±1, ±2, ±4} is the best accuracy/area middle point (−0.36 pp vs INT8 at 3 b). It is conditional and modest.
18. **INT4 or another representation beats ternary?** On accuracy INT4 does (+1.45 pp), but not on throughput/area. Binary beat ternary on both in this short QAT (86.05%, 437.9 vs 351.5 MAC/cyc/mm² at batch 16), but this is plausibly a training artefact.
19. **Independent specialised arithmetic vs shared precision support?** No evidence for a separate unit. One engine sized for the chosen weight format captures the storage gain; lanes are a minor part of the area.
20. **Real EBM benefits?** Unknown: BLOCKED, no checkpoint.
21. **EF reduces total iterative state storage?** Yes, by 1–2 b/element (DEQ-style model). Below the 4-b threshold.
22. **Structured models preserve quality at lower cost?** LR + block-diagonal does not beat SVD + refit (−0.23 / −1.03 pp).
23. **New hypotheses surviving?** H-N1 (bandwidth invariance at matched capacity: a design rule, not novel) and H-N2 (1-bit residual dither, weak). H-N3 is untested.
24. **Ready for implementation?** The SSM subsystem (ssm_core2 L4 + ssm_cmd) for the next pre-layout steps.
25. **Conditional?** Ternary/≤ 2-b dense engine (needs a target application), pow2 coefficient set, frequency-aware memory placement (must be re-solved for v2), the coherent integration path.
26. **Second independent computational unit justified?** **No**, not on R25 evidence. The dense ≤ 2-b gain is real but not tied to a CCS application, and not unique to ternary.
27. **Next concrete milestone?** For ssm_core2 L4 + ssm_cmd:
    1. re-solve the macro mapping for the v2 inventory;
    2. gate-level power with real-clip switching activity;
    3. a coherent TileLink front-port client replacing the aperture protocol, with IRQ wired;
    4. a placement-aware timing estimate.

## Recommendation

Selected (justified combination):

- **A: advance the SSM subsystem.**
- **B: correct the remaining SSM items** (v2 macro mapping, single-port legality assertion, power, coherent client).
- **L: continue processor integration** (coherent path).
- **I: retain software techniques** (EF residual, int32-bounded MAC code).
- **K for any second hardware unit.**

Conditional, not selected:

- **C:** frequency-aware memory organisation, pending re-solve for v2.
- **D/E:** ternary or another ≤ 2-b dense engine, or pow2. Only if a concrete application regime is identified.

Not justified:

- **F:** independent low-precision units.
- **G:** EBM research continuation, which is blocked.
- **H:** structured representation research.
- **J:** reopening computational-memory architectures. CSRAM is not reopened.

## Failed configurations preserved

| Failure | Preserved at |
|---|---|
| v1 synthesis (HR2 fail) | `rtl/syn/out/core_L4` |
| v2 q-timing bug | `logs/rtl_check_L4_ssm_core2_pilot_v0_qbug.json` |
| ssm_cmd abort hang | `logs/a4_cmd_check_v1_aborthang.json` |
| Combinational-divide ssm_cmd | `logs/ssm_cmd_v0_combdiv.v` |
| 12-b product lane bug | `logs/B1_lanes_v0_prod12bug.log` |
| QAT v1 collapse | `logs/b3_qat_v1_*.json` |
| Stale-cache-line integration run | `logs/a5_integ_v1_stale_status_line.json` |
| CFLUSH trap probe | `rocket/probe` |
| A2 superseded pilots | `logs/a2_memory_pilot_v*.json` |

## Resources

Guarded experimental CPU: **3,035.6 s of 6,600 s** (46%). Small unguarded commands are not included: lint, interactive lane-TB debugging, filesystem search, compilation; estimated < 60 s.

| Phase | Allocated | Used | Note |
|---|---:|---:|---|
| P0 | 300 s | 9.6 s | |
| A1 | 720 | 385 | |
| A2 + HM4 | 720 | 964 | Over by 244 s: HiGHS multithreaded MILP. Documented reallocation from A3/A4 |
| A3 | 1,200 | 601 | v1 + v2 + lanes L8/L16 + formal |
| A4 | 480 | 111 | |
| A5 | 480 | 216 | Includes the integration build (40.5 s), runs and the CFLUSH probe |
| B | 1,620 | 640 | |
| C | 1,080 | 111 | |

- Wall time: start 2026-12-12 22:00:50 CET. The report was written about 23:20. No suspension was observed, so active time ≈ wall time, about 80 min to this point. The hard stop (04:00:50) was not approached.
- Workers: 1.
- No commits or pushes. The original Rocket, Kreacher, coherent-memory and R24 trees were not modified: the R24 SimAXIMem sha256 is unchanged, and `~/riscv/rtl/id/id.sv` was not touched.
