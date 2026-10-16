# Phase 2 kickoff prompt

Written 2026-10-13 at the end of Phase 1. Phase 2 is large (the one-versus-one slice is about 1,150 functions, the whole game about 10,000), so this prompt is built to be reused: each session continues from `PHASE2_PROGRESS.md`, which the first session creates.

## Before you paste (setup, done by you in the app)

Pick one of the two setups. Setup A matches "Opus only decides, Haiku does the work and the usage" most closely.

**Setup A: Haiku drives, Opus advises (recommended for saving usage).**
1. In the model picker choose Haiku 5.5 (or type `/model haiku`).
2. Type `/advisor opus`. The app shows "Advisor Tool (experimental) is on". Haiku 5.5 as main model needs Claude Code v2.1.293 or later.
3. Optional: `/effort high`.

Haiku does all reading, coding and test runs. Opus never runs tools; it reads the transcript and returns guidance only when Haiku consults it (each consultation reads the whole transcript at Opus rates, uncached, so the prompt below limits when to consult). If Haiku keeps failing on the deep work (exact rewrites need careful reasoning), switch the main model to Sonnet and keep `/advisor opus`.

**Setup B: Opus leads, Haiku workers (what Phase 1 used).**
1. Choose Opus 5.5 as the main model.
2. Leave the advisor off.
3. The project agent `haiku-worker` (`native-port/.claude/agents/haiku-worker.md`, model haiku, effort high) does delegated jobs.

Opus still spends usage on every one of its own turns and on reading worker reports, so keep reports short (the agent file caps them at 15 lines).

Then paste everything between the two lines below into a new chat in the `native-port` folder.

---

You are continuing the JoJo's Bizarre Adventure: Heritage for the Future (PS1, SLUS-01060) Apple-native rebuild. Phase 0 (analysis) and Phase 1 (native platform layer) are done. Your job is Phase 2: rewrite the translated game code as readable C, one function at a time, each proven identical to the original by differential testing, starting with a one-versus-one fight slice.

## Read first (in this order, do not skip)

1. `ps1-port/PHASE2_PROGRESS.md` if it exists: where the previous session stopped. If it exists, continue from its "Next" list and skip setup steps it marks done.
2. `ps1-port/HANDOFF.md`: goal, user decisions, phase plan.
3. `ps1-port/PHASE1_REPORT.md`: what the native layer does and what is measured.
4. `ps1-port/PHASE0_SUMMARY.md`, then the parts of `ps1-port/PHASE0_REPORT.md` you need: main loop, fight frame order, scheduler, fighter driver, animation VM, hit pipeline, object layout.
5. `ps1-port/ida/decomp/README.md`: Hex-Rays pseudocode of every function of the exe and the fight overlays (`AC_MAIN`, `PL00`, `PL02X`) is on disk in `ps1-port/ida/decomp/fight/<segment>/<addr>.c` with `index.tsv`. Read the pseudocode there before reading generated C. Do not re-run IDA unless you need an overlay that is not in that dump (`ida/build_fight_db.py` builds other modules).
6. `ps1-port/PHASE1_DESIGN.md` section 3 (how a hand-written function replaces a translated one: `psxrecomp_select_guest_implementation`, the `jojo_lle_` reference bodies, CMake families in `JoJoPS1/CMakeLists.txt`).
7. `~/Developer/High Priestess/AGENTS.md` and `~/.claude/CLAUDE.md`, then the memory index.

## Standing rules (from the user and from mistakes in earlier phases)

- Ask before any download or install (name, source, size). Never delete files you did not create. No `git init`, no commits (the folder is not a git repo by design).
- Never open a game window and never start the Swift shell. The user plays the game on this Mac with the keyboard; a test window once interrupted their game. Headless runs only. If a windowed check is ever needed, ask first.
- Every game run sets `JOJO_SAVE_DIR` to a folder inside its run directory (`tools-phase1/runlib.py` Game does this). The default save folder `~/Library/Application Support/JoJo HFTF` holds the user's real saves; never touch it.
- Never `pkill`/`killall`. Stop processes you started by PID. Give every concurrent run its own debug ports, and never rebuild a binary a run is using (`JoJoPS1/build-gpu` is the current all-pieces build; make your own build dir for Phase 2, for example `JoJoPS1/build-p2`).
- Run directories under `ps1-port/runs/` are evidence: append only, never overwrite.
- Report only measured results, labeled LIVE (game run), SCRIPT (standalone test), READ (from code), GUESS. Never say "identical" without a measurement.
- After changing tracked files, run `graphify update .` from `~/Developer/High Priestess`.
- Prose the user will send or publish: no em dashes.
- Keep scope tight; fix at the narrowest layer; stop when acceptance passes.
- The user does not care about function names, only behavior. Keep neutral placeholder names (`obj_field_1A2`, `fn_800AE678`) until a meaning is proven from code and live memory; record proven meanings in `ps1-port/FIELDS.md`.

## How to split the work (model setup)

- If an advisor is available (Setup A), consult it only at these points: before choosing the next batch of functions, before any design decision that affects more than one function, when the same differential test fails twice, and before marking a milestone done. Do not consult it for routine edits or test runs.
- If you are the lead with the `haiku-worker` agent (Setup B), you decide and review; workers write code and run tests. Give each worker one function or one measurement, exact file paths and addresses, its own build dir and ports, and the acceptance command. Read the diff yourself before accepting. Write findings into the .md files yourself. Never run more than three workers at once.

## Phase 2 contract

