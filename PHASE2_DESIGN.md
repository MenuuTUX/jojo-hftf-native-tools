# Phase 2 design: per-call differential harness

Status: harness written and both controls measured (2026-10-13): negative control catches the planted error on call 1, A/A control gives 0 mismatches over 47,942 scheduler calls. Remaining checks are listed in `PHASE2_PROGRESS.md`. Results go there with their run directories.
Facts come from `PHASE1_DESIGN.md` section 3 and the psxrecomp runtime headers; labels as in `PHASE1_REPORT.md` (SCRIPT, LIVE, READ, GUESS).

## 1. What the harness does

Each function under test is bound through `psxrecomp_select_guest_implementation`, so the generated call sites reach a wrapper and the translated body is kept as `jojo_lle_func_<ADDR>` (the REFERENCE). On each call of an armed function (`JOJO_DIFF`):

1. Save the entry state: the whole `CPUState` struct (registers, pc, hi/lo, cop0, GTE, timing deadlines), main RAM (live size, 2 MB) and scratchpad (1 KB).
2. Clear SR.IEc, open an uncharged span (`psx_cycle_uncharged_begin`, `psx_cycle_freeze.h`), run the reference body, close the span. In an uncharged span no device is serviced and no interrupt is taken, and the guest clock is put back at the end.
3. Save the reference result (CPU struct, RAM, scratchpad).
4. Restore the entry state. Run the native body in the same kind of span.
5. Compare reference result with native result. Keep the native result, so the game continues on the native path.

Compared (after step 4):
- Outputs of the ABI: `v0`, `v1`, `s0` to `s7`, `gp`, `sp`, `fp`, `ra`, and `pc`.
- `hi` and `lo`, COP0 registers and GTE registers, only when the reference changed them from the entry value (or the native run did).
- Every RAM byte and every scratchpad byte, except the excluded stack windows below.
- Device side effects: the per-device counters of `jojo_note_device` (`gpu`, `spu`, `cd`, `sio`, `memcard`). Not compared: `t*`, `a0`-`a3`, `at`, `k0`, `k1`.

