# R25 checkpoint (final)

**Status:** COMPLETE. The final report is `docs/r25_final_report.md`.

| Phase | Status | Summary |
|---|---|---|
| P0 | done | guard verified |
| A1 | PASS | S2′ contract |
| A2 | done | HM1/HM2 PASS, HM3 FAIL; v2 remap INCOMPLETE |
| A3 | PASS | v2 L4/L8/L16; HR1/HR2/HR3; formal |
| A4 | PASS | HD1/HD2, 44/44 |
| A5 | PASS | HS1/HS2; isolated Rocket integration executed, bit-exact |
| B | done | HB1 PASS, HB2 PASS (caveated), HB3 PASS, HB4 FAIL |
| C | done | HC1/HC4 BLOCKED; HC2/HC3 FAIL |

**Recommendation:** A + B + L + I, and K for a second unit. C and D/E are conditional.

**Resume points:**

1. `screening/A2_v2_memory_remap_INCOMPLETE.md`
2. `screening/power_logic_NOT_MEASURED.md`
3. coherent TileLink client
4. IRQ wiring

CPU: 3,035.6 / 6,600 s guarded. No commits.
