# Continue Phase 2 (JoJo Apple-native rebuild)

## Current resume checkpoint, 2026-10-15

The numerical snapshot and ordered next steps below this box are historical. Read
`PHASE2_PROGRESS.md` through **Resume, 2026-10-15: scalar/array translation fault**
before choosing work. The shared translator now distinguishes direct scalar loads
from global array addresses. TEXT was regenerated and build-p2 rebuilt; the isolated
80021D94 sprite-packet mismatch is fixed, and its targeted gameplay run matches all
919 baseline fight states without timing drift (phase2-788 and phase2-790).

Broad regression on the patched build is complete: phase2-789 and phase2-792,
77,031 comparisons and zero mismatches across all 69 listed captures. There are
44 functions blocked on at least one replay state, which are not replay passes.
The replay bank/live allowlists were not promoted. The next measurement is a fresh
build-cov replay and nine native-live routes, as described at the end of the progress log.

The retained fight-path checkpoint is phase2-791, 730 of 917 natively executed
functions covered. Those profiles belong to the pre-fix build-cov binary. Do not
present them as coverage of the rebuilt build-p2 binary. Check the progress log for
the broad regression result and the next measurements before rebuilding.

Claude's second guided-capture wave used phase2-767..786, with gaps between run
numbers. Its capture_summary.json files identify the actual captures. Do not stop
or rebuild a binary while a remaining job uses it; check processes first.

## Earlier handoff

Goal (set by the user with `/goal finish phase 2.`): every function of the measured 1v1 fight slice verified with honest evidence. Readable names and structure are a later pass.

Read these first, in this order:
1. `~/.claude/projects/-Users-shib-Developer-High-Priestess-native-port/memory/jojo-apple-native-rebuild.md` (direction, constraints, user decisions)
2. `native-port/ps1-port/PHASE2_PROGRESS.md`: read step 8 to the end (the newest entries, including the **Correction** section). Earlier steps only where step 8 points back.
3. `native-port/ps1-port/PHASE2_DESIGN.md` sections 11 (capture/replay) and 12 (native threads).
4. `native-port/ps1-port/game/manual/README.md` (the hand-written function interface Haiku workers use).

Project root: `.`. Not a git repo: no `git init`, no commits.

## User decisions (2026-10-14)

- "Phase 2 finished" = every function of the slice verified (replay or end-to-end) with honest evidence.
- End-to-end evidence = per-call replay plus "fight identical until the first timing drift". Exact guest timing is a Phase 3 concern. Do not quietly change this standard; raise it with the user.
- Slice = static closure from the fight roots plus every function a capture reached (`tools-phase2/slice.py`). Resident-module functions neither reaches are listed in `game/slice_module_only.txt` as not reached in 1v1 and not counted.
- The user wants fast progress, short status updates with measured numbers, and no long blocking commands. Use background tasks and Monitor.

## Where things stand (2026-10-14 evening)

- Count (phase2-340 replay, `slice.py`): 925 of 1,173 slice functions verified (79%). Treat this as optimistic. `game/bank.shallow.txt` lists 100 banked functions (at least 96 bytes) whose compared states averaged 4 or fewer memory operations, so their main path may never have been compared. 0x8001F2E4 is a proven case: its loop never ran in any of its 36 banked states.
- Gameplay check (`tools-phase2/e2e_check.py`, game-frame route, baseline phase2-253):
  - TEXT alone now differs (phase2-343). A live-only bisect isolates 0x8001F2E4 alone (phase2-358, costs off, differs at fight state 575). Its callees 0x8001FF94 and 0x80020B34 alone and together are identical (phase2-359..361).
  - Two candidate causes: wrong code on the never-compared loop path, or the whole loop running natively with no interrupt point (in the original a vblank can land mid-loop). Not yet decided.
  - AC_MAIN alone is identical after the double-charge fix. Old groups (anim, sched, hit) plus AC_MAIN differ at fight state 571 with costs on and are identical with costs off. Costs off is a different timing, not behaviour evidence.
- Fight-time capture phase2-362 and replay phase2-363 are done: 446 of 451 clean, 4 known non-live mismatches. But that window (frames about 4469 to 4770) is too early. 0x8001F2E4's loop still never ran, and only 2 of the 100 shallow functions got deeper states. The divergence (fight state 575) is near frame 9600.

## Next steps, in order

