# SSM subsystem synthesis (R25 A3/A4, HR2/HR3)

## Flow and caveats

- **Flow:** Yosys 0.71 (YoWASP) → ABC generic gates → 1:1 SG13G2 techmap → `dfflibmap`.
- **Timing estimate:** `sta.py`, NLDM tables at 0.1 ns input slew, fanout load + 2 fF stub, **no wires or placement**.
- **SRAM macros:** black boxes. Clk-to-q 6.48 ns, the worst-case of the 512x64 macro in the selected organisation; setup 0.69 ns. Macro area is **excluded** from the logic area.
- **Corners:** slow (1.08 V, 125 °C) and typical (1.20 V, 25 °C).
- **Multipliers:** `-booth`.

This is **pre-layout synthesis, not silicon**. Wire load after placement will lower fmax.

## Results

| Design | Logic area | Cells | Flops | Critical path slow / typ | fmax slow / typ | Required at 16 kHz | HR2 |
|---|---:|---:|---:|---|---|---:|---|
| v1 ssm_core L4 | 634,523 µm² | 34,373 | 6,395 | 37.66 / 26.24 ns | 26.6 / 38.1 MHz | 37.4 MHz | **FAIL** (required > slow fmax) |
| v2 ssm_core2 L4 | 461,774 µm² | 27,819 | 4,216 | 19.60 / 15.01 ns | 51.0 / 66.6 MHz | 17.09 MHz | **PASS** (33.5% of slow fmax) |
| v2 ssm_core2 L8 | 512,401 µm² | 31,407 | 4,469 | 20.26 / 16.20 ns | 49.4 / 61.7 MHz | 10.93 MHz | PASS (22.1%) |
| v2 ssm_core2 L16 | 612,207 µm² | 38,562 | 4,979 | 21.55 / 16.91 ns | 46.4 / 59.1 MHz | 8.89 MHz | PASS (19.2%) |
| ssm_cmd + ssm_core2 L4 | 586,969 µm² | 36,244 | 5,162 | 21.56 / 15.07 ns | 46.4 / 66.4 MHz | 17.09 MHz | PASS (36.8%) |

- The command front end adds about 125,000 µm². It is dominated by the 512-b descriptor register, 64-b address and range comparators, and the sequential divider.
- **HR3: PASS.** Every synthesis completed with 0 unresolved cells.

## SRAM macro area (not in the table above)

The A2 M3 organisation (v1 inventory) is 0.45 mm² of macros. With v2's U/y SRAMs replacing about 0.42 mm² of v1 register files at the assumed register cost, the v2 total of logic plus macros is about **0.9–1.0 mm²**. This is an estimate: the v2 macro mapping was not re-solved (see `ssm_physical_memory_optimization.md`).
