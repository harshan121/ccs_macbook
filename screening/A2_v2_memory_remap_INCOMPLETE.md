# A2 for the v2 inventory: INCOMPLETE — RESOURCE LIMIT

- **Done:** the A2 MILP placement (M0–M6, Pareto) was solved for the v1 core inventory.
- **Not done:** the v2 core changes the logical memory set. U and y move into SRAM, and activations split into two banks, giving 11 logical single-port memories. Their mapping onto macros was not re-solved (the A2 MILP cost 827 CPU-s).
- **Effect:** per-sample access counts are unchanged, so the v1 power ranking is indicative only.
- **Next:** re-run `a2_memory.py` with the v2 inventory, with HiGHS limited to 1 thread.
