# Memory ownership and ordering (R25 A4)

## Ownership is SOFTWARE-MANAGED

The command unit only checks the regions a descriptor *declares*: alignment, range, overlap and capacity. It has no MPU, no IOMMU and no bus-level enforcement. It **cannot** stop the CPU, or another master, from touching an input, output or status region while a descriptor executes.

Software must follow these rules:

1. **Before the doorbell:** the descriptor, input buffer, output slots and status record are written and visible to the device (see "Caches" below). Ownership of these regions passes to the device at the doorbell.
2. **During execution:** software must not write the input, output or status regions, or the descriptor. Doing so gives undefined results. This is not detected.
3. **Release:** ownership returns to software when the completion record's `valid` word reads 1 for the descriptor's seq, or when the done/IRQ pulse is observed. After an abort (code 14), all regions are released; the slots written so far hold complete windows only.

Hardware-enforced ownership (bus firewall or IOMMU) was **not implemented**. Claiming it would be false.

## Ordering guarantees (as implemented and tested)

- **One outstanding memory transaction at a time, in order.** Every write is accepted before the next request is issued.
- **Completion record is written last:** after all result slots, word0 (seq, code, windows) and then word1 (samples, valid = 1). A reader that polls `valid` and then reads word0 sees a complete record, given an in-order memory system. This was verified on every descriptor in both backpressure modes.
- **No slot writes for rejected descriptors.**
- **Fatal status-address errors write nothing.**

## Caches (integration constraint)

Rocket's L1 D-cache is write-back. If the unit is attached as a non-coherent master (for example on the MMIO or system bus without probes), software must write back the descriptor and input lines before the doorbell, and invalidate output and status lines before reading them.

Rocket's custom `CFLUSH.D.L1` is **not implemented** in this BigRocket build: it traps with mcause 2 (`rocket/probe`). The executed integration therefore uses a coherence-safe protocol instead:

- uncached MMIO stores into a device input aperture;
- results written to never-cached lines, one 64-B line per record;
- completion polled through an MMIO status register.

A 16-B record stride reproduced the stale-line hazard. See `ssm_riscv_integration.md`. The product option is a coherent front-port client.
