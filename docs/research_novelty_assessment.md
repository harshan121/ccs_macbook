# Research novelty assessment (R25)

Prior-art statements are from general knowledge. **No prior-art search was performed in R25.**

| Result | Novelty | Contribution type |
|---|---|---|
| Bounded EF residual contract (S2′) with exact 9-b domain and endpoint analysis | Low. EF / noise shaping is established; the bound analysis is specific to this model | Engineering correctness |
| Verified, timing-closed integer SSM RTL (72 M values bit-exact, formal proofs of the pipelined arithmetic) | Low as mathematics; solid as an artefact | Engineering |
| Exact MILP memory placement for single-port macro sets | Low (standard formulation) | Engineering; quantified 11.6% power from placement alone (M0 → M1) |
| Descriptor contract with tested ordering and ownership semantics | None (standard practice) | Engineering |
| Matched-capacity bandwidth invariance (H-N1) | None as mathematics; useful framing | Analysis |
| Native ternary benefit = storage density, not arithmetic | Low; consistent with the BitNet-era literature from general knowledge | Quantified for SG13G2 |
| Hardware-aware coefficient sets (pow2: −0.36 pp at 3 b) | Low; power-of-two quantization is established | Measured data point |
| EF residual for iterative state, 1–2 b saving | Low (error diffusion) | Negative w.r.t. the 4-b threshold |
| LR + block-diagonal vs SVD + refit | None; negative result | Negative |

**Overall:** R25 contributes verified engineering artefacts and calibrated negative and conditional results. It makes **no claim of fundamental mathematical novelty**.
