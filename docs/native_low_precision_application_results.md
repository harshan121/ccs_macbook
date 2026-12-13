# Native low-precision application results (R25 B7)

**Application:** Fashion-MNIST, local copy `~/hdc-r4a/data/raw/fmnist`. 55k training samples (a seeded random subset of 60k), with the 10k test set reported. No selection on test; no early stopping.

**Model:** MLP 784-256-256-10 (268,800 weights). **All three layers use the same weight format**; there is no high-precision first or last layer.

**Recipe v2, identical for every format:**

- Adam 1e-3, quantizer scales at 1e-5;
- cosine schedule, 3 epochs, batch 128;
- torch 2.15 CPU, 1 thread;
- activations int8 fake-quant: LSQ scale, 0..127 after ReLU;
- weights: per-output-channel LSQ scale, projection to the format's level set, straight-through estimator;
- seeds 0 and 1.

Training cost: 197 CPU-s for all 16 runs.

| Format | Seed 0 | Seed 1 | Mean | Δ vs INT8 |
|---|---:|---:|---:|---:|
| FP32 | 86.58 | 86.64 | 86.61 | −0.04 |
| INT8 | 86.81 | 86.50 | 86.65 | 0 |
| INT4 | 86.82 | 86.40 | 86.61 | −0.04 |
| INT2 {−2..1} | 84.89 | 84.78 | 84.84 | −1.81 |
| ternary {−1, 0, 1} | 85.26 | 85.07 | 85.16 | −1.49 |
| binary {±1} | 86.11 | 85.99 | 86.05 | −0.60 |
| {−2..2} | 86.03 | 85.84 | 85.93 | −0.72 |
| {0, ±1, ±2, ±4} | 86.42 | 86.16 | 86.29 | −0.36 |

Per-seed values for every format are in `results/b3_qat.json`.

## Recipe history (failed configuration preserved)

v1 trained the quantizer scales at the main lr (1e-3). Ternary collapsed (20.1 / 39.95%, mean 30.0%) and pow2 degraded (83.8%). A TWN-style initialisation did not fix it (ternary 29.0%), which pointed to scale-learning instability rather than initialisation.

v2 lowers the scale lr for **all** formats and was re-run in full. v1 results: `logs/b3_qat_v1_scale_lr1e-3.json`, `logs/b3_qat_v1_twn_variants.json`.

## Caveats

- Three epochs on a small MLP: absolute accuracies are about 3 pp below well-trained MLPs.
- The ordering binary > ternary is unusual and may be a short-training artefact. It should not be read as a general result.
- One dataset and one architecture.
- This is a different application from the S-Edge SSM. No claim transfers between them.
