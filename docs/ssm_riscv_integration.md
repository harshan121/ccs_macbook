# SSM ↔ RISC-V integration (R25 A5): executed in an isolated Rocket RTL harness

**Status: PASS (isolated integration, RTL simulation).** Evidence level 10 (integrated system execution), with these limits:

- Verilator simulation of generated RTL, not silicon;
- idealised 1-cycle main memory;
- a non-coherent device using a coherence-safe protocol (not a coherent TileLink client).

## Build (no original or R24 tree modified)

- `rocket/integ/gen` is a **copy** of the R24 generated harness (`r24.../rocket/gen`). The R24 files are unchanged (same sha256 as before the copy).
- `SimAXIMem.sv` (copy): an MMIO read of offset 0x1008 returns the device status register (3-line mux). All other reads and writes are unchanged.
- `r25_tlmem.sv` replaces `r24_tlmem.sv` and keeps the module name, so the generated TestHarness is untouched. It contains:
  - the unchanged R24 TileLink memory responder;
  - an `ssm_cmd` + `ssm_core2` (L4) instance;
  - a 64 KiB input aperture filled by snooping the CPU's uncached MMIO writes;
  - a backdoor write port into main memory for result slots and completion records.
- `rocket/integ/build_vsim.sh` builds `VSimR25`: 40.5 CPU-s. The build directory is excluded from the archive.

## Why this protocol: no L1 flush on this core

`rocket/probe/cflush_probe.S`, run on the unmodified R24 binary, shows that Rocket's custom `CFLUSH.D.L1` (0xFC000073) **traps with mcause 2** (illegal instruction, mepc 0x8000003C). This BigRocket configuration has no flush or discard instruction, so a DMA that reads or writes cached main memory cannot be made correct by software.

The protocol used instead:

1. **CPU → device.** The descriptor and int16 input are written with **uncached MMIO stores** to 0xF010_0000+. The device sees them at 0x803F_0000+ through its input aperture.
2. **Doorbell.** MMIO store of the descriptor address to 0xF000_1000.
3. **Completion.** The CPU polls the **MMIO** status register 0xF000_1008 (completion count | busy | last_code).
4. **Device → CPU.** Result slots and the completion record are written by DMA into main-memory lines **the CPU has never touched**. The CPU reads them only after completion, with **one 64-B cache line per record** and per slot.

**Negative control (preserved):** the first run placed the cold and warm completion records 16 B apart, in the same cache line. The warm run read the stale cached line: all zeros, while the logits in fresh lines were correct (`logs/a5_integ_v1_stale_status_line.json`). With a 64-B stride the record is correct. This demonstrates the hazard the protocol avoids.

## Result (`results/a5_integ.json`; clip 16, T = 80 samples, reset + flush, kmain run twice)

| Metric | Value |
|---|---|
| Logits read by the CPU vs `stream_ref` (S2′) | **bit-exact (35/35)** |
| Completion record | seq 2, code 0, windows 1, samples 80, valid 1 |
| Device DMA errors | 0 |
| CPU setup (descriptor + 20 input words over MMIO) | 356 cycles |
| Accelerator time (doorbell → status) | 86,510 cycles = **1,081 cycles/sample** (core 1,068 + fetch/validate/head/slot writes) |
| CPU readback (35 logits + record) | 291 cycles |
| Whole kmain, warm | 87,174 cycles |
| Same work in optimised software (A5) | 80 × 40,484 = 3,238,696 cycles → **37.2× end-to-end** |
| CPU busy with real work | 0.74% (the rest is polling; it could sleep on IRQ, not wired) |

## Remaining limitations

- **Input path.** MMIO stores cost CPU time: 356 cycles for 28 stores (8 descriptor + 20 input words), about 13 cycles per 64-b store of 4 samples. For 16 kHz streaming that is about 52 k cycles/s, negligible against the 647.7 M cycles/s of software compute.
- **Memory latency.** Real DRAM latency is not modelled.
- **IRQ** is not wired to the PLIC.
- **Coherent alternative not built:** a TileLink client on the front port would remove the aperture and the fresh-line rule.
- **Only one descriptor shape** (reset + flush) was run on Rocket. The full 22-case interface suite ran against the standalone testbench (A4).
