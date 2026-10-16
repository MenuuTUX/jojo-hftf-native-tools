# Phase 3, W3: native coverage for the fight-only product (runbook and status)

Started 2026-10-16. Scope (user decision): VS, training, all 26 characters, all stages, menus and character select. Standard per function: the Phase 2 "verified" standard (clean per-call replay plus every branch side the wave's live routes execute compared on a clean state). End-to-end per wave: all natives on against natives off on the wave's routes, judged by the stall rule of `PHASE3_W0_RESULTS.md` section 18 (fight states identical up to the first main-loop stall mismatch, and no content difference that precedes one).

## 3a. Prerequisites (done)

| Item | Where | Evidence |
|---|---|---|
| One address, several characters' natives | `hybrid/jojo_ovl.c` dispatcher: one runtime filter per address, alternatives keyed by code CRC | Boot route all-native reproduces the pre-change run exactly (phase2-1457: 162,654 hook entries, first difference 4140, 997 frames) |
| Hex-Rays dumps of every character | `ida/add_char_modules.py`, `ida/decomp/chars/` (26 characters, 52 segments, 8,944 functions, 0 decompile failures, `SUMMARY.tsv`) | Function starts against the fight dump: PL00 159 of 161, PL02X 215 of 217 (differences listed in the worker notes: a thunk only called from the exe, data words taken as code by the fight build, one split) |
| Hex-Rays dumps of mode modules | `ida/add_mode_modules_env.py` (env `MODS`, `TAG`), `ida/decomp/modes/` | GAMETR 24, AC_TWOP 36 |
| Per-character and per-scene generation | `tools-phase2/make_char_view.py`, `regen_char.sh CC`, `make_scene_view.py`, `regen_mode.sh SEG VIEW`; `hex2c.py --decomp --ram-image --name-prefix` | `hex2c.py` with default options regenerates `game/gen_pl00.c` byte-identically |
| Code CRCs without a RAM image | `runs/tables/ram_<view>.bin` = fight image plus the module files at their bases | Character modules load unrelocated (PL00, PL02X: 0 differing words against `ram_fight1.bin`) |
| Routes into training and VS | `runs/phase3-w3/menus/route_training.json`; `route_vs.json` + `route_vs_p2.txt` | Training fight reached (P1 Polnareff = PL03, P2 dummy Dio = PL0BX, modules AC_MAIN, AC_TWOP, GAMETR). VS reached (P1 PL03, P2 PL08X, modules AC_MAIN, AC_TWOP, GAMEVS) |
| Frame-keyed player 2 | `hybrid/jojo_pad.c` `JOJO_ROUTE_P2=<file>` ("frame word frames" lines; port-2 pad plugged from boot); `replay.py capture --env` | VS MODE only accepts the cursor when port 2 has a device |
| Which modules a route loads | `runs/phase3-w3/which_mods.py ROUTE PORT FRAME...` (and `which_mods_p2.py`) | |

## Per-wave procedure

1. **Route.** Build or extend a route (menu map: `runs/phase3-w3/menus/menu_map.md`). Run `which_mods.py` at two fight frames; each slot must hold exactly one character module.
2. **Decomp.** Characters are all in `ida/decomp/chars`. Mode modules: `add_mode_modules_env.py` with `MODS=NAME:BASE,...`.
3. **Generate.** `sh regen_char.sh CC` per character, `sh regen_mode.sh SEG VIEW` per mode module. Add the glue and gen files to `JoJoPS1/CMakeLists.txt` next to the previous ones. Batch all source changes, then rebuild `build-p2`, `build-cov`, `build-san` once.
4. **Capture** natives off: `replay.py capture --route script --script ROUTE [--env JOJO_ROUTE_P2=FILE] --k 12`, plus a `--coverage` live capture with the wave's groups on (`--live --game ...`).
5. **Replay** each capture (`replay.py replay --capture ...`), controls `aa`, `neg`, `negreg` first on a sample.
6. **Bank per group.** Character and mode groups get their own bank file (`game/gen_<group>.bank.json`, `bank.py`-style). **Never feed a character capture into the global `game/bank.json` / `bank_replay.py`**: the bank is keyed by address, and every character uses the same addresses. A capture is unambiguous only because each slot holds one module during a route (step 1).
7. **Coverage.** Live coverage with the verified natives on (`livecov.py`), gaps against the replay profile (`coverage.py --live`); planted or guided capture for residual sides; waiting functions keep end-to-end evidence.
8. **End to end.** All natives on against natives off on the wave's routes; stall rule.
9. **Re-open rule.** Recompute coverage of the 918 Phase 2 functions (AC_MAIN, exe) on the new routes; a function with a new uncompared live side loses "verified" until closed.

## Status

| Wave | Modules | State |
|---|---|---|
| 1 Training | GAMETR, AC_TWOP, PL03, PL0BX | Generated and linked (GAMETR 16 of 24 converted, AC_TWOP 32 of 36, PL03/PL03X and PL0B/PL0BX about 200 to 260 functions each); capture next |
| 1b VS | GAMEVS, AC_TWOP, PL03, PL08X | Route done |
| 2 Characters | 26 x 2 segments | Dumps done; PL01, PL03, PL0B generated |
| 3 Stages, 4 menus | | Not started |


## Codex continuation, 2026-10-16

Read Claude's open window. It stopped while investigating a regression on the rebuilt W3 binary.

The regression is fixed and reproduced against the original 69 captures in phase2-1462. All 77,323 compared states pass, with zero mismatches, the same 43 blocked functions, and identical per-function compared counts to phase2-1264. Binary SHA-256 is recorded in `runs/phase2-1462/replay_binary.json`; raw logs and a comparison manifest are in `runs/phase3-continuation/`.

Causes and fixes:
- `jojo_fuzz.c` silently discarded groups after entry 16, dropping the exe `text` group. Registration now grows dynamically and fails explicitly on allocation failure.
- Replay selected by address before restoring captured RAM. It now restores the record first and matches both function bytes and the owning module. The spurious 800F90D8 mismatch disappears.
- Overlay dispatch keeps alternatives for identical function bytes in different modules. Each generated group fingerprints a 64-byte code anchor in its own module as well as the called function.
- Replay statistics and new bank files carry module identity. New modules cannot inherit another character's live evidence or cycle costs. Unverified new groups default to disabled.
- `hex2c` now accepts addresses of known guest code labels while preserving local-variable shadowing. The Phase 2 manual queue is no longer applied to unrelated characters sharing a slot address.

Focused checks: `tools-phase2/test_overlay_registry.py`, `test_replay_modules.py`, and `test_hex2c_globals.py` pass. The first two compile the real C registry/dispatcher and test module banking isolation. Character and menu generation and full W3 verification remain in progress; generated code is not counted as verified coverage.


### Broader build and training checks

All 52 character-slot modules now generate and link, along with MENU, TR_SEL, VS_SEL, OPTION, GAMETR, GAMEVS and AC_TWOP. The normal, coverage and guided binaries built successfully before the training fixes. The generation tally is `runs/phase3-continuation/generation_tally.json`; it counts generated functions, not verified functions.

Training harness controls on PL03 800DF72C: phase2-1463 A/A compares 11 states with zero mismatches; phase2-1464 RAM-negative and phase2-1465 register-negative controls detect all 11 planted errors each.

Training replay phase2-1466 compares 3,496 states. It finds 27 mismatching states in three mode functions. The old PL03/PL0BX mismatches are gone. GAMETR 800A2F6C needs an original-instruction rewrite because Hex-Rays constant-folded a mutable queue count, removing record indexing and the capacity-40 branch. AC_TWOP 800A3D28/800A3FD4 expose missing live MIPS registers and callback return PCs in the shared manual 8001F0A8 adapter. Both fixes are implemented, with focused checks; full replay after the fixes is pending. No comparer exclusions were added.

The route generator `tools-phase2/select_route.py` uses extracted adjacency and stage navigation tables. A generated Training route for P1 03, P2 0B and explicit stage 12 was run on the reference binary: all three final IDs match at frame 8220 (`selection_training_live.json`). VS timing and other selections still need live checks. There are 22 menu-selectable character IDs with unlock fixtures; four additional code-bearing modules have no normal player selection path. Corrected static stage navigation yields 28 explicit choices and 33 candidates including random outcomes. This is not proof that every stage or inaccessible character works in VS/training.

## W3 runs, 2026-10-16 (Claude, after the Codex continuation)

**Verified Codex's claims from the run files.** phase2-1462 equals phase2-1264 per function (77,323 compared, 0 mismatches). Training replay phase2-1467: 3,496 compared, 0 mismatches. Full regression on the current `build-p2` (`16697ead...`, all W3 sources): phase2-1468, 77,323 compared, 0 mismatches, 43 blocking (the known waiting functions), `no_native` 1,261 as in phase2-1264.

**Route pipeline.**
- `tools-phase2/w3_route.py`: `select_route.py` menu selection plus random fight input for both players; never presses start.
- `w3_check_route.py`: live check of the final selection bytes and resident modules, plus a screenshot.
- `w3_wave.py`: generate, check, capture natives off, replay; deletes each capture after its replay to stay inside the disk.
- `w3_tally.py`: per-group totals.
- `hybrid/jojo_pad.c` `JOJO_RAM_OR=ADDR=MASK,...@FROM`: unlock bits for gated characters, applied identically in both builds. The 0x12 against 0x17 route reaches its fight (PL12, PL17X, stage 5).
- Plan `runs/phase3-w3/wave/plan.json`: 32 routes, the 22 selectable characters each in both slots, all 28 explicit stages, one training route.

**Incidents.**
- The disk filled at about 900 MB per capture with three runs at once. The user authorised deleting the wave captures; the driver now deletes each capture after its replay and runs 2 jobs.
- Wave captures on `build-p2` ignored `JOJO_RAM_OR` (that binary predates it), so a gated route captured PL0FX instead of PL12X. The evidence stayed valid (tagged by module); the wave now runs on `build-w1`.

**Root cause of most mismatches: read-only IDA segments.** `add_char_modules.py` and `add_mode_modules_env.py` (and Phase 2's `add_mode_modules.py`) created module segments read-only. `IDA_RESULTS.md` already warns that Hex-Rays then folds loads of globals into constants.
- Example, PL04 800E14D4: the MIPS is `lui v0,0x800F; lw a1,-0x53F0(v0)`, a load from 0x800EAC10. Hex-Rays printed `(int)dword_800ECE40`, the pointer's target, and hex2c loaded it again.
- 13 of the 16 character mismatches of the first routes had this "double load". The dropped `jalr` in VS_SEL 800E047C and the folded queue count in GAMETR 800A2F6C fit the same cause.
- Fixed (segments now read, write and execute, as `psx_enhance.py` sets them). All 26 characters and 6 mode dumps were redone (`ida/redump_w3.sh`; old dumps in `ida/decomp/*.pre_perm`): 2,843 of 8,944 character functions and 17 of 339 mode functions decompile differently. Five character indexes lost 2 to 8 starts.
- Phase 2's GAMESS and SS_VS dumps had the same defect; their reached functions are replay-verified, so that evidence stands.

**Hand-written so far** (`game/manual/<SEG>/`): VS_SEL 11, AC_TWOP 2, character 16. Targeted replay of 10 of the VS_SEL and AC_TWOP fixes on `build-fix` (phase2-1499 capture with `--only`, about 3 MB): phase2-1502, 57 of 57 compared, 0 mismatches; `neg` control phase2-1503 caught all 57.

### Wave 2 on the corrected dumps, fixes and banking (2026-10-16)

**Phase 2 sources clobbered and restored.** A regeneration loop ran `regen_char.sh 00` and `02`, which rewrote `game/gen_pl00.c` and `gen_pl02x.c` from the character dumps (09:44); the glue step failed, so no binary used them. Restored with `regen_ovl.sh PL00 pl00` / `PL02X pl02x`: the glue is byte-identical to the 03:49 versions and `gen_pl00.c` has the recorded md5 `d1745652...`. `regen_char.sh` now refuses PL00 and PL02X.

**Wave 2** (`runs/phase3-w3/wave/*.result.json`, `tally.md`; `build-w1` `3b4bddad`): 32 routes, all done; **4,943 functions reached, 4,916 clean, 27 mismatching, 190,702 compared states**, 54 groups. The first route (vs_00_07_s0) went from 51 mismatches in 15 functions on the old dumps to 0.

**Speed-ups.**
- The driver deletes each capture after replay and waits for 2.5 GB free before a capture.
- The launch gap is 5 s: `runlib` already serializes launches with a lock.
- `--no-check` drops the separate route check. The selection is verified from the replay's module tags instead (not in `--only` mode).
- 4 to 6 jobs.

**Disk.** At the user's request, about 23 GB were freed: 3,058 old harness diff images, 130 non-bank captures below phase2-1460 (`runs/phase3-w3/deleted_captures.txt`), and `~/.cache/huggingface`.

**Bank captures recreated.** A cleanup pattern also deleted the bank captures phase2-150, 152, 153 and 154. All four were recreated from their recorded route and skip list (`RECAPTURED.txt` in each run dir). On the current code they replay with 0 mismatches in every Phase 2 group, and they add W3 states.

**`GuestMem.exit_reg`** (`game/guest_mem.h`, `hybrid/jojo_game_glue.h`): the glue's guest call now copies `psx_mod_call_guest` step for step, and also saves the callee's exit registers. Some MIPS code passes a callee-left `$a1..$a3` on to the next call; `gpr_get` cannot see those, because the call restores the caller's registers. The change is inert: phase2-1580 compares 95,543 Phase 2 states with 0 mismatches.

**Hand-written fixes.** 65 module-qualified manual functions in 27 groups (`game/manual/<SEG>/`). Recurring faults:
- calls whose `$a2/$a3` (sometimes `$a1`) the MIPS passes on, which hex2c filled with 0;
- callee-left registers;
- jump tables with an epilogue `$v0`;
- one routine split in two by IDA (PL17X 800FAE7C/800FAEA8, written as one).

**Verified on `build-fix`.**
- Bank regression phase2-1581: 97,634 states, 0 mismatches. That is 95,495 Phase 2 states and 2,139 W3 states, including the 8 TR_SEL fixes.
- Targeted wave (`--only` the 65, `*.fix1.result.json`): 76 functions, 2,168 states, 0 mismatches.
- Every one of the 65 fixed functions was reached and compared clean.

**Banked** (`tools-phase2/w3_bank.py`, `runs/phase3-w3/bank_w3.json`): 48 W3 groups, **3,573 of 7,188 converted functions verified** (replay evidence, at least 2 states, no mismatch, no block). The wave summaries are filtered so the pre-fix states of the 65 do not count (`runs/phase3-w3/bankview/`). The global `game/bank.json` is unchanged. The glue is regenerated with the per-group verified lists.

**Next.**
- A CPU-vs-CPU wave for reach: `w3_route.py --cpu` sets the CPU flags 0x800CDF4D and 0x800CE2DD from the fight start, and `JOJO_RAM_OR` now takes one start frame per group.
- Live coverage.
- End to end.
- Routes for the boss-only characters, the random-only stages and OPTION.

### Reach: bosses, random stages, OPTION, route install (2026-10-16)

- **Port 1 from a file.** `hybrid/jojo_pad.c` now plays `JOJO_ROUTE_P1` from a file at boot, the same way as `JOJO_ROUTE_P2`. The TCP route install raced the running game on long routes: the game was past frame 2650 before the first step went in. `w3_route.py` now writes `OUT_p1.txt` and a one-step stub `OUT.json`.
- **Ports.** `w3_wave.py --port-base`. Two drivers on the same port range made a game whose debug port bind failed answer to the other driver's tools. Captures are written by their own game, so the recorded states stayed real, but some runs were cut short.
- **CPU-vs-CPU through 0x800CDF4D does not work in VS.** That byte drives the CPU in Story mode only: a VS route reached 16 PL02 functions against 97 with random input. That wave was dropped.
- **Encounter-only characters.** `JOJO_RAM_SET` (byte, frame window) plus `w3_route.py --force-p1/--force-p2` write the final match ID.
  - Slot B works for all four: PL09X, PL0CX, PL0DX and PL15X load and fight (`runs/phase3-w3/routes/boss_03_*`).
  - Slot A does not: the byte holds and PL09 loads at 0x800DF000, then about 450 frames after the confirm a fill overwrites the module (runs `phase3-slotA-001..007`). In the original game these characters are always the CPU opponent, so slot A is treated as unreached, an exception with that reason.
- **Random-only stages** 18, 38, 39, 40 and 41: VS routes that select the random cell and force the stage byte 0x8006D2D1 after the confirm. All five reach a fight on their stage (screenshots in `runs/phase3-w3/routes_extra/`).
- **OPTION.** The route reaches OPTION MODE and GAME OPTION (`routes_extra/optroute*`). The residency check at 0x800A1800 failed, so the coverage data will show which module runs there. DISPLAY ADJUST and KEY CONFIG were not reached.
- **Coverage wave.** `w3_wave.py --cov` runs capture and replay on `build-cov` with `--coverage`, then `w3_live.py` plays the route live with every banked group on. `coverage.py` keys W3 functions as `SEG:ADDR`. The plan is 80 routes, 24 states per function.
- **Published.** The private repo `MenuuTUX/jojo-hftf-native` holds the export made by `export_repo.sh`; the repo-only files live in `repo/`.
