# Reproducing R25

**Prerequisites:**

- Python: `~/hdc-r4a/.venv/bin/python`, which has numpy, pandas, scipy and torch 2.15 CPU.
- Verilator 5.032.
- YoWASP Yosys 0.71 at `~/eda/yowasp/bin`.
- SG13G2 liberty at `~/eda/sg13g2_stdcell_e73adb4/lib`.
- riscv gcc 13.4 at `~/2026.1/gnu/riscv/lin/bin`.
- Read-only inputs: R21 (`models/sedge_int.py`, splits, calibration), R20-W3 `sc_test_kw.npz`, R17/R17.1 macro CSVs, R24 `VSimR24` and harness, and Fashion-MNIST at `~/hdc-r4a/data/raw/fmnist`.

Run each job through the guard:

```
P=~/hdc-r4a/.venv/bin/python
$P experiments/run_job.py JOB cpu wall result|- -- cmd
```

A valid result is skipped on resume, so move it away before re-running.

| Step | Command | Output |
|---|---|---|
| A1 | `$P experiments/a1_contract.py` | results/a1_contract.json |
| A2 | `$P experiments/a2_memory.py` | results/a2_memory.json (HiGHS; ~830 CPU-s) |
| HM4 v1 | `$P experiments/hm4_cycles.py` | results/hm4_cycles.json |
| A3 v1 | `$P experiments/rtl_check.py 4 full` | results/rtl_check_L4_full.json |
| A3 v2 | `R25_CORE=ssm_core2 $P experiments/rtl_check.py 4 full` (L8/L16: `... 8 full pilot`) | results/rtl_check_L*_ssm_core2_*.json |
| HM4 v2 | `$P experiments/hm4_v2.py` | results/hm4_v2.json |
| Synthesis | `R25_CORE=ssm_core2 bash experiments/a3_synth.sh 4 ssm_core2 core2_L4` (also `ssm_cmd cmd_L4`; v1: `4 ssm_core core_L4`) | rtl/syn/out/*/summary.json |
| Formal | `bash experiments/ha4_formal.sh` | rtl/formal/*.log |
| A4 | `$P experiments/a4_cmd_check.py both` | results/a4_cmd_check.json |
| A5 software | `$P experiments/a5_rocket.py 80` | results/a5_rocket.json |
| A5 integration | `bash rocket/integ/build_vsim.sh` (needs a copy of R24 `rocket/gen` in `rocket/integ/gen`: the archive contains the two patched files and `filelist.f`), then `$P experiments/a5_integ.py 80` | results/a5_integ.json |
| B1 | `bash experiments/b1_lanes.sh` | logs/B1_lanes.log, rtl/syn/out/lane_m*/ |
| B2 | `$P experiments/b2_engine.py` | results/b2_engine.json |
| B7 | `$P experiments/b3_qat.py` | results/b3_qat.json |
| C2 | `$P experiments/c_research.py deq` | results/c_deq.json |
| C4 | `$P experiments/c_research.py struct` | results/c_struct.json |

`gen_ssm.gen(L, dir)` regenerates the RTL memory images (`rtl/ssm/build_L*`) from the frozen model.
