# Phase 1 work status

SUPERSEDED 2026-10-13 by `PHASE1_REPORT.md` (measured results per piece). The table below is the earlier ledger and is kept for history.

Updated 2026-10-12. This ledger separates checked-in code from measured acceptance. A source file by itself does not count as a completed piece.

| # | Work | State | Current evidence or blocker |
|---|---|---|---|
| 1 | Acceptance gate | Done for the Phase 1 source check | `tools-phase1/final_gate.py` scans 11 `platform/` source files and reports platform-source hygiene pass. Its three focused tests pass. Final-target checks report `NOT_MEASURED` because there is no supplied Phase 4 target source list, binary, product, or executable/overlay sample set. |
| 2 | Pad timing and routing | Active | Existing `phase1-017` comparison: 1,380 differing frames of 3,001, first at frame 1609. `phase1-030` and `phase1-034` still record 80,285 SIO accesses with the pad piece enabled. Overlay caller coverage is not established. |
| 3 | GTE | Active | `platform/gte.c` and `.h` exist. The required million-operand bit-exact comparison, inline COP2 hook, and 3,000-frame zero-difference comparison have no recorded acceptance result. |
| 4 | Saves | Planned | No save adapter or payload/frame-timing acceptance evidence found. |
| 5 | Soft-float and libc | Planned | No implementation or bit-exact operand comparison recorded. |
| 6 | CD and XA | Planned after B3 | B3 served and verified 3,763 sectors with 0 mismatches in `runs/phase1-001`; its serving run still fell back for 11,858 XA sectors and 10 ISO structure reads. The translated CD path remains. |
| 7 | GPU decode and raster | Planned | GP0 and VRAM helper sources exist. No Metal renderer or captured-frame pixel comparison is accepted yet. |
| 8 | Audio | Planned | XA extraction/check tools exist. No native audio path, bit-exact ADPCM result, or RMS comparison is recorded. |
| 9 | Shell, Metal, and CoreAudio | Planned | Swift shell sources and an earlier app build exist, but no measured Phase 1 launch-to-fight-and-quit result with native devices. |
| 10 | Integration, GTE hooks, and kernel | Planned | No end-to-end run with every completed piece enabled, `JOJO_PHASE1=all`, or measured scheduler/callback parity is recorded. |
| 11 | Verification, overlays, and device counters | Planned | Current pad census is exe-only. No overlay split plus zero GPU/SPU/CD/SIO/memory-card accesses across boot, menus, a full fight, and a save. |
| 12 | Review and closeout | Planned | `PHASE1_REPORT.md` and final end-to-end acceptance remain open. |

The comparator baseline itself has a passing A/A result: `runs/phase1-022` compared 14,001 frames with all Phase 1 switches off and found 0 differing recorded game-region frames. This validates the current baseline harness only.
