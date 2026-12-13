# Iterative state representations (R25 C2, HC2)

**HC2: FAIL.** No representation saves ≥ 4 total stored bits per state element against plain fixed point at equal accuracy.

## Model

This is a **small learned iterative model (DEQ-style)**. It is not an EBM or EBT, and it was trained here.

- Fixed point: z = (1 − 0.5)·z + 0.5·tanh(W z + U x + b), with 128 states and 24 damped iterations.
- Training: backprop through the last 6 iterations, 3 epochs on Fashion-MNIST (55k), 2 seeds.
- Float accuracy: 86.66% and 86.64%.

**Caveat: the fixed point is NOT fully converged at 24 iterations.** The max |Δz| per iteration at the end is 0.039 (seed 0) and 0.063 (seed 1). So this measures a 24-step iterative map, not an exact equilibrium.

## Representations (all stored bits per element counted)

| Rep | Stored bits per element | Description |
|---|---|---|
| R0 | B | plain fixed point in [−1, 1], quantized every iteration |
| R1 | B + E | fixed point + error-feedback residual stored with E bits, added before the next quantization (the SSM EF idea) |
| R2 | B + 0.25 | block floating point: B-bit mantissa + a 4-b exponent shared by 16 elements |
| R3 | B + 1 | fixed point + 1-bit residual: the sign of the error, re-injected as ±lsb/4 |

## Minimum total bits reaching float − 0.2 pp

| Seed | R0 | R1 | R2 | R3 | Best saving |
|---:|---:|---:|---:|---:|---:|
| 0 | 6 | 5 (3 + 2) | 6.25 | **4** (3 + 1) | 2 b |
| 1 | 7 | 5 (3 + 2) | 7.25 | **5** (4 + 1) | 2 b |

## Findings

- Residual storage (EF, including the 1-bit sign variant) **does** buy 1–2 bits of state at equal accuracy, for the same reason it works in the SSM: it removes the quantization bias of a contracting iteration.
- 2 bits is half the HC2 threshold.
- Block floating point does not help: the state is tanh-bounded, so the shared exponent is wasted.