1. Capture late-fight states: `replay.py capture --route boot --from-frame 9400 --k 15 --gap 10 --only @../game/bank.shallow.txt` (`--only @file` takes the first word of each line), plus 0x8001F2E4, 0x8001FF94 and 0x80020B34. Then replay only that capture. Any mismatch in a live (banked) function is a real bug with a name: fix it (Haiku fix worker with the mismatch line and the dumps, prompt pattern in the progress doc) and rerun the gameplay check.
2. If 0x8001F2E4 is clean on fight-time states, test atomicity. Hand-write a variant that calls both callees through `m->call4` (guest calls from native code can service interrupts). If that variant plays identically and the direct-call version does not, atomicity is proven. Then give direct native-to-native calls an interrupt point plus a cost charge (hex2c and the glue). Turning long functions live-off narrows the check, and that choice belongs to the user.
3. Add the fight-time capture to `game/captures.txt` and run `tools-phase2/cycle.sh`: regen, build, replay and bank, about 15 to 20 min. Background it. Recheck `bank.shallow.txt` afterwards.
4. Coverage for the rest of the slice: 182 statically reachable functions have no captured state. Useful routes:
   - AI against AI: `routes/ai_vs_ai.json` with `--poke 800CDF4D=01`.
   - Health pokes: P1 object 0x800CDD50 and P2 0x800CE0E0, vitality at +0x16A (s16).
   - Use `--skip-covered` with the earlier captures; `--from-frame` for fight-time states.
5. Waiting functions: about 24 functions hang in replay because they wait on VSync, DrawSync or CD with a frozen clock. They need end-to-end evidence under the agreed standard: run them live (`e2e_check.py --only --extra ...`), show native entries (`JOJO_LIVE_EXTRA fn=... entries=`) and fight identity up to the first timing drift.
6. Open items:
   - Scratchpad-stack callers 0x8001F380, 0x8001F3DC, 0x8001F974, 0x8002049C, 0x80020C60. Measure the reference's lowest `$sp` per call, or have the native code store the saved-register slots.
   - Hand-written functions from the last worker wave (15 TEXT functions) are not yet replayed.
   - 0x8002059C may be writable after all: a worker found its `$t0` read is dead.
   - hex2c cross-check against the disassembly: a global whose address is formed but never loaded is an address, not a value.
7. Before calling any milestone done, consult the advisor. Update `PHASE2_PROGRESS.md` and the memory file with measured results.

## Tools (all in `tools-phase2/`)

- `cycle.sh`: regen every group plus manual merge, build (stops on failure), replay of all captures, bank, cycles table.
- `replay.py capture|replay`: `--route boot|save|script`, `--poke`, `--skip-covered`, `--from-frame`, `--only`, `--k`, `--gap`.
- `replay_all.sh` (replay plus bank); `slice.py` (the slice count); `e2e_check.py` (gameplay check: `--only` for live-only, `--game` groups, `--extra` functions).
- `run_batch.py` (armed per-call harness in live play; prints `cyc_ref`/`cyc_nat`).
- `disasm.py ADDR` (pseudocode plus MIPS); `hex2c.py`, `lint_gen.py`, `merge_manual.py`, `gen_game_glue.py`, `shard_map.py`.
- Haiku workers: agent type `haiku-worker`. Prompts in this session's scratchpad are gone, so write new ones: point to `game/manual/README.md`, give addresses and the mismatch evidence, and forbid game runs and builds. At most 20 agents at once.

## Working rules (from the user and the project)

- One game process at a time. Never rebuild while a run uses the binary.
- Build: `cd JoJoPS1 && cmake --build build-p2`. Configure takes about 1 min now, through the shard map (`jojo_select`).
- Each run gets a new `runs/phase2-NNN` (`runlib.new_run_dir('phase2')`). Run directories are append-only evidence.
- Test runs never touch the user's real saves: the runners set `JOJO_SAVE_DIR` per run. Do not change that.
- Never `pkill` or `killall`; stop your own processes by PID. Ask before downloads or installs. Never delete files you did not create.
- Headless only: no game windows, no Swift shell.
- Never modify `JoJoPS1/psxrecomp` or the generated shards. Fix the generators (hex2c, gen_game_glue), never generated C by hand. Hand-written replacements go in `game/manual/`.
- After changing tracked files, run `graphify update .` from `~/Developer/High Priestess` in the background.
- Report only measured results with run directories. Never call a function verified on one state, or on states that never ran its main path.
- Chat style: short, caveman-terse status for the user. No em dashes in prose sent to the user. Docs and memory in normal prose.
