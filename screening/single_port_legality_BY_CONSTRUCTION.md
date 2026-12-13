# Single-port SRAM legality of ssm_core2: by construction only

- **Method:** the schedule guarantees at most one meaningful access per logical memory per cycle (`docs/ssm_memory_schedule.md`).
- **Gap:** the behavioral `sram_1r1w` model has separate ports, and no simulation assertion checks this. Adding the assertion is part of recommendation B.
