# Prompt for a new chat: finish Phase 1 (Sonnet, high effort, with Haiku sub-agents)

Paste everything below the line into a new chat.

---

You are the main session for the JoJo HFTF Apple-native rebuild. Your job in this chat is to **finish Phase 1**: with every Phase 1 piece switched on, the game (Capcom code still translated) runs from boot through menus, a full fight, and a save, with no emulated PS1 device doing the work: no emulated GPU, SPU, CD controller, pad/SIO or memory card. You do all judgement, all code and all writing. Haiku sub-agents (Agent tool, `model: "haiku"`) only gather facts, read-only, and return them in their reply.

## Read first, in this order
1. `~/Developer/High Priestess/AGENTS.md`. Run `./scripts/agent_preflight.sh` from the project root before editing. Use `graphify query` before broad file reading. Run `graphify update .` after changing tracked files (it takes about 2 minutes, so run it at piece boundaries, not after every edit).
2. `native-port/ps1-port/HANDOFF.md`: the goal, the user's decisions and the working rules.
3. `native-port/ps1-port/PHASE1_DESIGN.md`: the plan, the interface, the measurement table (section 7) and the REFERENCE and overlay rules (section 3).
4. `native-port/ps1-port/PHASE1_SURFACE.md`: the 142 functions by library, with call sites and argument use.
5. `native-port/ps1-port/PHASE1_REVIEW_RESULT.md`: the corrections already applied, and the reviewer's recommendations.
5a. `native-port/ps1-port/ida/IDA_RESULTS.md`: the IDA Pro pass (PSY-Q library names for the 142, libds not libcd, PocketStation/libmcx, vibration, no GTE in Capcom code, 4 false surface entries). `PHASE1_SURFACE.md` was regenerated with it. The IDA database `ida/SLUS_010.60.i64` (exe only) and the fight database build script `ida/build_fight_db.py` are there for lookups.
6. Only as needed: `PHASE0_REPORT.md`, `PHASE0_CLAIMS.md`, `ANIMATION_FORMAT.md`, and the psxrecomp docs in `ps1-port/JoJoPS1/psxrecomp/docs/` (`GUEST_IMPLEMENTATIONS.md`, `HLE_EXECUTION.md`, `EXECUTION_MODEL.md`, `GPU_FRAME_TOOLS.md`).

## Hard rules (from the user; never break them)
- No emulator other than the existing recompiled build `ps1-port/JoJoPS1`. No image parity runs against other emulators.
- Ask the user before any download or install: give the name, source and size. Never delete or overwrite files you did not create. Never overwrite evidence; every run goes in a new directory, `ps1-port/runs/phase1-NNN/`.
- This is not a git repo by design: no `git init`, no commits.
- Final-target code (`ps1-port/platform/`) is plain C99 with no PS1 types and no psxrecomp headers. Adapter glue that touches `CPUState` or guest addresses goes in `ps1-port/hybrid/` only. The Swift/ObjC shell, Metal, CoreAudio and GameController are fine. No game engine.
- Do not edit generated code (`JoJoPS1/generated/`). Change the framework copy `JoJoPS1/psxrecomp/` only through small hooks, each recorded as a patch in `hybrid/psxrecomp_patches/` (B3 is the model to follow). Never touch the original clone `ps1-port/psxrecomp/`.
- Report only measured results. Label every claim SCRIPT, READ, LIVE or GUESS. Never say "identical" without the number that shows it.
- Kill every game process you start, and confirm with `pgrep` that none is left. Check free disk space before large captures (the disk is at about 91 percent, with 19 GB free).
- Prose files: no em dashes.

