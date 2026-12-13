# Native low-precision lanes (R25 B1–B4, HB1)

**HB1: PASS.** All 7 lanes match their integer reference with 0 mismatches.

## The lane

One lane is a 16-element dot product of weight codes × signed int8 activations, plus a 32-b accumulator (`rtl/lanes/dot16.v`). Inputs and the accumulator are registered, so timing is register-to-register. Multiplier modes are synthesised with `-booth`. Flow and caveats are as in `ssm_synthesis_report.md` (pre-layout, no wires).

Testbench (`rtl/lanes/tb_dot16.v`):

- **Exhaustive:** every valid code × every int8 activation (including −128) × every one of the 16 positions.
- **Random:** 20,000 random vectors accumulated in runs of 1–8.
- **Extremes:** all-(−128) activations with every code, accumulated 64 times.

The reference is an integer value table, independent of the RTL decode logic.

| Mode | Weight set | Bits | Implementation | Checks | Mismatches | Area µm² | Cells | Flops | fmax slow / typ |
|---|---|---:|---|---:|---:|---:|---:|---:|---|
| N4 INT8 | −128..127 | 8 | Booth multiplier | 1,154,784 | 0 | 75,973 | 5,717 | 290 | 67.8 / 96.2 MHz |
| INT4 | −8..7 | 4 | multiplier | 156,384 | 0 | 52,245 | 3,945 | 226 | 73.2 / 104.1 |
| INT2 | −2..1 | 2 | multiplier | 106,464 | 0 | 29,407 | 2,057 | 194 | 73.2 / 104.0 |
| Ternary | {−1, 0, 1} | 2 | select / negate | 106,464 | 0 | 23,737 | 1,614 | 194 | 85.0 / 121.3 |
| Binary | {−1, +1} | 1 | conditional negate | 98,144 | 0 | 22,432 | 1,475 | 178 | 86.9 / 123.9 |
| {−2..2} | 5 levels | 3 | shift-select | 123,104 | 0 | 27,229 | 1,829 | 210 | 83.6 / 118.5 |
| {0, ±1, ±2, ±4} | 7 levels | 3 | shift-select | 123,104 | 0 | 30,978 | 2,073 | 210 | 75.8 / 108.1 |

- The packed-ternary decoder (`rtl/lanes/tdec5.v`: 5 trits per byte, base 3) is exhaustively verified over 256 codes. It is 2,788 µm² with 404 MHz slow-corner fmax.
- The first lane run had a 12-bit product width. That is too narrow for INT8 (|product| ≤ 2^14) and gave 744,899 mismatches. The bug was fixed to 16 bits and all modes were re-run; the failing log is in `logs/B1_lanes_v0_prod12bug.log`.

## Interpretation

- Removing the multiplier buys at most **3.2×** in lane area (INT8 → ternary). Below 2 bits the gain flattens: binary is only 5% smaller than ternary, because the 16-way adder tree, the activation registers (128 flops) and the 32-b accumulator are common to all modes.
- Mixed precision and block-scaled modes (N5/N6) were **not** built as separate lanes. A block scale is applied after accumulation in the shared requant stage, so it adds no per-MAC hardware: per-block scale handling equals the RQ unit already present in the SSM post pipeline. This is a reasoned statement, not a measurement.
