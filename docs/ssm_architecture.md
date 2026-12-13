# SSM accelerator architecture (R25 A3)

This is a **pre-layout RTL architecture**, not a frozen CCS architecture. No physical design was done.

## Blocks

- **ssm_core2** (`rtl/ssm/ssm_core2.v`): the streaming S-Edge SSM, contract S2′.
  - **Interface:**
    - stream in: `in_valid/in_ready`, command: 0 sample, 1 reset, 2 flush;
    - logits out: `out_valid/out_ready/out_last`;
    - window length `win`;
    - trace port, and the `cyc_busy` / `n_samples` counters.
  - **MAC array:** L output-stationary lanes. Each lane does an 8-b weight × 16-b activation MAC into a 32-b accumulator. Weights are stored lanes-across-rows, group-major (`wmem.hex`).
  - **Snapshot + post pipeline** (7 stages, 1 row/cycle): bias add → 40×17 multiply → |p| + 2^(s−1) → shift/negate → saturate/route → leaky multiply → leaky round. The post pipeline overlaps the next MAC group.
  - **Recurrence pipeline** (8 stages, 4 multipliers, 1 state per 2 cycles): T assembly → round → saturate → 9-b residual clamp → STATE write.
  - **Memories (11 logical, single-port):**

    | Memory | Size | Kind |
    |---|---|---|
    | wmem | 2002 × 8L b (L = 4) | ROM |
    | activation bank A | 128 × 16 | RAM |
    | activation bank B | 192 × 16 | RAM |
    | pst | 53 b | ROM |
    | pbf | 72 b | ROM |
    | pout | 106 b | ROM |
    | bh | 32 b | ROM |
    | STATE | 50 b | RAM |
    | UBR | 64 × 36 | RAM |
    | UBI | 64 × 36 | RAM |
    | YB | 64 × 16 | RAM |

- **ssm_cmd** (`rtl/ssm/ssm_cmd.v`): descriptor front end (P2 autonomous descriptor execution, P3 persistent streaming), memory master, completion records. See `ssm_descriptor_contract.md`.

## Lane alternatives (v2; all verified on the pilot suite with 0 mismatches)

| L | Cycles/sample | Required MHz | Logic area (slow corner, macros as black boxes) | fmax slow / typ | Required / slow fmax |
|---:|---:|---:|---:|---|---:|
| 4 | 1,068 | 17.09 | 0.462 mm² | 51.0 / 66.6 MHz | 33.5% |
| 8 | 683 | 10.93 | 0.512 mm² | 49.4 / 61.7 MHz | 22.1% |
| 16 | 555 | 8.89 | 0.612 mm² | 46.4 / 59.1 MHz | 19.2% |

**Recommended lane count: L = 4.** It has the smallest logic area and already sits under the HR2 50% margin.

- L = 8 lowers the clock by 36% for +11% logic area. Whether that pays depends on dynamic-vs-leakage power, which was not measured.
- L = 16 is dominated by post and recurrence cycles, which are lane-independent.

## v1 → v2

The v1 core (`ssm_core.v`) remains verified: 71,994,114 values compared, 0 mismatches. But it needed 2,337 cycles/sample, i.e. 37.4 MHz, above its 26.6 MHz slow-corner fmax, so **HR2 FAILED for v1**. That failed configuration is preserved in `rtl/syn/out/core_L4`.

v2 is numerically identical and keeps the same ports and trace format. It also re-passed the full suite with 0 mismatches.