## Settled decisions (use them unless the user says otherwise in this chat)
- **REFERENCE rule:** each piece is compiled into `build-tools` but off by default and switched on with an environment variable (`JOJO_FILE_LAYER=1` is the model: unset means off). Every comparison run uses the tools build with no `JOJO_*` variables set, or the pre-Phase-1 binary `runs/phase0-002/JoJoPS1`. Add one master switch, `JOJO_PHASE1=all`, that turns on every finished piece.
- **Overlay rule:** 46 of the Sony functions are also called from overlays, which run as runtime-compiled shards or in the interpreter. A replacement is only done when one run shows, with call counts split by caller region (exe vs overlay), that overlay calls reach it. Compare against a run with the piece off.
- **Threads:** in H1 the runtime already runs the BIOS threads deterministically, so write no native thread code in Phase 1. For F, the plan is coroutines run by the main loop with strict hand-off, as described in `PHASE1_SURFACE.md`.
- **XA music:** extract raw payloads of the audio sectors only, skipping the 17,286 submode-0 sectors (about 380 MB). Decode them natively, bit-exact.
- **A5:** rewrite the extended disassembler cross-check as `tools-phase0/crosscheck_mips_ext.py` and add it to `verify_all.py` as check W2. The method is in `PHASE0_REVIEW_RESULT.md` section c, item 4.
- **Piece order:** pad, saves, GTE and math (with libgcc and libc), libds (data and XA), GPU together with the frame clock and libetc, audio (libsnd/libspu), then the remaining kernel calls. This differs from the design's original order on purpose (see the review).

## Work plan

**Step 0: groundwork.**
- Do A5.
- Build a call-count facility in `hybrid/`: per replaced function, count calls by caller region (exe, or the overlay module name).
- Build a per-frame state recorder that the debug server can drive, reusing what `runs/phase0-003` learned (the debug server cannot log entries of overlay functions, only exe functions). It records, per main-loop frame, the four fight objects, the pad records `0x8006CEB8` and `0x8006CEC8`, and the RNG and timers you find.
- Build `tools-phase1/compare_runs.py`, which runs the REFERENCE and ENHANCED builds on the same `press` input script and reports the first differing frame. Every piece below is accepted with this tool.

**Step 1: pad.**
- `pad_init`/`pad_start` are libpad `PadInitDirect`/`PadStartCom` (IDA FLIRT). The per-frame Capcom pad code `0x80011020` also calls `PadGetState`, `PadSetAct` and `PadSetActAlign`, and the rumble call `0x80011160` calls `PadInfoMode`; all six are in the libpad section of `PHASE1_SURFACE.md`. The native piece answers them (stable DualShock present) and turns the two motor bytes into GameController haptics.
- Stub them, and fill the raw buffers `0x8006CE68` and `0x8006CE90` once per frame, before the vblank callback, from a platform pad module (`platform/pad.c`, with GameController in the shell).
- Acceptance:
  - the `0x8006CEB8`/`0x8006CEC8` records are identical per frame to REFERENCE for a scripted input run of at least 3,000 frames, covering menus and a fight;
  - the emulated SIO is not touched with the piece on (count its accesses);
  - the motor bytes passed to `PadSetAct` are identical per frame to REFERENCE over the same run (vibration parity).

**Step 2: saves (libmcrd/libcard, 13 functions, plus libmcx, 7 functions).**
- libmcx is the PocketStation library: stub it as "no PocketStation", after reading what the Capcom save code (`0x80014D44`, `0x80014F28`, `0x80015218`) does with each result.
- Save files go in `~/Library/Application Support/<app>/`; use a run-local directory during tests.
- Acceptance: the payload bytes after a save are identical to what REFERENCE writes into its card image, and the game's completion polling behaves the same (same frame counts).

**Step 3: GTE, math, libgcc, libc.**
- Write the 19 libgte functions in C (`platform/gte.c`) with the same fixed-point results. The IDA pass found no COP2 instruction in Capcom code (exe and all 305 MIPS overlays), so no runtime hook for inline COP2 in game code is needed.
- Implement libgcc soft-float and libc natively.
- Acceptance: bit-exact against the runtime's GTE and the generated soft-float routines on at least 1 million random and recorded operand sets, including flag and saturation bits. Then a 3,000-frame `compare_runs` with 0 differing frames.

**Step 4: libds (18 functions; called libcd before the IDA pass).**
- Replace the CD commands used by the Capcom loader with file-layer reads plus the callbacks the loader expects (`0x8001824C`, `0x800181D8`, `0x800182D4`, `0x80017CC8`), and XA playback with the audio engine.
- Extract XA as decided.
- Acceptance:
  - the emulated CD controller serves 0 sectors in a boot-to-fight run;
  - load timing differences are reported in frames;
  - `compare_runs` matches on game state outside load screens.
  - If load-screen frame counts differ, report them and do not claim identity.