Excluded RAM (printed in the summary): the 64 KB below the entry `sp` (dead stack, where the reference saves registers and callees run) and the 16-byte argument home area at the entry `sp`. The window is wide because the call tree under a scheduler is deep: the depth actually written is measured per call (the lowest byte of the reference's writes below entry `sp`) and the maximum per function is printed as `max_stack_depth`. A value at the window edge is flagged `AT WINDOW EDGE` and means the window must be widened before a rewrite is trusted.

Guest time: the reference body's guest cycles (`psx_cycle_uncharged_counted`, read inside its span) are charged to the live clock with `jojo_cycles_charge` after the native run, so the game keeps the original timing. Unsampled and nested calls charge nothing (they run native only).

Result classes per call:
- **compared, no mismatch**: counts toward `compared`.
- **mismatch**: first differing register or byte is printed with function, call number, frame, both values. On the first mismatch of a function, both RAM images are written to `JOJO_DIFF_DIR` (`jojo_diff_<ADDR>_call<N>_ref.bin` and `_nat.bin`).
- **not diffable**: the reference run touched a device. Device state is not part of the snapshot, so the comparison is not meaningful. Counted apart from mismatches. A device touched only by the native run is a mismatch.
- **nested**: an armed function reached while another diffed run is active runs native only, in both runs, and is not compared (the comparison happens at the outer call).
- **unsampled**: a call skipped by `JOJO_DIFF_EVERY`.
- **frozen skip**: a call while guest time is already frozen (render pass or another uncharged call). Not compared, because the clock cannot be restored.

## 2. Known limits

- **Interrupts are not counted.** Inside the span no interrupt is delivered, so a call that would take a vblank in the original is not seen as a difference. Mitigation: the device counters and the frame count.
- **Device writes do not appear in RAM.** A device register write (GPU packet, CD command) makes the run "not diffable" if it touches the counted devices. Writes to devices not counted are not seen.
- **Only generated shards are covered.** A function in an overlay (AC_MAIN, PL00, PL02X) has no `jojo_lle_func_<ADDR>` symbol. Such functions need a different binding; this is open (see section 5).
- **Stack window.** Measured per function (`max_stack_depth`, section 1). Window is 64 KB; widen if the flag appears.
- **Cycle cost.** The native body's own cycles are not measured, only the reference's are charged. Unsampled calls (`JOJO_DIFF_EVERY`) charge nothing, so timing differs from a full run when that switch is on.

## 3. Mechanism notes (READ)

- `psx_mod_call_guest` restores only GPRs, pc, hi and lo. The harness copies the whole `CPUState` instead, so COP0, GTE and deadlines are covered.
- `jojo_diff_call` and the control binding never call a guest function from C except through the reference and native bodies, which are the generated `jojo_lle_` body and the native body. Nested guest calls from inside the bodies keep the generated path.
- Clearing SR.IEc follows `call_guest` in `hybrid/jojo_cd.c`. The span guarantees no interrupt delivery in any case.

## 4. Controls

Required before any real rewrite is measured:

1. **A/A control** (`JOJO_DIFF_CONTROL=aa`, the default): the native body is the reference body. Must print 0 mismatches over the whole route. This tests the harness for false positives.
2. **Negative control, RAM path** (`JOJO_DIFF_CONTROL=neg`): the native body is the reference body with RAM byte `0x80073B40` flipped on every call. Must print a mismatch on call 1.
3. **Negative control, register path** (`JOJO_DIFF_CONTROL=negreg`): the native body is the reference body with `v0` off by one. Must print a mismatch on call 1. (The RAM compare cannot catch this one.)
4. **Coverage control** (`--off` against the A/A run): the same route with the harness unarmed. Intended: per-function call counts must match between the two runs. Status: not measured. The `jojo counts` command drops the debug socket on every attempt (phase2-008, phase2-009), so `counts.json` is never written. Identical A/A runs also differ in call count (47,923 to 51,913), so the comparison must be made at equal frames and per call, not per run.

Control target: the scheduler `0x80029300` (slice step 2). `tools-phase1/shard_callers.py 80029300` lists its direct callers: 2 calls, both in `SLUS_010.60_full_01.c`, no same-shard callers (READ). Its overlay callers are checked with `jojo_note_call` counts (the control wrapper calls `jojo_note_call` on every entry).

## 5. Open question: overlay functions

The overlay functions of the slice (AC_MAIN, PL00, PL02X) are not in the generated shards, so the current binding cannot reach them. Before slice step 3 (hit test), read `psxrecomp/docs/GUEST_IMPLEMENTATIONS.md` and `HLE_EXECUTION.md` to see whether an address hook covers runtime-compiled or interpreted code. The harness takes the reference as a function pointer, so another runner can be plugged in without changes to `jojo_diff.c`. Consult the advisor before choosing.

## 6. Files

| File | Role |
|---|---|
| `hybrid/jojo_diff.h`, `hybrid/jojo_diff.c` | the harness (`jojo_diff_armed`, `jojo_diff_call`, summary at exit) |
| `hybrid/jojo_diff_control.c` | control binding for the scheduler 0x80029300 (A/A and negative control) |
| `hybrid/jojo_core.c/.h` | `jojo_device_count()` getter (the device counters were static) |
| `JoJoPS1/CMakeLists.txt` | `jojo_diff.c` in `psx-runtime`; family `jojodiffctl` with `SNAPSHOT_TAG 0x4A4F00D2` |
| `tools-phase2/run_diff.py` | one headless run with the harness armed; replays a route; prints the summary and mismatch lines |

## 7. Commands

Configure and build the Phase 2 binary (own build dir, never shared with a running binary). Dependencies come from the existing `build-tools` tree, so nothing is downloaded:

```bash
cd "./JoJoPS1"
cmake -S . -B build-p2 -G Ninja -DCMAKE_BUILD_TYPE=RelWithDebInfo -DPSX_DEBUG_TOOLS=ON -DPSX_EXECUTION_PROFILE=ENHANCED -DPSX_NETPLAY=OFF -DPSX_REWIND=ON -DPSX_SDL_BACKEND=SDL3 -DJOJO_SHELL_LIB=OFF -DPSX_RECOMP_UI=OFF -DPSX_ENABLE_VULKAN=ON -DPSX_GL_BATCH_IMPL=LLE -DPSX_THIRD_PARTY_DIR="$PWD/psxrecomp/third_party" -DPSX_DEPS_OFFLINE=OFF -DFETCHCONTENT_FULLY_DISCONNECTED=ON -DFETCHCONTENT_SOURCE_DIR_PSX_LIBCHDR="$PWD/build-tools/_deps/psx_libchdr-src" -DFETCHCONTENT_SOURCE_DIR_PSX_LIBWEBP="$PWD/build-tools/_deps/psx_libwebp-src"
cmake --build build-p2
```

A/A control over the recorded route (10,000 frames):

```bash
cd "./tools-phase2"
python3 -I run_diff.py --fn 80029300 --control aa --frames 10000
```

Negative control, RAM path (must show a mismatch on call 1, frame 430; the scheduler first runs there):

```bash
python3 -I run_diff.py --fn 80029300 --control neg --frames 4600
```

Negative control, register path:

```bash
python3 -I run_diff.py --fn 80029300 --control negreg --frames 4600
```

Coverage baseline (harness unarmed, same route; compare `counts.json` with the A/A run):

```bash
python3 -I run_diff.py --off --control aa --frames 10000
```

Save route (`tools-phase1/save_test/autopilot.py`, state-driven, its own script and end condition). Pass the harness through `--env`. Replace `<dir>` with a new run directory (`runs/phase2-NNN`, never reused):

```bash
cd "./tools-phase1"
python3 -I save_test/autopilot.py --run-dir <dir> --name armed --binary "./JoJoPS1/build-p2/JoJoPS1" --port 4595 --frames 18500 --route-until 13000 --env JOJO_DIFF=80029300 JOJO_DIFF_CONTROL=aa JOJO_DIFF_DIR=<dir>/armed JOJO_SAVE_ISSUE_DUMP=<dir>/issue/dump
```

Each run writes a new `runs/phase2-NNN/` directory. The summary and mismatch lines are in `runs/phase2-NNN/diff/run.log`; the call counts are in `runs/phase2-NNN/counts.json`.

With the harness armed, the save prompt comes up before frame 14,000 (about 13,350), so the default `--route-until 14000` misses the prompt and no save is made. `--route-until 13000` and `--frames 18500` give the save (write at about frame 14,236, `phase2-030`). The save route's summary is in `runs/phase2-NNN/armed/run.log`, its card in `armed/saves/card1.mcd`, and the issue dump in `issue/dump.N.bin`.

## 8. Current harness (supersedes sections 1 to 3 where they differ)

Measured status: negative controls caught on call 1; scheduler A/A (run-to-return) 0 mismatches. The harness is not yet marked done (see `PHASE2_PROGRESS.md`).

**Run-to-return (the reference and any native body that wraps a reference).** Generated bodies return to the dispatcher at every call with `cpu->pc` set to the callee, and resume at their continuation through a switch on `cpu->pc`. Calling a body once from C runs only up to its first call. `jojo_run_to_return` runs the body, then loops: a `pc` of 0 means "returned through `$ra`" (contract in `psxrecomp/runtime/include/dirty_ram_interp.h`), so the target is `$ra`; a `pc` inside the function's range resumes the body; any other `pc` is a callee, run with `psx_dispatch_call(cpu, pc, cont)`, after which `pc` must equal the continuation or the run aborts. An iteration cap aborts a body that restarts without a continuation. The loop is bracketed with `psx_snapshot_host_call_begin/end`. Function ranges come from the shard's `Size: N bytes` comment.

**Resumption guard.** A wrapper entered with `pc` strictly inside its function is a continuation. It runs the reference body and is counted per address (`JOJO_DIFF resumptions fn=...`). It never enters the harness or the native body. `jojo_note_call` sits below the guard, so it counts fresh entries only.

**Declared outputs.** Compared always: `s0`-`s7`, `gp`, `sp`, `fp`, `ra`, `pc`. Compared only when declared by the function's decompiled signature (mask `JD_OUT_V0`, `JD_OUT_V1`, `JD_OUT_HILO`): `v0`, `v1`, `hi`/`lo`. An undeclared output that differs is counted as `info_undeclared`, neither a pass nor a failure. Reason for departing from the contract's "hi/lo if written": the reference body uses `v1` as scratch and multiplies clobber `hi`/`lo`, so "written" by the reference is not the same as "an output of the function". This was seen in run phase2-006 (tick: `v1` 4, 3, 2 in the reference, entry value in native).

**Option 1 (reference-only for device calls, chosen by the user).** A reference run that touches a device has already done the device write. A native run would repeat it, and the snapshot cannot undo a device write. So for such a call the reference result is kept live, the native run is skipped, and the call is counted as `reference_only`. A function whose calls are all reference-only is unproven, not passed. The 0-mismatch criterion covers only the compared calls.

**Dead stack.** Measured per function (`max_stack_depth`, the deepest reference write below the entry `sp` that changed). With run-to-return the scheduler's handlers run, and the depth is 9,888 bytes, so the 64 KB window is needed (`JD_STACK_BELOW`).

**Guest call from native code (game code).** `gm_call1` calls handlers through `psx_mod_call_guest` with the fixed return address `0x8002693C` (a post-`jalr` address inside `set_anim`, never a call target), interrupts off for the call.

**Caveat on call counts.** Counts from `jojo counts` are per caller region and count fresh wrapper entries only. The coverage rule is exact match for the overlay regions 0x800D and 0x800E. Region 0x800A is reported as a spread: two unarmed runs with the same arguments gave 5,772 and 5,784 (`runs/phase2-031`, `phase2-032`), so it is not stable run to run without the harness. The exe region is 0 in both runs.

**Order of the clock charge (fixed 2026-10-13).** The reference's guest cycles are charged to the live clock after the native run (for compared and unsampled calls). The charge runs unfrozen, so it can raise a VBlank or CD edge. That sets i_stat bits and CAUSE.IP2 in the live cpu. The compares therefore run first, on the state the native body produced, and the charge runs last. Before this fix, 6 of 36,000 compared calls failed on `cop0[13]` (bit 10, IP2), and the INTC diagnostic line (`JOJO_DIFF INTC at ...`) showed i_stat `0x000` on entry and after the reference, and `0x001` or `0x004` after the charge.

**Not in the entry snapshot (known gap).** The snapshot covers CPU, main RAM, and scratchpad. It does not cover the INTC globals (`i_stat`, `i_mask`), the VBlank timing counter (`cycles_since_vblank`), or device schedules. Nothing restores them between the reference and native runs. The 0 mismatches over 36,993 compared calls (`phase2-025`) show that no compared call of the scheduler produced a difference through them, but that is a measurement on one route, not a proof. Restoring them is the next step if a later run shows a difference through this state.

## 9. Generated glue and synthetic fuzz (2026-10-13)

**Glue generator.** `tools-phase2/gen_game_glue.py` writes `hybrid/jojo_game_<group>.c` from a list of addresses: the `func_X`, `ref_X`, `native_X` triple, the size from the shard's `Size: N bytes` comment, the output mask, the switch (`JOJO_GAME` substring) and the fuzz table. It prints the CMake `SYMBOLS` list. Native functions have the form `uint32_t <prefix><ADDR>(const GuestMem *m, uint32_t a0 ...)`; `hybrid/jojo_game_glue.h` fills `GuestMem` (`call1`, `call2` take an interrupts-off guest call). Example (the 21 animation handlers):

```bash
cd tools-phase2 && python3 -I gen_game_glue.py --group animh --switch anim --header anim_handlers.h --prefix anim_h_ --outs 0 --nargs 1 --fuzz JOJO_FUZZ_ANIM_OBJ --shard-dir ../JoJoPS1/generated --out ../hybrid/jojo_game_animh.c 80026BA0 80026DB8 ...
```

**Synthetic fuzz** (`hybrid/jojo_fuzz.c`, evidence class SYNTHETIC). For functions that the recorded routes do not reach. Env: `JOJO_FUZZ=<group>`, `JOJO_FUZZ_FRAME` (default 1000), `JOJO_FUZZ_ITERS` (default 2000), `JOJO_FUZZ_SEED`, `JOJO_FUZZ_ONLY=<hex addr>`, `JOJO_FUZZ_NEG=1` (negative control). At the first wrapper entry at or after the frame it saves CPU, RAM and scratchpad, then for each function and iteration builds a random but valid entry state (animation object: every pointer field inside an arena of random bytes, even stream address, both branches of the variable tests, per-function constraints), calls `jojo_diff_fuzz_call` (reference run to return against native, own counters, no clock charge) and restores everything at the end. Run:

```bash
cd tools-phase2 && python3 -I run_diff.py --frames 2600 --control aa --port 4606 --env JOJO_FUZZ=animh JOJO_FUZZ_FRAME=2000 JOJO_FUZZ_ITERS=10000 JOJO_FUZZ_SEED=11
```

Results are the `JOJO_FUZZ fn=...` lines in `runs/phase2-NNN/diff/run.log`. A pass proves equality on made-up inputs only. It never replaces the route A/A runs, and device-touching reference runs are reference-only as everywhere else.

## 10. Overlay functions (resolves section 5, 2026-10-13)

**Binding.** Overlay functions have no generated body, so `psxrecomp_select_guest_implementation` cannot reach them. The runtime keeps a table of "game function-entry filters" (`mod_runtime.cpp`, `psx_game_register_netplay_function_filter`). It is consulted at every interpreted function entry (`dirty_ram_interp.c` lines ~3153 and ~3552) and by compiled overlays (`overlay_loader.c`). A filter that returns nonzero consumes the call (pc <- $ra). The table is normally active only in a netplay session; `PSX_GAME_FILTER_OFFLINE_PROBE=1` activates it offline, and `hybrid/jojo_ovl.c` sets that variable before the first hook is registered. No change to the psxrecomp tree.

**Guard.** The overlay region holds different code at different times (menus, other characters). Each generated filter first calls `jojo_ovl_enter`, which compares the CRC of the live bytes with the CRC of the expected bytes (taken from a fight RAM image at generation time, `--expect-ram`). On a mismatch the original runs and `guard_reject` is counted per address (`JOJO_OVL fn=... hook_entries= guard_reject=` at exit).

**Reference.** `jojo_ovl_ref` runs the original code with `psx_dispatch_call(cpu, addr, $ra)` and a one-shot skip of the hook at that address (the first hook entry at the address is the reference's own). The harness `jojo_diff_call` takes it as the `ref` body; nothing else changes. Nested armed calls count as `nested`, as for exe functions.

**Controls.** `JOJO_DIFF_CONTROL=aa|neg|negreg` work for every overlay function (`jojo_ovl_control`); unset or `native` runs the real body.

**Generator.** `gen_game_glue.py --overlay --group G --switch S --header H --outs MASK --sizes-tsv ida/decomp/fight/index.tsv --expect-ram runs/phase0-001/ram_fight1.bin --out hybrid/jojo_game_G.c ADDR=native_name:nargs ...` (example in `hybrid/jojo_game_hit.c`'s header comment). The glue file goes into `JoJoPS1/CMakeLists.txt` as a plain source.

**Known gaps.** (1) No independent count of executions of an overlay function entry exists, so bypasses (tail jumps into a function start) are not ruled out. (2) A hook registration costs one table lookup per interpreted function entry for the whole run, whichever group is active. (3) The expected code CRC is taken from one RAM image (`ram_fight1.bin`); PL00/PL02X functions are per character, so they need an image of the character under test.

## 11. Capture and replay (2026-10-13)

**Why.** One route run per batch (19 AC_MAIN batches times 2 routes, about 10 minutes each) was the bottleneck, and every translator fix needed all of them again. Batches only existed to stop nesting. Capture and replay removes both: the game runs once per route with nothing native, and the compares happen afterwards from saved entry states.

**Capture** (`JOJO_CAPTURE=<file>`, `hybrid/jojo_replay.c`). Every registered overlay function is hooked (`jojo_fuzz_wants` returns 1 in capture and replay mode). In `jojo_ovl_enter`, after the code guard passes, the entry state is sampled and the filter declines, so the original code runs and the timeline is the original. Sampling per function: at most `JOJO_CAPTURE_K` states (default 12), at least `JOJO_CAPTURE_GAP` frames apart (default 120), and a pseudo-random 0 to 3 further calls skipped after each gap (so a function called for both fighters is seen for both). Saved per state: the guest registers (gpr, pc, hi, lo, COP0, GTE data and control), `i_stat`, `i_mask`, scratchpad, and the RAM pages that differ from the latest key image. File: a stream of zlib records, key records (full RAM, written again when more than 160 of the 512 pages differ) and state records. `JOJO_CAPTURE_MAX_MB` (default 1500) caps the size. The run log ends with `JOJO_CAPTURE fn=... states=N` per function: the route's exact reach list.

**Replay** (`JOJO_REPLAY=<file>`). At the first hooked call at or after `JOJO_REPLAY_FRAME`, the live CPU is copied once, then for each state record: RAM = key image plus the saved pages, scratchpad, INTC state, the guest registers over the live CPU copy, then `overlay_watch_invalidate_after_ram_restore()` and a bump of `g_dirty_ram_code_gen` (the restore can change overlay code, so the compiled-overlay and interpreter caches must re-validate), then `jojo_diff_fuzz_call` (reference run to return against native, no clock charge). The process prints `JOJO_REPLAY fn=...` per function and `JOJO_REPLAY done ...`, then exits. `JOJO_REPLAY_PROGRESS` names a file that holds the record index before each compare; on a hang (watchdog exit 87) or abort, `tools-phase2/replay.py` restarts past that record with the function on `JOJO_REPLAY_SKIP`. Controls (`JOJO_DIFF_CONTROL=aa|neg|negreg`) work unchanged, since they live in the native wrappers.

**Evidence class REPLAY.** Real game states, compared off the live timeline. Before banking from replay: `aa` gives 0 mismatches over all states, `neg` and `negreg` are caught on every compared state, the functions already banked from live runs still pass, and a function whose verdict differs from its live verdict gets one live batch run. Live route runs with the verified functions native stay the end-to-end check.

**Commands.**

```bash
cd tools-phase2 && python3 -I replay.py capture --route boot
cd tools-phase2 && python3 -I replay.py replay --capture ../runs/phase2-NNN/capture.jrs --control native
cd tools-phase2 && python3 -I triage.py ../runs/phase2-MMM
```

`regen_ovl.sh SEG group` regenerates any overlay segment (AC_MAIN, PL00, PL02X); `regen_acmain.sh` calls it with the hit-test exclusions.

## 12. Native game threads (step 7, 2026-10-14)

**Structure (READ, LIVE).**
- Capcom keeps three thread records at 0x801FC400 (`PHASE1_SURFACE.md`). Only four Capcom functions call `ChangeTh`: the dispatcher 0x800107A0, wait 0x80010914, exit 0x80010948 and jump 0x800109F0.
- During a versus fight only slot 0 is live. Its entry is 0x800A1820 in GAMESS.BIN (resident at 0x800A1800 with SS_VS.BIN at 0x800A3C00; added to the decomp by `ida/add_mode_modules.py`).
- Its loop calls the scene dispatch 0x800A18CC (SS_VS state functions, which call the per-frame fight function 0x800A789C) and waits one frame.
- Waits also happen nested, for example 0x800A1CFC calls 0x8001DFDC, which waits. So a plain per-frame step function cannot model every resume point.

**Mechanism.** `ChangeTh` (0x80035A60) is a host fiber switch (`hybrid/jojo_kernel.c`, `JOJO_GAME` containing `threads`), built on the runtime's own `psx_fiber.h`.
- Each BIOS thread handle gets a fiber. A fresh fiber starts from the context `OpenTh` wrote into the TCB: registers at +0x08, EPC +0x88, hi/lo +0x8C/+0x90, and SR +0x94 with the RFE pop applied, as the runtime's scheduler does.
- A switch saves the guest registers, SR and the runtime's host-side nesting state: dispatch depth, host-call depth, mod callback context, bail flag. It writes the yielding context into its TCB as the BIOS does, sets the kernel's current-TCB pointer to the target's TCB address, and resumes the target with `ChangeTh` returning 1. Pending interrupts are then taken at the return address, as the runtime's re-dispatch does.
- `CloseTh` (0x80035A50) keeps the BIOS body and retires the handle's fiber; a reopened handle gets a fresh fiber.
- All Capcom thread code (dispatcher, wait, exit, jump, create) runs unchanged on top of this. It can now be converted like any other function, because a yield inside it is an ordinary call that returns when the thread is resumed.

**Evidence (phase2-216 against phase2-206, boot route, 10,000 frames, all Phase 1 pieces on).**
- The state log is identical in every frame: fight objects, pad buffers, fight globals, clock counters, vblank tick. 919 fight-object states, fight at frame 4469.
- 31,586 native switches, 41 threads created.
- RAM page hashes differ only in the kernel TCB page 0x80009000 and the thread stack pages 0x801FE000 to 0x801FF000 (switch scratch) on every frame. A few game-data pages differ on 5 to 117 of 10,000 frames, not yet explained.
- The guest cycle counter is within a few thousand cycles over the run, so no cycle charge is needed (`JOJO_THREADS_CHANGE_CYCLES` stays 0).
- The first attempt failed for two measured reasons: the current-TCB pointer was written with the handle instead of the address (phase2-203), and the TCB's SR was loaded without the RFE pop, so new threads ran with interrupts off and vblanks were missed on alternate frames (phase2-205 to phase2-215).
