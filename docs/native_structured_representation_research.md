# Structured weight representations (R25 C4, HC3)

**HC3: FAIL.**

## Hypothesis

A low-rank + block-diagonal weight (W = U Vᵀ + blockdiag(B₁..B₁₆)) trained from init beats truncated SVD + refit at matched parameters by ≥ 0.5 pp. This is a stronger hypothesis than the R24 MNIST low-rank experiment, which was not repeated.

## Setup

- Model: Fashion-MNIST MLP 784-256-256-10. Both hidden layers are structured; the output layer is dense.
- Same Adam / cosine recipe, 2 seeds.
- The structured model trains 3 epochs from init.
- The baseline trains a dense model for 2 epochs, takes a truncated SVD at the same parameter count, and refits it for 1 epoch.

## Results (mean of 2 seeds)

| Budget (layer-1 / layer-2 params) | LR + BD from init | SVD + refit | Δ | Dense, 2 epochs (reference) | SVD before refit |
|---|---:|---:|---:|---:|---:|
| 29,184 / 8,192 (r 16/8 + 16 blocks vs SVD rank 28/16) | 85.86% | 86.09% | **−0.23 pp** | 85.63% | 85.34% |
| 20,864 / 6,144 (r 8/4 + 16 blocks vs SVD rank 20/12) | 84.83% | 85.86% | **−1.03 pp** | 85.63% | 85.11% |

## Finding

At these budgets, the block-diagonal part is a worse use of parameters than extra rank, and the gap widens as the budget shrinks.

SVD + refit even slightly exceeds the 2-epoch dense model, likely because of the extra refit epoch.

No evidence supports a hardware block for block-diagonal-plus-low-rank structure on this workload.
