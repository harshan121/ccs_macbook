# New mathematical hypotheses (R25 C3, C5, C6)

The open-discovery budget was kept small. No literature collection was done (no web access was used), so prior-art status below is from general knowledge and is marked as such.

Each mechanism follows the brief's six steps (formulation, problem, benefit, baseline, implementation, experiment).

## H-N1: Matched-capacity bandwidth invariance (analytical, tested in the B model)

1. **Formulation.** For a weight-resident engine built from macros of depth D and width w, supply = Σ macros × w/b = (C·b/(D·w))·(w/b) = C/D weights/cycle, **independent of b**.
2. **Problem.** Choosing a weight format for an on-chip-resident dense model.
3. **Benefit.** Low-bit formats cannot raise attainable throughput at matched capacity; their gain is entirely area and energy, plus lane area.
4. **Baseline.** The INT8 engine.
5. **Implementation.** Engine sizing should start from SRAM area per bit, not lane area.
6. **Experiment.** `b2_engine.py`: every best design reaches 136–192 MAC/cycle, while area varies 4.5×.

**Survives** as a design rule. Not mathematically novel: it is a direct consequence of fixed macro depth.

## H-N2: One-bit residual dithering for iterative states

1. **Formulation.** Store sign(r) of the quantization residual and re-inject ±lsb/4 at the next iteration.
2. **Problem.** State storage of iterative or recurrent models.
3. **Benefit.** Measured 2 b/element saving (R3) on the DEQ-style model.
4. **Baseline.** Plain fixed point; multi-bit EF.
5. **Implementation.** +1 bit per state and one adder.
6. **Experiment.** C2.

**Survives as a weak effect** (HC2 needs 4 b). Not novel: it is a form of error diffusion / noise shaping. Worth one test on the SSM, which already uses 9-b EF: could a 1–2 b residual replace it, if the 80.10% is preserved?

## H-N3: Block scaling costs nothing at the lane

1. **Formulation.** A per-block scale applied after accumulation belongs to the existing requant stage.
2. **Problem.** Block-scaled low-precision formats.
3. **Benefit.** No lane area.
4. **Baseline.** Per-tensor scaling.
5. **Implementation.** The scale must be carried with the accumulator.
6. **Experiment.** Not run.

**Untested**: argued only (evidence level 1).

## H-N4: Algebraic simplification of the SSM input layer (C3)

1. **Formulation.** Layer 0 has I0 = 1, so U = RQ(B·x) is a per-state scaling of a scalar input. The 64 B-row MACs could become 64 scaled copies of one product: B_a·x then RQ. This is already what the MAC computes.
2. **Benefit.** Only scheduling: 1-cycle MAC groups stall on the post pipeline (`hm4_v2`). A dedicated path would save about 16 cycles/sample of 1,068 (1.5%).

**Not worth hardware.**

## Rejected or blocked

| Item | Status | Detail |
|---|---|---|
| Structured LR + BD | Rejected | HC3, −0.23 / −1.03 pp |
| Learned EBM/EBT | Blocked | HC1 |
| Diffusion / flow | Blocked | HC4 |
| Exact equilibrium (DEQ) representations | Not assessed properly | The trained model did not reach its fixed point in 24 iterations |
