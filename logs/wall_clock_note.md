# R25 wall-clock record
- Start: 2026-12-12 22:00:50 CET (directory creation). Frozen wall limit: 360 min -> hard stop 2026-12-13 04:00:50 CET (calendar time; NOT reinterpreted on suspend).
- Active execution time (excluding any host suspend) is recorded separately at the end from journalctl suspend/resume events.
- Guard self-tests T1-T6 at 22:02 (logs/guard_verification_log.csv); the leftover-process check matched only the invoking shell (no test processes survived).
