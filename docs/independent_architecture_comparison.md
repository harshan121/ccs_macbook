# Independent architecture comparison (R25, required 18-field table)

Evidence levels follow the brief:

| Level | Meaning |
|---:|---|
| 1 | derivation |
| 2 | functional simulation |
| 3 | synthetic workload |
| 4 | real trained parameters |
| 5 | real application |
| 6 | processor RTL execution |
| 7 | arithmetic RTL verification |
| 8 | component synthesis |
| 9 | subsystem synthesis |
| 10 | integrated system |
| 11 | silicon |

## C1 — SSM streaming subsystem (ssm_core2 + ssm_cmd)

| Field | Value |
|---|---|
| Computational problem | Streaming 3-layer complex diagonal SSM (S-Edge), sample-by-sample, 16 kHz |
| Real application | Keyword spotting (Speech Commands subset, 35 classes); final split 573 clips |
| Mathematical representation | Diagonal complex recurrence; 8-b weights; 16-b states with a 9-b EF residual |
| Numerical contract | S2′ (S2 + residual clamp ±2^14). Identical to S2 on real data; differs only under state saturation |
| Application quality | 80.10% (S2; unchanged under S2′), vs float 80.28% |
| Arithmetic requirements | accB ≤ 27 b, U/T ≤ 35 b, RQ products ≤ 44 b; 6 + L multipliers (4 recurrence 16×16, 1 post 40×17, 1 leaky, L lane 8×16) |
| Complete memory capacity | Weights 2002 × 32 b (L4) + parameters + STATE 64 × 50 b + activations 320 × 16 b + U/y 64 × 88 b; about 101 kbit total |
| Memory traffic | About 3.05 M activation reads/s plus parameter and weight streams (A2 model); 0 external traffic after load |
| Hardware area | 0.462 mm² core logic (L4) / 0.587 mm² with the command unit, plus about 0.45 mm² SRAM macros (estimate) |
| Timing | 51.0 MHz slow-corner fmax vs 17.09 MHz required (33.5%), pre-layout |
| Estimated energy | A2 model: about 0.79–0.84 mW SRAM (v1 inventory, typ). Logic power not measured |
| Processor execution | Optimised Rocket software: 40,484 cycles/sample = 647.7 MHz needed. **Integrated on Rocket RTL** (isolated harness): CPU-driven descriptor run, logits bit-exact, 1,081 accelerator cycles/sample, 37.2× end-to-end vs software |
| Integration requirements | Built in simulation: MMIO doorbell/status + input aperture + DMA writes to never-cached lines (no L1 flush exists on this core). Product: coherent TL client still needed |
| Strongest baseline | Optimised bit-exact int32 C on BigRocket RTL (1.30× faster than R24) |
| Research contribution | Verified, timing-closed integer SSM with a bounded EF residual contract and a verified descriptor interface. Engineering contribution; not mathematically novel |
| Evidence level | **10 (integrated system execution, RTL simulation)**. 9 for subsystem synthesis; 7 plus formal for the arithmetic. Not 11 (no silicon) |
| Remaining limitations | No placement or wires; v2 macro mapping not re-optimised; single-port legality by construction only; non-coherent integration with idealised memory; logic power unmeasured |
| Recommendation | **A** (advance), **B** (correct the remaining items listed), **L** (processor integration) |

## C2 — Native ternary dense engine

| Field | Value |
|---|---|
| Computational problem | Dense GEMV/GEMM with ≤ 2-b weights |
| Real application | Fashion-MNIST MLP (QAT) |
| Mathematical representation | Ternary {−1, 0, 1} × per-channel scale; int8 activations |
| Numerical contract | Exact integer dot product, 32-b accumulator; scale in requant |
| Application quality | 85.16% vs INT8 86.65% (−1.49 pp, 3-epoch QAT) |
| Arithmetic requirements | Select/negate lane, 16-way adder tree |
| Complete memory capacity | 2 b/weight (1.6 packed): 0.54 Mbit for the MLP |
| Memory traffic | capacity/2048 weights/cycle per engine; SRAM energy 4.7 pJ/MAC (b1), 0.31 (b16) |
| Hardware area | Lane 23,737 µm² (3.2× smaller than INT8). Engine 3.03 mm² vs INT8 9.37 mm² (MLP, b1) |
| Timing | Lane fmax 85.0 MHz slow |
| Estimated energy | SRAM-access term only (above) |
| Processor execution | R24 ternary kernels on Rocket exist (not re-run) |
| Integration requirements | Standard GEMV engine interface (not built) |
| Strongest baseline | INT8 Booth engine at matched capacity; INT2 and binary engines |
| Research contribution | Quantified that the benefit is storage density, not arithmetic |
| Evidence level | 8 (component synthesis) + model; 5 for application quality |
| Remaining limitations | Engine is a model; requant area assumed; no engine RTL; P = 128 boundary; binary beats ternary in this QAT |
| Recommendation | **D conditional.** The frozen HB2 criterion passes, but the evidence equally supports any ≤ 2-b format, so **E** (choose by accuracy) is equally justified |

## C3 — Hardware-aware coefficient sets ({0, ±1, ±2, ±4}, {−2..2})

| Field | Value |
|---|---|
| Computational problem / application | As C2 |
| Mathematical representation | 3-b shift-select codes |
| Numerical contract | Exact |
| Application quality | pow2 86.29% (−0.36 pp vs INT8); set5 85.93% (−0.72 pp) |
| Arithmetic requirements | Shift-select + negate |
| Complete memory capacity | 3 b/weight |
| Memory traffic | SRAM 6.6 pJ/MAC (b1) |
| Hardware area | Lanes 30,978 / 27,229 µm² (1.31× / 1.15× ternary); engines 4.08 / 4.04 mm² |
| Timing | 75.8 / 83.6 MHz slow |
| Estimated energy | SRAM term only |
| Processor execution | Not run |
| Integration requirements | As C2 |
| Strongest baseline | INT4 (same accuracy as INT8 at 4 b) |
| Research contribution | Measured accuracy/storage point between ternary and INT4 |
| Evidence level | 8 + 5 |
| Remaining limitations | Short QAT; one model |
| Recommendation | **E conditional**: HB3 passes, but the advantage over INT4 is only 1.3× in engine throughput/area |

## C4 — INT4 engine

INT4 matches INT8 accuracy (86.61%) with a 52,245 µm² lane and an engine 0.43–0.51× ternary's throughput/area. HB4 FAIL: not preferred over ternary under the frozen rule.

It is the right choice when INT8-level accuracy is required. Evidence level 8 + 5. **Not recommended as a separate unit.**

## C5 — EF residual for iterative state

- Small learned DEQ-style model; saves 1–2 b/element; HC2 FAIL.
- Retained as a software/numerics technique for the SSM, where it is already used.
- Evidence level 4–5 (trained model, real dataset).
- Recommendation **I**.

## C6 — Low-rank + block-diagonal structured weights

- −0.23 / −1.03 pp vs SVD + refit; HC3 FAIL.
- Evidence level 5.
- **Not recommended** (no H).

## C7 — Learned EBM/EBT, diffusion/flow

- BLOCKED: no checkpoint exists.
- Evidence level: none.
- **G is not justified** by evidence. It may be revisited only with a checkpoint.
