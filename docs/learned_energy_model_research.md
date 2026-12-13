# Learned energy-based / equilibrium models (R25 C1, HC1, HC4)

**HC1 (learned EBM/EBT): BLOCKED. HC4 (diffusion/flow): BLOCKED.**

## Search

A filesystem-only search was run under ~ (no downloads, as the brief requires). It looked for `*.pt`, `*.pth`, `*.ckpt`, `*.safetensors`, `*.onnx`, `*.gguf` and `*.npz`.

- 2,883 files were found; 134 have checkpoint extensions (126 of them are actual models, see below). The list is in `logs/c1_checkpoint_search_filelist.txt`.
- Name filter `ebm|ebt|energy|deq|equilib|diffus|flow|ddpm|unet|hopfield`: **0 matching checkpoints.** The only hits were R19 "scoreboard" npz captures, which are not models.
- No Hugging Face hub cache exists.

Composition of the 134 files (audited by directory):

| Count | Source |
|---:|---|
| 120 | R13-E2 sequence models (GRU, DeltaGRU, TCN, SSM, low-rank, block, butterfly) |
| 2 | R18 copies of those |
| 1 | R12 GPT-2 (`gpt2.safetensors`, an autoregressive LM, not an EBM) |
| 1 | R17.1 binary MLP (`tfc_1w1a.pth`) |
| 1 | AMD tool demo model (`inference_traced.pt`) |
| 1 | torch test artifact |
| 8 | `.pth` path files from Python site-packages (not models) |

None is a learned energy, equilibrium, diffusion or flow model.

## Consequences

- As the brief requires, **no quadratic or hand-built energy was substituted** for a learned EBM/EBT, and no EBT claim is made.
- The DEQ-style model trained in C2 is labelled "small learned iterative model", **not EBT**. See `iterative_representation_research.md`.
- Diffusion/flow: no local checkpoint exists. Training one is outside the authorised scope (unrestricted training/downloads), so HC4 stays BLOCKED.

## Unblocking

A local, licensed EBT/EBM or diffusion checkpoint, plus an explicit authorisation to download it, is needed.
