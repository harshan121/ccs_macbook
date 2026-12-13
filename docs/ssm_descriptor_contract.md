# SSM descriptor contract (R25 A4, HD1/HD2)

**HD1: PASS. HD2: PASS.**

The contract is in `rtl/ssm/ssm_desc.h` and implemented in `rtl/ssm/ssm_cmd.v`. The header's `_Static_assert`s compile with host gcc and with riscv gcc 13.4 for both the default and the `-march=rv64gc -mabi=lp64d` targets.

## Descriptor: exactly 64 B, little-endian, naturally aligned, no padding

| Offset | Field | Rule |
|---:|---|---|
| 0 | magic u32 | 0x444D5353 ("SSMD") |
| 4 | version u16 | 1 |
| 6 | op u8 | 1 RUN_WINDOWS, 2 RESET_STATE |
| 7 | flags u8 | 1 RESET_BEFORE, 2 IRQ, 4 FLUSH_END |
| 8 | model_id u16 | must equal the build's MODEL_ID (1) |
| 10 | state_id u16 | 0 (one persistent state context in this build) |
| 12 | seq u32 | strictly increasing over accepted descriptors |
| 16 | cfg_hash u32 | hash of the frozen numerical contract (S2′) = 0x53325031 |
| 20 | in_len u32 | int16 samples |
| 24 | in_addr u64 | 8-B aligned |
| 32 | out_addr u64 | 16-B aligned |
| 40 | status_addr u64 | 16-B aligned |
| 48 | out_cap u32 | bytes available at out_addr |
| 52 | win_len u32 | 1..327,675 samples |
| 56 | reserved u64 | must be 0 |

## Result and completion record

- **Result:** 35 × int32 logits = **140 B** per window, in a **144-B slot**. Bytes 140..143 are written as 0. Slot w is at out_addr + 144·w.
- **Completion record** (16 B at status_addr): seq u32 · code u16 · windows u16 · samples u32 · valid u32.

## Modes

| Mode | Meaning |
|---|---|
| P1 MMIO | Doorbell = the descriptor address. Done and IRQ pulses plus a `last_code` register. No other MMIO data path. |
| P2 | Autonomous descriptor execution: fetch 8 words → sequential 33-step divide (window count) → validate → run → write slots → write completion. |
| P3 | Persistent streaming: RUN without RESET_BEFORE continues the state and the window position across descriptors. A partial window carries over unless FLUSH_END is set. |

## Validation order (first failure wins)

1. MAGIC (1)
2. VERSION (2)
3. OP (3)
4. RSVD (13)
5. MODEL (4)
6. HASH (5)
7. STATE (6)
8. SEQ (12)

RUN descriptors are then also checked for:

1. undefined state without RESET_BEFORE (6)
2. ALIGN (8)
3. LEN (7: zero length, window 0 or > 327,675, or a window change mid-window)
4. RANGE (9)
5. CAP (11)
6. OVERLAP (10: any pair of input, output and status regions)

If status_addr itself is invalid (misaligned or out of range), no completion record can be written. The unit reports `last_code = 0xFFFF` in its register only and performs **no memory writes**.

A rejected descriptor writes only its completion record. It changes neither the state, the window position nor the last accepted seq.

## Interface tests (`experiments/a4_cmd_check.py`, `rtl/ssm/tb_cmd.v`, results/a4_cmd_check.json)

One persistent-state sequence of 22 descriptors was run twice: memory backpressure off, then on (random ready, 1–3 cycle read latency). Window = 40 samples.

**Result: 44/44 PASS.** 0 out-of-range accesses; 324 logit words compared against `stream_ref`, 0 mismatches.

| # | Case | Expected | Verified |
|---:|---|---|---|
| 1 | P2 RUN with RESET_BEFORE, 100 samples | 0, 2 windows | logits = reference |
| 2 | P3 continue 70 samples + FLUSH_END + IRQ | 0, 3 windows, IRQ | logits; IRQ asserted |
| 3–9 | bad magic / version / op / reserved / model / hash / state id | 1 / 2 / 3 / 13 / 4 / 5 / 6 | completion only, no slot writes |
| 10 | duplicate seq | 12 | |
| 11 | misaligned input | 8 | |
| 12 | zero length | 7 | |
| 13 | output beyond memory | 9 | |
| 14 | capacity overflow | 11 | |
| 15 | input/output overlap | 10 | |
| 16 | misaligned status address | fatal 0xFFFF | **zero** memory writes |
| 17 | P3 continue 50 samples, after 16 rejected descriptors | 0, 1 window | logits = reference: rejected descriptors left the state untouched |
| 18 | window-length change mid-window | 7 | |
| 19 | abort during execution (60,000 cycles) | 14 | completed windows' logits = reference; state marked undefined |
| 20 | RUN on undefined state | 6 | |
| 21 | RESET_STATE | 0 | |
| 22 | P3 after reset, 45 samples + flush | 0, 2 windows | logits = reference |

For every descriptor, the test also checked that:

- the completion record was the **last two writes**, word0 then word1 with valid = 1;
- every slot write fell inside the declared output region.

## Bugs found and fixes made

- Found by the tests: `rpend` stayed set after a mid-word abort, so the unit hung. Fixed. The failing run is preserved in `logs/a4_cmd_check_v1_aborthang.json`.
- Fixed by review before the first test run: the unit's combinational 32-b divide was replaced by a sequential divider before synthesis. The original is kept in `logs/ssm_cmd_v0_combdiv.v`.
- Also fixed by review before the first test run: the partial last input word could feed past in_len (`rpend` is now cleared at in_len), and the window count ignored RESET_BEFORE (it now uses window position 0).
