# SSM RTL verification (R25 A3, HR1/HA4)

**HR1: PASS** for both v1 and v2.

**Evidence level:** RTL simulation (Verilator 5.032) against an independent Python streaming reference. The reference (`stream_ref`, S2′) was itself verified in A1 against `scalar_ref` and the unmodified `run_int`.

## Compared quantities, per sample and per row

- U (real and imaginary)
- p, q
- EF codes ep, eq (×128)
- y, o for every layer
- state index order
- P16 at every window
- logits, both through the trace port and through the `out_valid/out_ready` handshake

## Full suite, L = 4 (`results/rtl_check_L4_ssm_core2_full.json`; v1: `rtl_check_L4_full.json`)

| Test | Samples | Windows | Backpressure | Values compared | Mismatches |
|---|---:|---:|---|---:|---:|
| 4 real clips, reset between clips | 64,000 | 4 | no | 28,979,736 | 0 |
| Extremes + flush | 20,000 | 5 | no | 9,056,670 | 0 |
| Backpressure (random in_valid gaps, random out_ready) | 11,000 | 2 | yes | 4,981,068 | 0 |
| Partial final block (15,993 samples, then flush) | 15,993 | 1 | no | 7,241,838 | 0 |
| Long 3 s stream without reset | 48,000 | 3 | no | 21,734,802 | 0 |
| **Total** | | | | **71,994,114** | **0** |

The verification items covered are:

- real data;
- extremes;
- reset;
- backpressure on both interfaces;
- a partial block;
- a ≥ 3 s run;
- state persistence across windows;
- flush.

L = 8 and L = 16 passed the pilot suite: 498,482 values each, 0 mismatches.

## Bugs found and fixed during verification

**v1:**

- The parameter index used the post row instead of the state index during the recurrence, so every state had the same parameters.
- The CYC column mapping in the checker was wrong.

**v2:**

- The q value was written one cycle late from a non-registered pipeline value. Pilot: 125,327 mismatches → 0 after adding the `q8` register. The failed pilot is preserved in `logs/rtl_check_L4_ssm_core2_pilot_v0_qbug.json`.

## Component tests and formal (HA4)

- **Component tests:** A1 tested every primitive (RQ, rounding, saturation, residual, leaky, head) on 12.34 M intermediates per clip plus extremes, with 0 mismatches. Lane, decoder and command-unit components are covered in their own documents.
- **Formal** (`rtl/formal`, yosys `sat -prove` over the full input space):
  - v2 recurrence round/saturate/residual (stages 5–7) ≡ v1 `rnd_sat`/`rcode` for all 2^40 values of T: **SUCCESS**.
  - v2 split RQ rounding (stages 4–5) ≡ v1 `rq_res` for all 57-b products and shifts 1..31: **SUCCESS**.
  - A negative control (rounding constant 16383) produces a counterexample (FAIL), so the proofs are not vacuous.
  - **Not proved formally:** the 40×17 multipliers (same expression in both cores), control and FSM equivalence (covered only by simulation), and single-port legality (by construction only).

**HA4: PASS.** Components: 0 mismatches. Formal: 2/2 proved, reported separately as the brief requires.
