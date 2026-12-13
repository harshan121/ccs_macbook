# Mixed-precision (N5/D4) and block-scaled (N6) lanes: not built

- **Mixed precision:** argued to be bounded by the sum of the single-format lanes.
- **Block scale:** argued to belong in the shared requant stage, with no per-MAC cost.
- **Evidence level:** 1 (argument only). No RTL was built.
