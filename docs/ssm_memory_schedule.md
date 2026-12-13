# SSM memory schedule and cycle model (R25 A2/A3, HM4)

## v1 core (ssm_core.v): sequential posts, 1 multiplier in the recurrence

- Measured: 2,337 busy cycles per sample (L = 4).
- Analytic cycle model (`hm4_cycles.json`): predicted 149,567,968 vs measured 149,568,024, error −3.7e−7. **HM4 PASS.**

## v2 core (ssm_core2.v): pipelined, timing-closed

Per sample, for each active layer (layer 2 only on every 5th sample):

1. **B phase.** ceil(2n/L) MAC groups of (1 + i + 2) cycles. Each group's accumulators are snapshotted, and the 7-stage post pipeline issues one row per cycle while the next group's MACs run.
2. **Recurrence.** One state is issued every 2 cycles. STATE SRAM reads fall on even cycles and writes 7 cycles later on odd cycles, so a single-port macro is legal. Four 16×16 multipliers are used, followed by an 8-stage drain.
3. **C phase.** ceil(o/L) groups with len = 2n. They read the [p; q] vector from activation bank B, and write leaky y to the YB SRAM at post stage 6.
4. **S phase.** ceil(o/L) groups with len = i. The skip input bank and output bank differ:

   | Layer | Reads | Writes |
   |---|---|---|
   | 0 | A (x) | B (o0) |
   | 1 | B (o0) | A (o1) |
   | 2 | A (o1) | the P accumulator |

5. **Window head** (once per window). The P phase writes P16 into bank B; the H phase computes and emits 35 logits.

## Measured and modelled cycles (v2)

| Lanes | Measured cycles/sample (pilot clip) | Analytic model error | Required clock at 16 kHz |
|---:|---:|---:|---:|
| 4 | 1,068 | −0.04% | 17.09 MHz |
| 8 | 683 | −0.06% | 10.93 MHz |
| 16 | 555 | −0.07% | 8.89 MHz |

**HM4 (v2): PASS**, max |error| 0.07% (`results/hm4_v2.json`). The model was derived from the FSM, not fitted. The full L = 4 suite (5 tests) measured 1,068.1–1,068.2 cycles/sample in every test, with and without backpressure.

## Port legality (single-port macros)

Each logical memory has at most one access per cycle:

- **Weights:** read every MAC cycle, never written.
- **Activation banks:** in the S phase, the post writes go to the bank the MAC does not read. In the C phase, the MAC reads bank B and the posts write only the YB SRAM. The recurrence writes bank B on two consecutive cycles per state, when no MAC runs.
- **STATE:** read and write on alternate cycles.
- **Parameter ROMs:** single read per cycle (post issue or recurrence issue, never both).

The behavioral model (`sram.v`) has separate read and write ports. Single-port legality was checked by construction (schedule), **not by an assertion in simulation**. This is a stated gap.