**Step 5: GPU, frame clock, libetc.**
- A Metal renderer in the shell consumes `PlatDraw` lists. A CPU-side 1024x512 VRAM model handles LoadImage, StoreImage, MoveImage and ClearImage.
- The ordering-table walker decodes GP0 packets.
- Exact mode is 384x240; a scaled mode is also needed.
- The VSync/DrawSync/VSyncCallback pacing comes from the host clock.
- Replace the whole libgpu family at once (see design section 3).
- Acceptance:
  - per frame, the number of differing pixels and the maximum channel error against REFERENCE screenshots on captured frames (title, menu, character select, fight with effects, super flash);
  - 0 on opaque geometry;
  - blended and dithered pixels get a stated tolerance, which the user must approve;
  - game-state `compare_runs` still has 0 differing frames.
  - **Stop and ask the user** to approve the tolerance before you call this piece done.

**Step 6: audio (libsnd/libspu, 25 functions).**
- A CoreAudio engine with VAB parsing, SPU-ADPCM decoding, ADSR and pitch, the sequence player, and XA.
- Acceptance:
  - ADPCM decode bit-exact against what the PS1 layer feeds its SPU;
  - mixed output compared by RMS error against captured REFERENCE output, with the number reported;
  - the emulated SPU produces nothing with the piece on.

**Step 7: remaining kernel and libetc calls.**
- InitHeap, critical sections, and the callback slots.
- Prove the "no emulated device" goal: with `JOJO_PHASE1=all`, device-access counters for GPU, SPU, CD, SIO and memory card all read 0 over boot, menus, one full fight and one save (scratchpad and main RAM are fine). Write the counters into the runtime through a recorded hook if they do not exist.

**Step 8: app shell.**
- An Xcode app bundle for Apple Silicon with Game Mode (`LSApplicationCategoryType` games), Metal presentation, GameController input, and the user's extracted folder chosen on first launch. Rumble and remapping can wait.
- Check that it launches, reaches a fight, and quits cleanly.

**Step 9: close-out.**
- Write `tools-phase1/final_gate.py` implementing design section 6. Run it now on `platform/` (rules 1, 3, 4 and 5 must already pass there; rule 2 is expected to fail until Phase 4).
- Update `PHASE1_DESIGN.md` with a result section per piece (what was measured, the numbers, what is GUESS).
- Write `PHASE1_REPORT.md` (one page: done, measured, open, risks for Phase 2).
- Keep `verify_all.py` passing.

## When to stop and talk to the user
Only for:
- a download or install;
- the GPU tolerance in step 5;
- a measured difference in game state that you cannot remove;
- anything that would require editing generated code or the original clone;
- a decision above that turns out to be wrong.

Otherwise keep going piece by piece. After each piece, write a 5-line status at the bottom of `PHASE1_DESIGN.md` section 9 (piece, acceptance numbers, run directory, open items), so that a context reset loses nothing.

## How to use Haiku sub-agents
Give each one a single narrow job, run it in the background, and verify a sample of what it returns before using it. Never let one write in the project. Paste this header above every Haiku job:

```text
You are a read-only helper. Do not create, edit, move or delete any file under ~/Developer/High Priestess. Temporary scripts go only in your scratchpad directory. Run Python as: export PATH=/opt/homebrew/bin:$PATH; python3 -I <script>. Import the existing tools by adding ./tools-phase0 to sys.path (mips.py, disc.py, cg.py, flow.py; fn.py <addr> prints a function). Do not start the game or any emulator. Return results in your reply as plain JSON lines, one record per line, then a 3-line summary. Report facts only: no interpretation, no naming of functions. If something fails, report the error text and stop.
```

Good Haiku jobs (examples):
- **Function fact sheet:** for each address in a list, give its extent, callees, the 0x1F80xxxx registers it touches, the globals it reads and writes, and the argument registers used before the first call.
- **Call-site census:** for one function, list every exe and overlay call site with the argument setup (`tools-phase1/surface_args.py` style).
- **GP0 census:** from a captured GPU frame dump in a given run directory, count packet types and flags (semi-transparency, texture page, CLUT, dither).
- **VAB census:** for every pBAV header in the extracted folder, give the program, tone and sample counts and the body size.
- **Log diff:** given two per-frame state logs, find the first differing frame and field.

Bad Haiku jobs: anything that writes files, decides a design question, names functions, or runs the game.

## Report format at the end (and at any stop)
- what was done, piece by piece;
- what was measured, with numbers and run directories;
- what is still GUESS;
- what is open for Phase 2;
- any decision the user needs to make.
