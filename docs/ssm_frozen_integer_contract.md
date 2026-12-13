# SSM frozen integer contract (R25 A1)

**Status:** A1 PASS. Evidence level 5: bit-exact software reference cross-checked against three independent implementations.

## Source of truth

The model is the unmodified R21 `models/sedge_int.py` (`build`, `run_int`). It is loaded read-only by `experiments/ssm_ref.py::load`.

Three configurations were tested:

| Name | R21 config | State width | B width | Rounding |
|---|---|---|---|---|
| S0 | int_conservative | 24 b | 16 b | nearest |
| S1 | int_reduced_S20_B9row | 20 b | 9-b rows | nearest |
| S2 | int_hwcost_S16EF8_B8row | 16 b | 8-b rows | EF, 8 residual bits |

The fractional width is FA = 15 and the schedule is STEP [1,1,5]: layer 2 runs on every 5th sample.

## Primitives (exact)

- **RQ(p, M, S)** = sign(p·M) · ((|p·M| + 2^(S−1)) >> S): round half away from zero, with S ∈ 1..31 and M an unsigned 16-bit value.
- **State update** (per complex state a):
  - T_p = ar·p − ai·q + RQ(accB_r) + bF_r + e_p
  - T_q = ar·q + ai·p + RQ(accB_i) + bF_i + e_q
  - p′ = sat16(RQ-style round(T_p / 2^15)), and likewise for q′.
- **EF residual (S2):** e′ = ((T − p′·2^15) >> 7) << 7.
- **Output:** y = sat16(RQ(accC + cB)); leaky = y ≥ 0 ? y : RQ(y, 655, 16); o = sat16(leaky + RQ(accS + sB)).
- **Head:** P = Σ o₂ over the window; P16 = sat16(RQ(P, MP, SP)); logits = Wh·P16 + bh.

## Documented contract change: S2′

Frozen S2 stores the EF residual unbounded. Under state saturation it grows without limit: 33 bits were observed on synthetic full-scale extremes (layer 2, 93 saturations).

S2′ therefore clamps the residual to [−2^14, 2^14]. That domain is 257 codes of 2^7, so the stored field is **9 bits**.

S2′ is identical to S2 whenever no state saturates:

- 4/4 real clips were checked bit-for-bit.
- The R20-W4 final split (573 clips) had 0 state saturations, so the published 80.10% S2 accuracy is unchanged.

The RTL implements S2′. The contract change is therefore **real-data identical, not universally identical**. On synthetic saturating inputs, S2 and S2′ logits differ (`logits_equal_frozen_vs_clamp: false` for sq_fullscale and dc_min).

## Verification (results/a1_contract.json)

Three implementations were compared:

- `scalar_ref`: pure Python ints, recording every intermediate;
- `fast_trace`: numpy;
- the unmodified `run_int`.

Coverage per configuration:

- 2 full real clips of 16,000 samples, about 12.34 M scalar intermediates each;
- 6 extreme stimuli (full-scale square, DC min/max, and others).

**Total mismatches: 0.**

Final-split accuracies are cited from R20-W4/R21 and were not recomputed: float 80.28%, S0 80.45%, S1 80.80%, S2 80.10%.