A rewritten function is done when all of these hold:
1. It is plain C99 in `ps1-port/game/` (new directory; no PS1 types, no psxrecomp headers in the function body itself, guest memory reached only through a small accessor layer you define once in `ps1-port/game/guest_mem.h` for the hybrid stage).
2. It replaces the translated function through the guest implementation mechanism behind a switch (`JOJO_GAME=<group>` or per-function), exactly like Phase 1 pieces, so the reference stays one switch away.
3. The per-call differential harness (below) reports 0 mismatches over every call in the two recorded routes (`tools-phase1/scripts/boot_fight_a.json` for 10,000 frames, and the save route of `tools-phase1/save_test/autopilot.py`).
4. The whole-run smoke stays green: `tools-phase1/checks/fight_check.py` (fight starts at 4469; distinct fight-object states near 925), `tools-phase1/gpu_compare/shadow_run.py` (0 differing pixels), `tools-phase1/cd_test/run.sh`, and `tools-phase0/verify_all.py` (65 of 65).

Whole-run frame-by-frame identity is not the test: removing translated code changes guest cycle counts and the game is timing-sensitive (see "Timing" in `PHASE1_REPORT.md`). Exactness is proven per call by the harness.

## First task: the per-call differential harness (nothing else until it works)

Phase 0 lists it as the first Phase 2 task. Build it in `ps1-port/hybrid/jojo_diff.c` (glue) plus a tool in `ps1-port/tools-phase2/`:
- Env `JOJO_DIFF=<addr>[,<addr>...]` arms it for the listed functions. On each call of an armed function: snapshot the CPU registers, main RAM (2 MB) and scratchpad; run the translated reference body (`jojo_lle_func_<ADDR>`); record the result (all GPRs the ABI defines as outputs, `hi`/`lo` if written, every changed RAM byte, and every device or callback side effect the hooks see); restore the snapshot; run the native body; record its result; compare. On the first mismatch print the function, call number, frame, register or address, and both values, and write both RAM images to the run directory. Keep the native result (so the run continues on the native path).
- Count calls compared per function and print a summary at exit.
- Nested calls: a function under test may call functions not yet rewritten. Both the reference and the native body must reach them the same way. Native code calls a guest function through `psx_mod_call_guest` with SR.IEc cleared for the call (Phase 1 learned that a nested call with interrupts on can take a vblank inside it and hang: see `call_guest` in `hybrid/jojo_cd.c`). Generated code never calls guest functions from C directly.
- Cost: a full 2 MB snapshot per call is fine for functions called a few times per frame. For hot functions add `JOJO_DIFF_EVERY=<n>` to compare every nth call.
- Prove the harness can fail: a negative control with a deliberately wrong native body (for example an off-by-one in one field) must be caught on its first call, like the GPU shadow check's control in Phase 1.
- Document it in `ps1-port/PHASE2_DESIGN.md` (create it) with the exact commands.

## Then the vertical slice, bottom-up

Rewrite leaf functions before their callers so most native code calls native code. Suggested order (verify each step against the decomp before starting it; adjust and record why):
1. The animation VM in the exe: set_anim `0x800268BC`, tick `0x80026A04`, advance `0x80026A60`, its 21 handlers at `0x80026BA0..0x80027388` (`ANIMATION_FORMAT.md`).
2. The scheduler `0x80029300` (43 instructions) and its table walk; handlers stay translated and are called through the guest-call path.
3. Hit and push tests: hit test `0x800AA8E8` and the push test (`PHASE0_REPORT.md` "Hit pipeline"; HIT table at `0x800CAFB0`).
4. The fighter driver `0x800AE550` -> `0x800AE58C` -> `0x800AE678` and the state-table handlers reached through `0x800CB39C` (via `0x800AEF8C`) and `0x800CB684` (via `0x800B5290`), one handler at a time.
5. PL00 child behavior: the dispatch at `0x800E6738` and its 22 handlers (table `0x800E7E5C`), then PL02X the same way.
6. The per-frame fight function `0x800A789C` and the rest of the fight frame order.
7. The main loop `0x800100C8`, the three-thread switch (`0x800107A0`, countdown `0x80010D6C`, vblank callback `0x80010BD4`) as a frame state machine, and `VSync` (`0x8003C210`, kept translated in Phase 1 by decision; contract in `hybrid/jojo_gpu.c` comments). This step removes the last GPU status polling.
8. Then widen: remaining AC_MAIN functions, other characters, menus, the loader `0x80017000..0x80019000` (so the game reads files through `platform/file_layer.c` directly).

Field meanings: watch memory during a live headless match (health, position, combo, move state) with the debug server (`read_ram`, state logs `JOJO_STATE_LOG`), match changes to events and to how the code uses the value, then name it in `FIELDS.md` with the evidence.

## Bookkeeping (every session)

- Keep `ps1-port/PHASE2_PROGRESS.md`: functions done (address, new name or placeholder, file, calls compared, run dir), functions in progress, measured slice coverage (functions done / slice total), open questions, and a "Next" list. Update it before the session ends or when context runs low.
- Keep a short "Phase 2 state" paragraph in the memory file `jojo-apple-native-rebuild.md` current.
- At the end of a session, report to the user in plain language: what is done (measured), what is next, percent of the slice done, anything that needs their decision. Do not start a new large batch without the user's go-ahead.

## Known traps (from Phase 1)

- Generated symbols use uppercase hex (`func_8003C210`); a lowercase name silently fails to replace anything.
- A native wait must yield to the dispatcher (`psx_check_interrupts_at`) and charge cycles; a guest call from inside the vblank tick can deadlock.
- The debug server `counts` call can drop the socket on long runs (EOF); `runlib.Dbg.frame` retries.
- `compare_runs.py` and the check scripts pick the newest run directory; do not run two of them at once in the same `runs/` folder, or give each an explicit `--run-dir`.
- The headless reference uses the software renderer; the display ring VRAM is CPU VRAM (not GL).
