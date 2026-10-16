# Phase 2 progress

Last update: 2026-10-13, Haiku 5.5 session with Opus advisor (Setup A).

## Done (measured)

Nothing measured yet. The harness is written and the build is being configured; no run has been made.

## In progress

1. **Per-call differential harness: DONE** (`hybrid/jojo_diff.*`, controls, `tools-phase2/run_diff.py`, design `PHASE2_DESIGN.md` section 8).
2. **Slice step 1 (animation VM):** written in `game/anim_vm.c` with glue `hybrid/jojo_game_anim.c`. Not yet compared. Not started as a slice step until the milestone is marked done.

## Next

1. Slice step 1: arm one anim address per run with `JOJO_GAME` unset (each run needs `compared > 0` on fresh entries). Keep the scheduler unarmed (its calls inside diffed runs count as `nested` and are not compared).
2. Overlay functions: open question in `PHASE2_DESIGN.md` section 5. Consult the advisor before slice step 3.

## Measurements to date

**SUPERSEDED (2026-10-13, after the anim run phase2-006):** generated bodies return to the dispatcher at every call, so `jojo_lle_func_X(cpu)` runs only to its first call. Every scheduler "A/A PASS" below (phase2-001, 004, 005, 008 and the coverage counts) compared that prefix only. Their call counts, `max_stack_depth = 16` and region counts are not valid. The negative-control results (phase2-003 RAM path, phase2-007 register path) stand: both were caught on call 1 with the wrapper path. Recount after the run-to-return fix (in progress). The harness milestone is NOT done.

**Run-to-return results (2026-10-13, after the fix):**
- Dispatcher contract: a `jr $ra` can leave `pc = 0` (`dirty_ram_interp.h`). The helper reads `pc == 0` as "return to `$ra`". The first version aborted on this (run phase2-010, "dispatch stopped at pc=0").
- Negative controls, run-to-return reference (`neg`: phase2-011 chain; `negreg`): both caught on call 1, frame 430 (RAM byte and `v0`). 4,385 mismatches each: every call differs, as planted.
- Scheduler A/A (`phase2-014`, control `aa`, 10,000 frames, native = run-to-return reference): 13,855 calls, 13,847 compared, **0 mismatches**, **8 not diffable** (reference run touched a device; first at call 2127, frame 2810), 4,011 wrapper resumptions run without the harness, max_stack_depth 9,888 bytes (inside the 64 KB window, which is now needed).

**STOP (advisor rule: any nonzero not_diffable is reported, not passed):** the native run re-executes the translated handlers after the reference run already did. Any device access inside them is therefore written twice, and the snapshot cannot undo it. The 8 calls show this happens in practice. The A/A control doubles every handler call, so this affects every native body that reaches a device-touching handler. Open decision: how the harness should treat device writes (snapshot device state, or defer them to one run). The harness milestone stays open, and the animation runs (step 1 in `PHASE2_PROMPT.md`) wait on this.


| Check | Result | Run dir |
|---|---|---|
| Negative control, first attempt (flip only changed bytes) | INVALID as a control: 1,512 calls compared, 0 mismatches. The scheduler often changes no RAM, so the flip never ran. Harness itself not shown wrong. Fixed the control, not the harness. | runs/phase2-002 (pruned 2026-10-13, see runs/RUNS_PRUNED.md) |
| Short run to frame 385 (scheduler never reached) | Not a test: no summary, scheduler not called before the fight (about frame 4469). | runs/phase2-001 (pruned 2026-10-13) |
| Negative control, fixed (always flip RAM 0x80073B40) | PASS: first mismatch call=1 frame=430 (`ref=0x00 nat=0x01`); 16,108 of 16,108 calls mismatched. RAM image dumps written for call 1. | runs/phase2-003 |
| A/A control, route boot_fight_a.json, to frame 10041 (native = reference body) | PASS: 47,942 calls compared, 0 mismatches, 0 not diffable, 0 nested, 0 frozen skips. | runs/phase2-004 |
| A/A control after the fixes (64 KB stack window, measured depth, reference cycles charged to the live clock) | PASS: 47,923 calls compared, 0 mismatches, 0 not diffable. max_stack_depth = 16 bytes (deepest reference write below entry sp, bytes that changed). counts.json not written (debug socket dropped on the counts call; runner now retries). | runs/phase2-005 |
| Register-path negative control (v0 + 1) | PASS: first mismatch call=1 frame=430 on v0 (ref=0x800E1FEC, nat=0x800E1FED). | runs/phase2-007 |

| A/A control, chained rerun, to frame 10174 | PASS: 51,913 calls compared, 0 mismatches, 0 not diffable, max_stack_depth = 16. counts.json NOT written: the `jojo counts` call dropped the socket on all 5 retries. | runs/phase2-008 |
| Unarmed baseline (`--off`), same route, to frame 10174 | No harness lines (expected). counts.json NOT written: same socket drop. Coverage comparison NOT measured. | runs/phase2-009 |

Open problems (measured, not yet fixed):
- **`jojo counts` drops the debug socket** every time on these runs (runlib retries do not help). The coverage comparison needs another route to per-caller call counts, for example a counter the harness itself writes to the run directory.
- **Call counts vary between identical A/A runs**: 47,942 (phase2-004), 47,923 (phase2-005), 51,913 (phase2-008). Some of the variation is the end frame (10041 against 10174). The same-frame comparison still needs one more run. The game is not bit-deterministic across host runs, so the harness comparison is per call, not per run.
- **Save route not run** (`save_test/autopilot.py`, still to wire to `build-p2`).

Runs must go one at a time: two concurrent games fail with "cannot publish state" through the shared `build-p2` overlay store.

Not yet measured: caller-region coverage with the harness on and off (advisor item 5), the save route (`save_test/autopilot.py`), any non-control native body.

## Open questions

- Overlay functions (AC_MAIN, PL00, PL02X) are not in the generated shards: no harness binding exists for them. Open until `GUESS` items in `PHASE2_DESIGN.md` section 5 are read.
- Interrupts inside a diffed run are not counted (the span prevents delivery). Relies on device counters and frame counts.
- Disk: about 2.5 GB free at 99 percent use (checked 2026-10-13). The `build-p2` tree and each RAM dump (2 MB, two per first mismatch) use space. The user should free space before Phase 2 grows.

## Slice coverage

Functions done / slice total: 0 / about 1,150 (estimate from `PHASE0_SUMMARY.md`).

## Status update (2026-10-13, Option 1 and coverage)

- **Option 1 implemented** (`hybrid/jojo_diff.c`): device-touching calls keep the reference result, skip the native run, and count as `reference_only`.
- **Scheduler A/A, boot route, 10,000 frames** (`phase2-018`, armed): 13,849 calls, 13,841 compared, 0 mismatches, 8 reference-only, max dead-stack depth 9,888 bytes.
- **Coverage** (`phase2-017` unarmed vs `phase2-018` armed, fresh entries after moving `jojo_note_call` below the resumption guard): 0x800D 3,462 = 3,462; 0x800E 4,627 = 4,627; 0x800A 5,754 vs 5,760; exe 0 in both. The earlier "exe 34k vs 0" difference was resumptions counted as calls (advisor). Coverage check passes.
- **Save route, armed** (`phase2-020`, `autopilot.json`): 8 presses, 151 polls, end frame 15,060, not stuck. Save buffer captured at issue (`buffer_0x80077EC4.bin`, 8,192 bytes). **The card was NOT written**: no `JOJO` entry in `card0_live.mcd` or `saves/card1.mcd`. Compare `phase1-196/ref/saves/card1.mcd`, which has `BASLUSP01060-JOJOD` at offset 151. So the save route is **not verified** in this run. The `card_live` flag does not mean a write.
- **New mismatch class in the save route run:** 4 mismatches out of 33,689 compared calls, all `cop0[13]` (Cause): reference clears bit 0x400, native leaves it set (`call=3939` frame 4375, `call=4356` frame 5540, `call=4435` frame 5731, `call=22250` frame 10976). The boot-route A/A had none. Cause is not yet explained; likely interrupt-pending state changed by a device during the save job. Not investigated further.
- **Summary of the save-route run counts:** calls 33,699, compared 33,689, mismatches 4, reference-only 10. The counts call dropped the socket at the end (autopilot `counts_error`).

**Correction (2026-10-13):** `phase2-020` ended at frame 15,060, before the reference write (about frame 16,033), so it never tested the save. Its "card NOT written" result is valid only as "run ended before the write". The Cause mismatches in it are real and are explained below.

## Status update (2026-10-13, Cause fix and save route, round 2)

Measured in this round. Runs go one at a time; each run dir is append-only.

- **Cause mismatch: cause found and fixed.** The lump clock charge `jojo_cycles_charge(ref_cycles)` ran between the native run and the compares. The charge is not frozen, so it can raise a VBlank edge (i_stat bit 0) or a CD edge (bit 2). `psx_irq_raise` then sets CAUSE bit 10 (IP2) in the live `cpu->cop0[13]`. The compare then read `0x400` from the live cpu, while the reference copy (taken before the charge) had 0. Evidence: `phase2-022` diagnostic (INTC line, new in `hybrid/jojo_diff.c`): entry i_stat `0x000`, after ref `0x000`, after native (read after the charge) `0x001` or `0x004` on every mismatch. Fix: the charge now runs after all compares (`hybrid/jojo_diff.c`, end of `jojo_diff_call`).
- **Armed scheduler A/A after the fix**, save route (`save_test/autopilot.py`, armed with `JOJO_DIFF=80029300 JOJO_DIFF_CONTROL=aa`):
  - `phase2-023` (route to 14,000, end frame 18,581): 36,318 calls, 36,305 compared, **0 mismatches**, 13 reference-only. The save prompt came up at frame 13,362, before the press gate (route end 14,000), so no save was made in this run.
  - `phase2-025` (route to 13,000, end frame 18,595): 37,005 calls, 36,993 compared, **0 mismatches**, 12 reference-only. Card written: `saves/card1.mcd` has `BASLUSP01060-JOJOD` at offset 151, directory state `0x51`, size 8,192.
- **Unarmed save route:** `phase2-021` (route to 14,000) and `phase2-024` (route to 13,000) both write `JOJOD` (directory entry at offset 128, name string at 138). `phase2-024` card block 1 (offset 8,192) equals `snap_16085.bin` byte for byte, the buffer at issue. So the contract "card = buffer at issue" holds for the unarmed run.
- **Armed save, issue payload: VERIFIED (`phase2-030`).** Harness armed (`JOJO_DIFF=80029300`, control `aa`), route to 13,000, `JOJO_SAVE_ISSUE_DUMP=<run>/issue/dump`. One `MemCardWriteFile` at frame 14,236 (name `BASLUSP01060-JOJOD`, size 0x2000). The dump `issue/dump.0.bin` (8,192 bytes) equals card block 1 (offset 8,192) byte for byte. Harness summary (`armed/run.log`): 36,606 calls, 36,594 compared, **0 mismatches**, 12 reference-only, `max_stack_depth` 9,888.
- **Negative controls on the current binary:** `neg` (phase2-027) caught on call 1, frame 430, RAM `0x80073B40` (`ref=0x00 nat=0x01`). `negreg` (phase2-028) caught on call 1, frame 430, `v0` (`ref=0x80065DEC nat=0x80065DED`); 218 of 218 calls mismatched.
- **Boot route, current binary, 10,000 frames:** armed `aa` (phase2-029): 13,855 calls, 13,847 compared, **0 mismatches**, 8 reference-only. Unarmed (phase2-031): 13,861 calls.
- **Coverage (armed phase2-029 vs unarmed phase2-031 and phase2-032):** 0x800D 3,462 = 3,462 = 3,462; 0x800E 4,627 = 4,627 = 4,627. **0x800A 5,766 (armed) vs 5,772 and 5,784 (two unarmed runs, same args).** The unarmed runs differ from each other by 12, so 0x800A is not stable run to run with no harness at all. The rule is therefore exact match for 0x800D and 0x800E only; 0x800A is reported as a spread (5,766 to 5,784), not as a pass or fail. Overlay totals: armed 13,855, unarmed 13,861 and 13,873.
- **Run-level effect of the armed harness (measured, systematic):** two identical unarmed runs (`phase2-024`, `phase2-026`) differ only by small timing: the menu state differs at frame 3,134, the save prompt comes up at 15,207 vs 15,228, and both have the same fight result (P2 loses). The armed runs differ from them by much more: the save prompt comes about 1,800 frames earlier (13,362 and 13,385), and P1 loses in 2 of 2 armed runs. Unarmed, P2 loses in 3 of 3 runs (`phase2-021`, `024`, `026`). The armed harness therefore shifts the game timeline. Per-call A/A is unaffected by this (each call compares the same entry state). Armed and unarmed runs cannot be compared at run level, and a smoke run under the harness will not match an unarmed run frame for frame. Cause not found; the `JOJO_DIFF_EVERY` bisect (first call compared, others run unsampled) would separate the frozen span and lump charge from the wrapper path. Optional for now.
- **Coverage counts:** not re-measured in this round. The autopilot runs get `counts_error` (debug socket closed) on every run. The earlier coverage check (`phase2-017` vs `phase2-018`) is still the last measurement, and this round's charge reorder does not change call counts.

**Harness milestone: DONE (2026-10-13), per the advisor's review and its three fixes.** Met: negative controls trip on call 1 (both, current binary); per-call A/A on the boot route (0 mismatches over 13,847 compared) and on the save route (0 mismatches over 36,594 and 36,993 compared, armed); card written with the harness armed (`phase2-025`); issue payload equals the card (`phase2-030`); Cause mismatch explained and removed. Coverage: exact match on 0x800D and 0x800E; 0x800A varies run to run with no harness. Caveats: reference-only calls (8 on boot, 12 to 13 on save) are not compared and stay unproven; per-call A/A is the only valid harness evidence; armed and unarmed runs cannot be compared at run level (armed timeline shifts, see above).


## Slice step 1: animation VM (2026-10-13, measured)

Per-function runs, boot route `boot_fight_a.json`, 10,000 frames, `--control aa`, one function armed per run, `JOJO_GAME` unset (`tools-phase2/run_diff.py`):

| Function | Run dir | Calls | Compared | Mismatches | Reference-only | Result |
|---|---|---|---|---|---|---|
| `set_anim` 0x800268BC | phase2-033 | 136 | 136 | 0 | 0 | PASS (per call) |
| `tick` 0x80026A04 | phase2-034 | 6,319 | 6,319 | 0 | 0 | PASS (per call) |
| `advance` 0x80026A60 | phase2-035 | 1,670 | 1,670 | 0 | 0 | PASS (per call) |
| `0x80026AFC` | phase2-036 | 0 | 0 | 0 | 0 | NOT EXERCISED: no call on this route |

Group run (all four armed, `JOJO_GAME=anim`, phase2-037): `set_anim` 136 and 136 compared, 0 mismatches; `tick` 6,336 and 6,336 compared, 0 mismatches; `advance` 1,675 calls, all nested inside `tick` (0 compared, so it is not verified in the group run); `0x80026AFC` 0 calls.

Notes:
- `v1` differs between the reference and native on many calls. It is not a declared output of these functions (`JD_OUT_V0` only), so it is reported as `info_undeclared` and not compared. This is the intended rule (section 8 of `PHASE2_DESIGN.md`).
- Each compared result is per call only. The armed harness shifts the game timeline (see the run-level finding above), so these are not run-level equivalence.
- Still open for slice step 1: `0x80026AFC` needs a route that calls it (candidate: the armed save route `--route-until 13000`, or a longer fight route). `advance` must be armed without `tick` for its own compare (`phase2-035` already does this).

## Slice step 1: animation VM, save route (2026-10-13, measured)

Save route (`save_test/autopilot.py --frames 18500 --route-until 13000`, port per run, `JOJO_DIFF_CONTROL=aa`). All are per-call A/A results, native body against the translated reference run to return.

| Armed | Run dir | Calls | Compared | Mismatches | Reference-only | Nested |
|---|---|---|---|---|---|---|
| `0x80026AFC` alone | phase2-038 | 21 | 21 | 0 | 0 | 0 |
| all four, `JOJO_GAME=anim` | phase2-039 | set 851, tick 38,028, advance 10,167, AFC 21 | set 851, tick 38,028, advance 0, AFC 21 | 0 | 0 | advance 10,167 (inside tick, not compared) |
| `advance` alone | phase2-040 | 10,280 | 10,280 | 0 | 0 | 0 |

0x80026AFC is now exercised on the save route (the boot route makes 0 calls, phase2-036). Limits: `v1` is undeclared and differs on many calls (`info_undeclared`), only `v0` of each function is compared as a return value. The 21 animation handlers (0x80026BA0..0x80027388) stay translated and are reached through `gm_call1`. Per-call only; the armed harness shifts the run timeline.

## Slice step 1b: the 21 animation opcode handlers (2026-10-13, measured)

Native C in `game/anim_handlers.c` (glue generated by `tools-phase2/gen_game_glue.py` into `hybrid/jojo_game_animh.c`, family `jojoanimh`, switch `JOJO_GAME=anim`). Harness output mask 0: no caller reads `$v0` of a handler (the VM loop reads the timer from memory); `$v0` is still set to the decompiled result and differences are counted as `info_undeclared`.

Route A/A (armed, all 21 handlers, `JOJO_DIFF_CONTROL=aa`):
- Boot route, 10,000 frames (phase2-042): `0x80026BA0` 1,730 compared; `0x80026DB8` 98; `0x80026DDC` 228; `0x80026EC0` 4; `0x80026FB8` 4; `0x800270C8` 4; all 0 mismatches, 0 reference-only. The other 15 handlers: 0 calls.
- Save route (phase2-047, `--route-until 13000`): `0x80026BA0` 6,263; `0x80026DB8` 1,009; `0x80026DDC` 5,589; `0x80026E50` 55; `0x80026EC0` 162; `0x80026F50` 90; `0x80026F80` 158; `0x80026FB8` 217; `0x800270C8` 14; `0x80027138` 2; all 0 mismatches. 0x80026F30, 0x80027008, 0x80027040, 0x80027084, 0x800270B4, 0x80027184, 0x800271EC, 0x8002721C, 0x8002723C, 0x8002726C, 0x80027368 are NOT exercised by either route.

SYNTHETIC fuzz (new, `hybrid/jojo_fuzz.c`, design section 9): all 21 handlers, 10,000 random but valid entry states each, reference run to return against native, whole RAM and CPU restored afterwards. phase2-053: 21 of 21 compared 10,000, 0 mismatches, 0 reference-only. Negative control (`JOJO_FUZZ_NEG=1`, planted RAM change): phase2-054, 50 of 50 mismatches for each of the 21. Limits: random states are not game states; the call from `0x80026BA0` into the translated `0x80024328` (row byte 9 non-zero, plays sound) is excluded from the fuzz on purpose and is not exercised by the route runs either (0 reference-only calls there).
Fuzz setup bug found and fixed on the way: an overlap of the zeroed row bytes with the object table (phase2-046 to 050) sent 3 to 4 of 10,000 iterations of `0x80026BA0` into the sound code (reference-only, spu). Not a handler fault; after the fix 0 reference-only (phase2-053).
Starvation watchdog: phase2-043 was aborted by the watchdog because the fuzz is one long wrapper call (16 s without heartbeat). Fixed with a heartbeat every 64 iterations. No handler hung in any run.

Smoke with native anim VM and handlers live (`JOJO_GAME=anim`, unarmed), contract item 4:
- `tools-phase2/fight_check_p2.py` (build-p2): fight starts at frame 4469; 919 distinct fight-object states. The same 919 comes from `build-gpu` without `JOJO_GAME` (phase2-057, phase2-058) and from `build-p2` without it (phase2-060), so 919 is the current baseline; the stored reference log has 925.
- State log of the native run (phase2-061) against the translated baseline (phase2-060): 4 of 10,001 frames differ (8279 to 8281 and 8286), only `fight_globals` bytes 0x80066C60/61 (+1) and `callback_tick` byte 0x800739B2; the fight objects are identical. Two baseline runs are bit identical (phase2-057 against phase2-060: 0 frames). Cause not proven; native bodies charge no guest cycles, which would shift a frame boundary by one.
- GPU shadow (`shadow_run_p2.py --game anim`, phase2-055 and phase2-041): 10,000 frames compared, 0 differing pixels.
- `verify_all.py`: 65 of 65 PASS. `cd_test/run.sh`: passed (platform code only, unaffected by Phase 2).
- `compare_runs.py` reports `enh ok=False` (debug socket closed at the counts call) on the baseline as well; the state log is complete (10,001 frames).

Run numbering note: the six `compare_runs.py` runs of this round were first created as `phase1-002` to `phase1-007` (numbers freed by the earlier pruning, see `runs/RUNS_PRUNED.md`). They were renamed to phase2-NNN (mapping: phase1-002 -> phase2-056, phase1-003 -> phase2-057, phase1-004 -> phase2-058, phase1-005 -> phase2-059, phase1-006 -> phase2-060, phase1-007 -> phase2-061). The pruned list in `RUNS_PRUNED.md` still names the old runs that held those numbers; those runs are gone.

## Slice step 1c: fourth VM entry 0x80026804, caller evidence, step 1 close (2026-10-13)

**Missed function found by the caller search.** The table at 0x8005A8D8 has three users, not two: `set_anim` (0x800268BC), `advance` (0x80026A60) and `sub_80026804` (start stream number N of the object's stream list; its only decompiled caller is `sub_800B4AD0` in AC_MAIN). READ: no direct `jal` to any of the 21 handlers anywhere in the decompiled exe and the three overlays (`ida/decomp/fight`), and a word scan of the exe, AC_MAIN and PL00 images finds each handler address once, in the table itself. All three loops ignore the handler's `$v0` (they read the timer from memory), so the output mask 0 for the handlers is justified by READ evidence.

`anim_idx_80026804` (`game/anim_vm.c`, glue `hybrid/jojo_game_animidx.c`, family `jojoanimidx`, mask `JD_OUT_V0`): boot route phase2-062: 152 calls, 152 compared, 0 mismatches; save route phase2-063: 851 calls, 851 compared, 0 mismatches. 0 reference-only.

**Smoke with every step 1 function native (`JOJO_GAME=anim`, unarmed):** fight start 4469, 919 distinct states (baseline 919, phase2-064); state log against baseline phase2-060: see below; GPU shadow phase2-065: 10,000 frames compared, 0 differing pixels.

**Limits of step 1, stated:**
- Route-unexercised handlers (SYNTHETIC evidence only, fuzz phase2-053): 0x80026F30, 0x80027008, 0x80027040, 0x80027084, 0x800270B4, 0x80027184, 0x800271EC, 0x8002721C, 0x8002723C, 0x8002726C, 0x80027368. Thin on routes: 0x80027138 (2 calls, save route only), 0x800270C8 (4 boot, 14 save), 0x80026AFC (21, save route only).
- The row-byte-9 branch of 0x80026BA0 that calls the translated 0x80024328 is UNMEASURED: no route call went reference-only, but that callee may only queue a request in RAM without a device write, so "never ran" is not shown. The fuzz excludes the branch.
- "Awaiting route coverage" list (recheck when wider routes exist, step 8): the 11 handlers above, 0x80027138, 0x800270C8, 0x80026AFC, and the 0x80024328 branch.
- Handlers read `v0` as undeclared (mask 0); per-call comparison covers memory, saved registers, `ra`, `pc`.

**Step 1 status: DONE (per-call, with the limits above).** Next: step 2, the scheduler 0x80029300. Its symbol is bound by the `jojodiffctl` control family, so the real native body goes into `hybrid/jojo_diff_control.c` and `aa`/`neg`/`negreg` stay selectable.

## Slice step 2: scheduler 0x80029300, native body (2026-10-13, measured)

Native body `game/scheduler.c` (`sched_run_list`), bound in `hybrid/jojo_diff_control.c` (same symbol as the harness control). Selection: unarmed, `JOJO_GAME` containing `sched`; armed, `JOJO_DIFF_CONTROL` unset or `native` is the real body, `aa`/`neg`/`negreg` stay the controls (`run_diff.py --control` now defaults to `native`; earlier commands that rely on the old default say `aa` explicitly). Handlers stay translated, called through `GuestMem.call1`.

- Negative controls on the new binary: RAM path `neg` caught on call 1, frame 430 (phase2-066); register path `negreg` caught on call 1, frame 430, `v0` (phase2-067).
- Boot route A/A of the real native body (phase2-068, 10,000 frames): 13,849 calls, 13,841 compared, **0 mismatches**, 8 reference-only (first at call 2127, frame 2810), `max_stack_depth` 9,888.
- Save route (phase2-069, `--route-until 13000`): 36,562 calls, 36,550 compared, **0 mismatches**, 12 reference-only.
- Native save end to end (phase2-072, unarmed, `JOJO_GAME=anim,sched`): card written (`JOJOD` present), card block 1 equals the issue payload (8,192 bytes, byte for byte).
- Smoke with `JOJO_GAME=anim,sched`: fight at 4469, 919 distinct states (phase2-070); GPU shadow 10,001 frames, 0 differing pixels (phase2-071). State log against baseline phase2-060: see line below.
- Limits: the reference-only calls (8 boot, 12 save) are not compared and stay unproven. The scheduler body is 43 instructions; the per-call equality shows the list walk and the handler dispatch are identical, the handlers themselves are the same translated code in both runs. Not fuzzed on purpose (random lists would dispatch arbitrary handlers).
- Not yet measured: whether the full-frame timing of a native scheduler that holds interrupts off for the whole list walk (handler calls through `call1` clear SR.IEc) matters beyond the 4-frame jitter seen above.

## Slice step 3a: overlay hook mechanism and the first overlay functions (2026-10-13, measured)

**Mechanism (design section 10).** Overlay code (AC_MAIN, PL00, PL02X) is attached through the runtime's game function-entry filter (`psx_game_register_netplay_function_filter`, run offline with `PSX_GAME_FILTER_OFFLINE_PROBE=1`, set by `hybrid/jojo_ovl.c`). Each hook has a content guard (CRC of the expected code bytes, taken from `runs/phase0-001/ram_fight1.bin`); on other bytes the original runs and `guard_reject` is counted. The reference run is `psx_dispatch_call` with a one-shot hook skip. Generated by `gen_game_glue.py --overlay`; controls `aa`/`neg`/`negreg` work for every overlay function through `JOJO_DIFF_CONTROL`.

**Functions** (`game/hit.c`, glue `hybrid/jojo_game_hit.c`, switch `JOJO_GAME=hit`, mask `JD_OUT_V0`): `0x800ABB0C` (88 bytes, hit allowed), `0x800AAA9C` (336, box overlap), `0x800AA8E8` (436, hit test). Armed one at a time (the others nest and are not compared):

| Function | Boot route run, compared / mismatches | Save route run, compared / mismatches |
|---|---|---|
| 0x800ABB0C | phase2-084: 1,821 / 0 | phase2-085: 11,853 / 0 |
| 0x800AAA9C | phase2-082: 7,331 / 0 | phase2-083: 45,665 / 0 |
| 0x800AA8E8 | phase2-086: 2,857 / 0 | phase2-087: 20,150 / 0 |

0 reference-only, 0 guard rejects in all six runs. Controls on the overlay glue: `neg` caught at call 1, frame 9082 (phase2-079), `negreg` caught at call 1 (phase2-080); `aa` 0 mismatches (phase2-078). All three armed together (phase2-078, 081) compare the outer function only; the inner calls are nested and counted `nested`.
Smoke with `JOJO_GAME=anim,sched,hit`: fight at 4469, 919 states (phase2-088); state log against the translated baseline phase2-060: the same 4 differing frames as before (8279 to 8281, 8286), nothing new; GPU shadow phase2-089: 10,003 frames, 0 differing pixels. Native 0x800AA8E8 calls the native box test directly, so the hook sees fewer inner entries (88 against 7,343) in that run: expected.

**Limits, stated:**
- The guard saw only the fight overlay on both routes (0 rejects): the menu/other-character swap of the overlay region was NOT exercised, so "the guard declines on other code" is untested live.
- Hook coverage is NOT independently verified. The interpreter's per-PC table does not count direct `jal` entries (its rows for these three PCs are empty while the hook counts thousands), and no second counter was found. A tail jump into a function start, or an executor that does not consult the hook, would bypass it unseen. What is measured: calls the hook sees are compared; the number of calls it does not see is unknown.
- `ovl_coverage.py` (interpreter per-PC rows) is kept but gives no usable count for directly called functions.
- Evidence class for reference-only calls: none occurred in these functions.

## Slice step 3b: mechanical translation pipeline (2026-10-13, work in progress)

**Tools** (all in `tools-phase2/`, design `PHASE2_DESIGN.md` sections 9 and 10): `hex2c.py` (Hex-Rays pseudocode to GuestMem C, run WITHOUT `-I`: it needs pycparser), `gen_game_glue.py --overlay --spec` (hook glue), `batches.py` (groups of functions that never call each other, so none is nested), `run_batch.py` (one batch on the boot or save route, auto-excludes a function that hangs), `run_all.py` (all batches, results into `game/<name>.results.txt`).

**Convertibility (READ, not yet verified against the original):** AC_MAIN 578 of 646 convert and compile (3 hit functions are hand-written and excluded; failures: unresolved jumps, local arrays, byte-part lvalues of non-locals, 5-argument calls); PL00 151 of 161; PL02X 201 of 217; exe `TEXT` 656 of 1,306 (the rest include Sony library code and `printf`-style calls). Only the three hit functions have been checked: the machine-translated version matched the original on the boot route (phase2-090 to phase2-092, 0 mismatches in 7,325 / 1,821 / 2,839 calls).

**Translator bugs found by the harness (each fixed at the narrowest layer):**
1. A global array named without a subscript is its own address, not a value read (`(int)dword_800CDD50`, `(char *)dword_800CB648 + i`). Fix: classify a global as a table when it is subscripted anywhere in the decompiled code, or when the code forms its address (`lui`+`addiu`) and never reads it directly (`tools-phase2/hex2c.py`, `_scan_code_addresses`). Cleared 5 of 6 mismatching functions of batch 00 (phase2-095 to phase2-096).
2. Hex-Rays can be unfaithful: `0x800AD604` mismatches on every call (9 of 9, phase2-096). The disassembly shows a call to `0x8003D720` (a soft-float multiply, `*a3 * value`) that the pseudocode turns into a pointer store. Such functions go on a manual list (rewrite from the disassembly), never patched in the generator.

**Harness changes for scale:** up to 2,048 armed functions (`JOJO_DIFF=@file`), `JOJO_DIFF_CAP` (after n compared calls only every 64th is compared; the rest run native only and count as `unsampled`), faster RAM compare (memcmp per 256 bytes), SIGALRM watchdog (`JOJO_DIFF HANG fn=...`, exit code 87). A function that waits for a vblank cannot run in the frozen span; it is listed in `game/gen_acmain.batches/../blocking.txt` and excluded.

**Coverage (boot route, 10,000 frames, hook counts in pass mode, phase2-093):** 295 of the 578 converted AC_MAIN functions are entered at least once; 283 are not. Batch 00 (221 leaf functions, phase2-095): 116 exercised, 18,333 calls compared. The unreached functions need the fuzz of section 9 (`JOJO_FUZZ_OBJS`, live fighter objects) or more routes.

## Slice step 3c: capture and replay, translator fixes, bank (2026-10-13, measured)

**Method change.** Route runs per batch were the bottleneck (19 AC_MAIN batches times 2 routes at about 10 minutes each, again after every translator fix). Now each route runs once with every overlay function hooked and nothing native (capture), and all compares happen afterwards in one process from the saved entry states (replay). Design: `PHASE2_DESIGN.md` section 11. A capture takes about 4 minutes; a replay of all states about 1 minute. A translator fix is checked against every captured state in minutes.

**Gates (capture phase2-125, boot route, 1,423 states of 328 functions):**
- A/A: 1,399 compares, 0 mismatches (phase2-126).
- `neg`: all 1,399 caught (phase2-127).
- `negreg`: 1,359 caught; the 10 functions not caught are `void` (v0 is not a declared output), as expected (phase2-128).

**Translator and glue fixes found by replay (all in the generator, none in generated code):**
1. Hidden pass-through arguments. Hex-Rays omits an argument register that a function passes on unchanged. `hex2c.py` now fills it from a local the pseudocode keeps in that register (`int v4; // $a0`, in 756 decompiled functions), else from the caller's own parameter, else it gives the caller an implicit parameter `in_aN` (solved to a fixed point over all native callers). Guest calls use the callee's decompiled parameter count. Fixed 800DF558 and 800E256C (phase2-130 to phase2-131).
2. Undefined C from the pseudocode. `tools-phase2/lint_gen.py` runs clang (`-Wuninitialized`, `-Wsometimes-uninitialized`, `-Wconditional-uninitialized`, `-Wreturn-type`) on the generated file. A function that reads a register before writing it, or can end without a return, goes to the manual queue (`game/gen_<group>.unsafe.txt`). When the unset local is `$v0` or `$v1` (a value set in the caller's delay slot), the callers are listed too. An uninitialized read had made clang emit a trap (SIGTRAP in 0x800F57F8, phase2-129). The rule caught the five PL02X stubs `li v0, X; j target` (800FD23C, 800FD5F0, 800FD64C, 800FD888, 800FDB94; phase2-133 to phase2-135).
3. Calls through a pointer. The game calls through `jalr $v0` (360 of the call sites), so the callee starts with `$v0` = its own address. An empty callee returns it. `GuestMem.calli` sets `$v0` before the call. Fixed 800B7CD8 and 800B59C8 (phase2-140 to phase2-143).
4. `void` functions. The glue no longer writes `$v0` after a `void` native function, because the original leaves `$v0` unchanged. Empty functions (`jr ra`) now convert.
5. Byte-part writes into memory (`BYTE1(*(p)) = x`) become byte stores at address + k (little-endian).
6. Manual queue for measured unfaithful pseudocode: `game/manual_queue.txt`. It holds the three soft-float callers 800AD604, 800AD994 and 800ADA94, plus 800BC51C.

**Results (build of the fixes 1 to 3, all replay-compared states):**
- boot capture: 309 functions, 1,330 compares, 0 mismatches (phase2-141).
- save capture (phase2-132): 454 functions, 3,438 compares, 0 mismatches (phase2-142).
- random-input capture (`tools-phase2/monkey_route.py --seed 1`, phase2-139, reached 74 functions the two routes never call): 474 functions, 3,401 compares, 0 mismatches (phase2-143).
- seed 2 (phase2-144, functions with 12 states or more skipped): 258 functions, 1,178 compares, 0 mismatches (phase2-145).

**Live confirmation:**
- The 12 functions whose verdict changed from round 1 ran in one live armed batch: 927 compares, 0 mismatches, no hang (phase2-136). This includes the fighter-update entry 0x800AE550 (311 live compares).
- Boot route with `JOJO_GAME=anim,sched,hit,acmain,pl00,pl02x` and the verified functions native: fight at frame 4469, 919 distinct states (same as the baseline), 126,355 native calls into overlay functions, no crash (phase2-137).
- Save route with the same setting: the card is written and holds the `BASLUSP01060-JOJOD` save (phase2-138, `native_b`).

**Bank** (`tools-phase2/bank_replay.py`, written to `game/bank.json` and `game/gen_<group>.bank.verified.txt`): 536 overlay functions verified (AC_MAIN 390, PL00 80, PL02X 66). Evidence: REPLAY (at least one compared state, no mismatch in any replay run), or LIVE (round-1 live bank) with no replay mismatch. Plus the 30 exe and hand-written functions of steps 1 to 3a. Total 566 of about 1,150.

## Slice step 3d: exe functions, manual queue, stack locals (2026-10-13, measured unless marked)

**Exe (TEXT) functions of the slice.** `game/text_slice.txt`: 91 functions reachable from the overlays in the static call graph (decompiled `sub_` references), not Sony library code (`PHASE1_SURFACE.md`), not wrapped by another family. `tools-phase2/regen_text.sh` converts them (66 including one hand-written) and writes the family `jojotext` (`JoJoPS1/CMakeLists.txt` reads its symbol list from `game/gen_text.symbols.txt`). Exe wrappers now capture too. Eight exe functions hang in replay: 0x800182D4, 0x8001984C, 0x800198D4, 0x80019A34, 0x8001E7D4, 0x8001E868, 0x8001ED60 and 0x8001EDDC. 0x80018430 mismatches. CORRECTION (2026-10-14): 0x80019A34, 0x8001E7D4, 0x8001E868, 0x8001ED60 and 0x8001EDDC are callers of the thread wait 0x80010914. They yield the game thread (`ChangeTh`), so a single call cannot return; they are step 7 (threads) work, not loader work. 0x800182D4, 0x8001984C and 0x800198D4 are not yet classified. All are listed in `game/blocking.txt` and are not verified.

**More translator coverage.**
- Calls to functions IDA named (PSY-Q names) become calls by address.
- A function named without a call is its address.
- Five-argument calls go through `GuestMem.call5`, which writes the fifth argument at `sp+16` of a 32-byte frame below `$sp`.
- Decompiled locals named `m` or `ctx` are renamed.
- Local arrays, and locals whose address is taken, live in a guest stack frame: `GuestMem.sp_get/sp_set`, frame layout from `sp+16`, as the original's `[sp+10h]`.
- Calls into libgcc soft-float (0x8003D020 to 0x8003DE3C) fail conversion: Hex-Rays mistypes them (measured on 800AD604, 800AD994, 800ADA94, 800ACE90).

**Manual queue.** `game/manual/README.md` gives the rules. Each hand-written function is `game/manual/<ADDR>.c` plus `<ADDR>.json`. `tools-phase2/merge_manual.py` rebuilds `game/manual.json` and `game/manual.h`, and merges the functions into each group's spec, so they get glue, run in replay, and are called directly by converted callers. Functions that read `$v0` at entry (`v0in`) get it from the glue as the last argument. Seven Haiku workers wrote 57 functions from the disassembly (`tools-phase2/disasm.py`); the lead wrote 800FD7D8. They are compile-checked only; replay results are in the bank below.

**Captures (all listed in `game/captures.txt`):**
- boot phase2-125, save phase2-132;
- random input seeds 1 to 5: phase2-139, 144, 146, 148, 150;
- boot, save and seed 1 again with exe hooks, skipping functions that already had 12 states: phase2-152, 153, 154.

`tools-phase2/replay_all.sh` replays them all and banks the result.

**Bank after the manual functions and stack locals (replays phase2-165 to phase2-174, before the soft-float rule):** 676 verified: AC_MAIN 471, PL00 90, PL02X 79, TEXT 36. Plus the 30 hand-written functions of steps 1 to 3a, about 706 of about 1,150. The only mismatches were 80018430 (loader) and 800A902C, whose callee 800ACE90 calls soft-float: the soft-float rule handles it, not yet re-measured.

## Slice step 3e: faster checks, corrected counting (2026-10-14, measured)

**Speed.** Replay compares each state in a forked copy of the process, so a hang or crash ends only the copy and costs seconds, not a reboot. All ten captures are replayed in one game boot (`tools-phase2/replay_all.sh`). The state is loaded in the parent, because the restore takes runtime locks that other threads may hold; a copy that never answers (a host-side deadlock of the copy) is compared again in process. Full replay of 12,274 states: about 90 seconds (it was about 15 minutes). The fuzz uses the same isolation: 349 listed functions in 9 minutes (phase2-188).

**Counting corrections (advisor review):**
1. A function is banked only with at least 2 compared states (`bank_replay.py`, `MIN_STATES`). Functions with 1 state are listed in `game/bank.thin.txt` (28).
2. Generated C calls another converted or hand-written function directly only when that callee is in the bank (`hex2c.py --callable`). Others are reached through a guest call, so native code only calls checked native code. The earlier live smokes phase2-137 and phase2-138 ran with unverified callees called directly, so they do not show that only checked code ran.
3. Exe glue now has the control hook (`jojo_exe_control`).

**Controls on the current build** (all captures, 11,879 compares each):
- aa: 0 mismatches (phase2-194).
- neg: all 11,879 caught (phase2-195).
- negreg: 11,563 caught; the 15 functions not caught are all `void` (phase2-196).

**Bank (phase2-197, native):** 650 verified (AC_MAIN 459, PL00 83, PL02X 73, TEXT 35), 0 mismatches, 0 blocked. With the 30 hand-written functions of steps 1 to 3a: about 680 of about 1,150 (59 percent). Hand-written manual-queue functions: 58 written, 14 had replay states before the threshold.

**Synthetic fuzz** (phase2-188, 200 iterations per function, fighter objects as pointer arguments, evidence class SYNTHETIC, not counted as verified):
- 100 of the 349 never-captured functions clean.
- 30 mismatching, mostly PL00/PL02X child-object functions given fighter objects (expected noise; leads, not verdicts).
- 218 blocked (random arguments make them loop).

## Slice step 7: native threads, native main loop, gameplay check (2026-10-14, measured)

**New fight-frame modules.**
- The per-frame fight function 0x800A789C is called from GAMESS.BIN (0x800A1800) and SS_VS.BIN (0x800A3C00), which were not in the fight decomp. `ida/add_mode_modules.py` added them (81 functions).
- Generated functions now lower `$sp` by the original's frame size (`addiu sp,sp,-N`, `hex2c.py` `orig_frame`), so guest callees see the original `$sp`. This fixed 6 mismatches where 0x8001F0A8 stores `$sp` in scratchpad.

**Native threads** (`PHASE2_DESIGN.md` section 12). `ChangeTh`/`CloseTh` are host fiber switches.
- Boot route, 10,000 frames: the state log is identical to the baseline in every frame (phase2-216 against phase2-206).

**Native main loop.**
- Hand-written: main 0x800100C8, the thread dispatcher 0x800107A0 and the boot thread 0x80010A90 (`game/manual/`).
- `hybrid/jojo_start.c` replaces `start` (main's only caller, same shard). It charges the original BSS-clear loop's guest time (5 cycles per word), so main starts on the same frame.
- Guest calls from native code no longer mask interrupts: callees such as VSync wait for a vblank.
- Native threads + main + dispatcher + boot thread: 2 frames of 10,000 differ, in one byte (the main loop's frame counter 0x80066C61 at frame 8279); all 919 fight states identical (phase2-224).

**Guest time of native code.** Replay now measures, per function, the reference cycles minus the guest cycles the native body still spends in guest callees, and the native body's guest memory operations (GuestMem reads and writes). `game/cycles.tsv` gives cycles per call and cycles per operation; the glue charges `k * operations` after each native call in live play (`jojo_native_cost`), never inside the harness. Without it, the LZ decompressor 0x80026768 (about 1.5M cycles per call, data-dependent) changed loading lag.

**Gameplay check with game-frame input.** A vblank-keyed route makes any lag difference feed different input. `JOJO_ROUTE_GAME` (`hybrid/jojo_pad.c`) indexes the route by game frames (main-loop passes); `tools-phase2/route_to_game.py` converts the boot route with the baseline's state log.
- Baseline with the game-frame route: phase2-253 (fight at 4469, 919 states).
- All banked native functions of all groups (anim, sched, hit, AC_MAIN, PL00, PL02X, GAMESS, SS_VS, TEXT) plus native threads, main, dispatcher and boot thread: phase2-254.
- Result: fight at 4467, and the first 919 fight states equal the baseline's 919 in order (2 more states fit in the window because loading lagged less).

**Bank** (phase2-227 onward): 695 replay-verified plus 30 hand-written from steps 1 to 3a = 725. Plus main, dispatcher and boot thread, checked end to end only (they cannot return, so per-call replay cannot cover them).

## Slice step 8: hand-written queue, real function starts, coverage, bank regression (2026-10-14, measured unless marked)

**Hand-written queue.** Haiku workers wrote 110 functions from the disassembly (`game/manual/`, 171 in total). Rules added to `game/manual/README.md`: local stack memory and stack arguments reproduce the original frame (`sp_get`/`sp_set`), fall-through units are written as one function, divide checks are guarded. Left blocked (`game/manual/*.blocked.txt`): 4 functions that read registers the interface cannot pass (80018480, 8002059C, 800276F4, 8002A9B8).

**Real function starts in GAMESS/SS_VS.** `ida/add_mode_modules.py` took every `jal` target from anywhere as a function start. Exe and AC_MAIN code call those addresses while a different module is loaded there, so 17 starts were fragments of real functions (800A4BFC was split into six). Starts now come from the modules' own calls, prologues, and outside targets that follow a function end. 17 starts removed; none was ever entered in any capture. Six non-functions in the other segments (two data tables, four fragments) are listed with reasons in `game/not_functions.txt` and left out of the slice (evidence: reading of the disassembly).

**Pipeline fixes.**
- The CMake configure took about 10 minutes: the psxrecomp family check scans every given shard once per symbol. Families now get only the shards that define their symbols (`game/shard_map.txt`, `jojo_select`); the TEXT family is one family per shard. Configure is now about 1 minute.
- Overlay glue generation had failed silently since 01:19 (a format-string error hidden by a pipe), so 56 functions converted after that were never hooked and no capture could reach them. Fixed; `regen_ovl.sh` and `cycle.sh` now stop on a failure.
- `hex2c.py`: `(T *)byte_X` / `(T *)word_X` is the array's address (a byte cannot hold an address).

**Scratchpad stack.** Code that runs with `$sp` in the scratchpad (0x8001F0A8's SetSp pair) writes saved registers there. The compare now leaves out only the stack the reference really used (lowest byte it changed, at most 512 bytes below the entry `$sp`, plus the argument home); all other scratchpad bytes, including globals, are compared. The 15 functions that turned clean with the first, unbounded version are not counted until a negative control has run on them.

**Coverage.** New captures with all hooks: boot phase2-260, save phase2-261, monkey_2 phase2-262, AI against AI (P1 CPU flag 0x800CDF4D poked) phase2-263. Replay phase2-265: 914 functions compared, 895 clean, 16 mismatching, 26 blocking.
- Slice (`slice.py`, after removing non-functions): 1,390 functions, 899 verified (65%). Of the 491 unverified, 253 are in the static closure from the fight roots or reached by a capture; 238 are in the slice only because their whole module is resident and may be unreachable in a 1v1 fight.
- The 16 mismatches went to fix workers (manual rewrites, not yet replayed).

**Blocking functions.** 24 of the 26 hang in the reference run: they wait on VSync, DrawSync or CD while the replay clock is frozen. They need end-to-end evidence.

**Bank regression (open).** Control run with the bank only on the game-frame route (phase2-269): fight states differ from fight state 2 on. By group: TEXT alone identical (phase2-271), PL00/PL02X identical (phase2-273), GAMESS/SS_VS identical (phase2-274), AC_MAIN alone differs (phase2-272).
- Live-only bisect of the AC_MAIN bank, then ddmin: the minimal set is 800C6968, 800C6A50, 800C6AE0, 800C6F04, 800C6F58 (any four of them are identical). Every fight state started on the same vblank frame as the baseline up to the difference.
- With `JOJO_NATIVE_CYCLES=0` the same five are identical (phase2-318), with the cost model on they differ at fight state 557 (phase2-317). Cause: guest time charged twice. 800C6A50 dispatches to 800C6AE0/800C6F04/800C6F58; a native body's measured cost already includes the native functions it calls, and each callee charged its own cost on top. Fix: `jojo_native_enter`/`g_jojo_charging` (`hybrid/jojo_game_glue.h`, saved per thread in `jojo_kernel.c`): a native call inside a charging native call charges nothing. After the fix the five (phase2-320) and AC_MAIN alone (phase2-321) are identical.
- Still open: anim, sched, hit plus AC_MAIN differ at fight state 571 with the cost model on (phase2-325) and are identical with it off (phase2-326): the anim/sched/hit native bodies charge no guest time at all. All groups with the cost model off differ at fight state 4 (phase2-327); a pass with costs off is not behaviour evidence (it is a different timing), so it is used only to locate cost-model faults.
- All live native functions in the generated glue have a cost entry; the zero-cost wrappers are functions that are not live.
- Next: a dense capture of the fight route with natives off, replayed alone, to settle behaviour on exactly the states the natives saw before the divergence.

**User decisions (2026-10-14).**
- End-to-end evidence is per-call replay plus "fight identical until the first timing drift". The game is sensitive to sub-frame guest time: the native groups charge a mean cost per call, so a full-length fight eventually drifts (old groups + AC_MAIN differ at fight state 571 with costs on and are identical with costs off, phase2-334 / phase2-326; the dense behaviour replay of the fight route found no wrong live native, phase2-330: 9,412 compares, the 12 mismatching functions are all not live). Exact guest timing is a Phase 3 concern.
- The slice is the static closure from the fight roots plus every function a capture reached (`slice.py`). Resident-module functions neither reaches (238, `game/slice_module_only.txt`) are listed as not reached in 1v1 and not counted.

**Cost model.** anim, sched and hit native bodies charged no guest time; they now charge their measured mean (`game/cycles_extra.tsv`, per-call harness on the boot route, phase2-331: 12,070 compares, 0 mismatches) through `jojo_native_charge_own`, outside the nesting rule (they ran as guest code while replay measured the other groups, so no caller's cost includes them).

**Count (phase2-336, bounded scratchpad window, 16 rewrites in).** 908 of 1,152 slice functions verified (79%). 8 mismatching (fix workers on them), 24 blocking (wait on the clock: end-to-end class). 16 slice functions missing from the TEXT translator's list were added (all 16 translate); 4 stay blocked (`*.blocked.txt`); 8001000C (start) and 80010FD8 (pad family, Phase 1) are covered outside the replay groups.

**Open: scratchpad-stack callers.** 8001F380, 8001F3DC, 8001F974, 8002049C and 80020C60 still differ in scratchpad bytes (phase2-336). Worker reading (not measured): the bytes are saved-register slots of callee frames in the scratchpad stack (for example 80020C60's `ra` slot holding the return address 0x8001F9D8), which the original writes and native code never does. The bounded window does not cover them, so either the entry `$sp` is not in the scratchpad when the call starts or the window is too narrow. Fix candidates: measure the reference's lowest `$sp` per call (exact stack use) instead of the lowest changed byte, or have native code store those slots. Until then these stay unverified.

**Phase 1 kernel fix.** The HLE ExitCriticalSection (0x80035A80, `hybrid/jojo_kernel.c`) set `$v0` to the old IEc and set only IEc. The original syscall leaves `$v0` alone and sets IEc and IM2 (runtime `traps.c` case 2). 0x800108B8 (the OpenTh wrapper) returns OpenTh's handle through it, so it returned 0 under `JOJO_PHASE1=all`. Fixed to match the syscall.

**Correction (2026-10-14, evening).** Two claims above were too strong.
- "The dense behaviour replay of the fight route found no wrong live native" (phase2-330): that capture took each function's first 40 states from boot, so TEXT functions that run every frame were captured hundreds of frames before the fight (frame 4469), and the capture stopped at about 10,000 states. It supports the overlay groups (which run only in the fight), not the per-frame TEXT functions.
- "Every divergence so far is guest-time accounting": TEXT alone now differs (phase2-343); a live-only bisect gives 0x8001F2E4 alone (phase2-358 with costs off still differs at fight state 575). Its 36 banked states averaged 54 cycles and 2 memory operations: the loop that calls 0x80020B34 and 0x8001FF94 never ran in any compared state. So its fight path is unverified, and the cause is open (wrong code on that path, or the whole loop running without an interrupt point).
- `game/bank.shallow.txt`: 100 banked functions of at least 96 bytes whose compared states averaged 4 or fewer memory operations. Their main paths may never have been compared. Being re-captured from the fight (`replay.py capture --from-frame`, `JOJO_CAPTURE_FROM`/`JOJO_CAPTURE_ONLY`, per-function first/last frame in `capture_summary.json`).
- Fight-time capture phase2-362 (boot route, `--from-frame 4469 --k 15 --gap 20`, 484 functions, 4,353 states, frames about 4469 to 4770), replay phase2-363: 451 compared, 446 clean, 4 mismatching (0x8001F0A8, 0x8001F380, 0x8002049C, 0x80020E7C, none live), 11 blocking. 0x8001F2E4 is still shallow there (15 states, 2 memory operations each: the loop did not run), and only 2 of the 100 shallow functions got deeper states. The divergence point (fight state 575) is near frame 9600; the next capture should start there (`--from-frame 9400`, or `--only` the shallow list).

## Slice step 9: late-fight states, the 0x8001F2E4 cost fault, disk (2026-10-14, night, measured unless marked)

**Two sessions.** A second session ran the same steps in parallel (phase2-365 to phase2-369); its replay and mine collided on port 4700 (phase2-367 died before the first compare). It stopped launching games; this session owns all game runs.

**Late capture.** phase2-364 and phase2-365 (identical, 23,502,495 bytes): boot route, `--from-frame 9400 --k 15 --gap 10 --only` the 100 shallow functions plus 8001F2E4, 8001FF94, 80020B34. 45 of 103 functions were entered after frame 9400. Replay phase2-368 (of phase2-365): 510 compared, 0 mismatches, 15 reference-only.

**0x8001F2E4 is clean on its loop path.** In phase2-368 its 15 states ran the loop (about 6,007 memory operations per state against 2 before), 0 mismatches; the callees 8001FF94 and 80020B34 are clean on the same states. Its loop flag 0x80066C6F turns on at frame 8633 in the baseline (phase2-253 state log) and stays on.

**Cause of the TEXT divergence: cost, not code.** `cycles.tsv` charged 0x8001F2E4 at 27 guest cycles per GuestMem operation (fitted on the 2-operation exit path). Under the nesting rule that rate also bills the native callees, whose own rates are 4.8 (8001FF94) and 7.7 (80020B34). Measured on the deep states the reference costs 23,803 cycles per call (4.0 per operation); the charge was about 162,000, so about 138,000 cycles (a quarter of a frame) too many per call. Every other function in phase2-368 is within 4,200 cycles. The phase2-358 divergence is a skipped frame: the state at frame 9654 is missing, from fight state 572 on every state is one frame late, and the first content difference is at 575. The other session's call4 variant of 0x8001F2E4 (not banked, so it charged nothing) played 919 of 919 states identical (phase2-369); that is consistent with this cause but does not separate it from atomicity. The refit test (regen with the new cost, `e2e_check --only --game text,threads --extra 8001F2E4`, costs on) is not yet run.

**Tools.**
- `e2e_check.py` now prints the first timing drift (first fight state whose frame, counted from the fight start, differs from the baseline) and a verdict: identical, timing (content difference at or after the drift) or BEHAVIOUR (content difference before any drift). On phase2-358: drift at fight state 572 (+5186 against +5185), difference at 575: timing.
- Coverage build (not yet built or run): CMake option `JOJO_COVERAGE` (separate dir `build-cov` only) instruments `game/gen_*.c`, `game/manual/*.c` and the four hand-written groups with clang source coverage; a forked replay copy resets the counters and writes them (merge pool `JOJO_COV_FILE`) only when its state compared clean; `replay.py replay --coverage`; `tools-phase2/coverage.py` gives regions and branch sides covered per address. It measures the C, not the MIPS, so full coverage is necessary, not sufficient. It is meant to replace the "4 or fewer memory operations" proxy for "main path compared".
- `game/manual/8001F2E4.json` (the other session's call4 test) is parked (status "parked"), so the generated direct-call version is used.
- `game/captures.txt` has phase2-364 appended.

**Disk (open, needs the user).** The data volume is full (239 MB free at 18:00). Replay run directories hold 3 to 4 GB each, almost all runtime freeze dumps (`replay00/psx_freeze_dump_*.json`, about 115 MB each): the live game stops at the replay start, the freeze heartbeat sees a frozen frame counter, and it writes a dump per incident. The cycle replay phase2-370 was stopped after its first dump. Fix: `jojo_replay.c` calls `freeze_heartbeat_set_paused(1)` at the replay start (built; phase2-392 wrote no dump). The fuzz runner returns to live play between passes, so it is not paused. At the user's request all 215 freeze dumps in the project were deleted (24.4 GB; the folder went from 47 to 23 GB).

**Refit confirmed (phase2-371).** Rebanked from phase2-340 plus phase2-368: 8001F2E4 now costs 3.98 cycles per operation. Generated direct-call version, `e2e_check --only --game text,threads --extra 8001F2E4`, costs on: 919 of 919 fight states identical, no timing drift, 8,187 native entries. The chain: costs off (loop charged nothing) drifts (phase2-358), 27 per operation drifts (phase2-343 bisect), the measured rate is identical. Rebanking dropped 80021440, 80025258 and 8002D6E4: 800235F0 was marked blocked at 16:42 (after the phase2-340 bank), and `lint_gen.py` flags callers of a function with a hidden register input, so they now run as guest code (bank 891).

**Groups, costs on, after the refit (phase2-372 to 377).** All groups: fight start 4464 instead of 4469. TEXT alone: the same (phase2-373, and already in phase2-343 before this session). GAMESS/SS_VS identical (374); anim/sched/hit same states with a one-frame drift at fight state 2 (375); AC_MAIN differs at fight state 571 with no frame drift before it (376; sub-frame timing cannot be seen by frame stamps, and costs off made it identical before, phase2-326); PL00/PL02X identical (377).

**Nested native cost (fixed).** `e2e_bisect.py` (new: finds one minimal failing set, including functions that only fail together) on the 153 TEXT natives, criterion first drift or difference before fight state 100: minimal set 80020F20 + 80021D94 (phase2-378 to 391). 80021D94 is 3 of the 16 entries of 80020F20's call table (0x8005A76C). Replay runs with JOJO_GAME unset, so every guest-dispatched callee of the native under test runs as guest code and its cycles are subtracted (cyc_nat): a measured cost covers the body and its direct C callees only. The old nesting rule (a native call inside a charging native charges nothing) therefore dropped 80021D94's 26,000 cycles inside 80020F20 and billed nested natives' operations at the caller's rate (the 8001F2E4 case). New rule (`jojo_game_glue.h`): every guest-dispatched native charges its own cost, and on return it rolls its GuestMem operations back out of `g_jojo_memops`, so a caller's k16 times operations counts only its own; underflow clamped; `g_jojo_memops` saved per thread in `jojo_kernel.c`; the hand-written wrappers (anim, animh, animidx, hit, sched) take `m0` too; nothing changes inside the harness's frozen span, so replay measurement is unchanged (phase2-392: 8001F2E4 still 6,007 operations per state, 15 of 15 clean). Regression, costs on, `--only`: the pair identical (393), the five AC_MAIN functions that motivated the old rule identical (394), 8001F2E4 identical (395). TEXT group: all 919 fight states equal in content, but the fight still starts at 4464 (396); bisecting on the fight start.

**Scratchpad stack window (source, built, not yet controlled).** `jojo_diff.c`: the dead stack below a scratchpad entry `$sp` is left out like the RAM rule's (at most 0x200 bytes, never below offset 0x60), instead of only the bytes the reference changed: native-only writes to dead stack made 8001F380 and others mismatch (the other session's reading: byte 0x1F800340 changed only by the native run). New control `JOJO_DIFF_CONTROL=negspad` (`JOJO_DIFF_NEG_SPAD` offset) must be caught at 0x05F and just above the argument home before those callers count.

**8002764C (TEXT fight-start drift, timing).** `e2e_bisect.py --min-state 0` (fight start as the only criterion) on the TEXT natives: 8002764C alone starts the fight at 4467 instead of 4469 (phase2-397 to 408), fight content equal. Armed per-call harness on the boot route: 98,225 live calls compared, 0 mismatches (phase2-409). Live calls average 110 reference cycles (mostly the all-slots-busy poll), the k16 rate was fitted on the 168-cycle success path, so about 2 million cycles go uncharged before the fight. Timing class under the agreed standard.

**Scratchpad controls passed (phase2-451 to 453).** `JOJO_DIFF_CONTROL=negspad` over all captures: planted at 0x05F and 0x390, 18,114 of 18,114 compared states caught; at 0x0FF, 17,701 caught, the rest are states whose entry `$sp` is below 0x2FF, where 0x0FF lies inside the dead-stack window by design. With the new window the six scratchpad-stack callers (8001F1B8, 8001F380, 8001F3DC, 8001F974, 8002049C, 80020C60) compare clean (cycle phase2-410: 3 functions mismatching, 80010998, 8001F0A8, 80020E7C).

**Waiting functions, end to end, each native alone (`e2e_many.py`, 4 games at once, phase2-430 to 459).** 20 identical with native entries; 8001E458 identical but 0 entries (no evidence); 8001EC44 timing drift at fight state 4; 80010948, 800109F0, 8001E29C and 8001E2C4 never reach the fight. Parallel runs needed two fixes: launches of one binary are serialized until the debug server answers (`runlib.Game.start`, lock file; the runtime rewrites `<binary dir>/mods/state.toml` at every launch), and ports come from a pool so a port is reused only after its game ended (a stale game on the same port was answering the next run).

**Two translator faults behind those failures.**
- `jpt_` names: IDA names a jump table after the switch that uses it, not after its own address. 8001E29C passes the constant 0x800DF000 (lui/ori); the pseudocode says `(int)jpt_800E052C`, which hex2c turned into a load from 0x800E052C. 14 TEXT wrappers use such names (none banked); hand-written by two Haiku workers (8001E29C, 8001E2C4, 8001E458, 8001E480, 8001E4A8, 8001E4F4, 8001E51C, 8001E544, 8001E56C, 8001E634, 8001E6DC, 8001E784, 8001E7AC, 8001EC44). `hex2c.py` now refuses any function using a `jpt_` name as data.
- Dropped BIOS stub arguments: OpenTh/CloseTh/ChangeTh have no prototype in the decomp, so `CloseTh()` became CloseTh(0), closing the main thread (80010948, 800109F0, 80010998); 80010914's ChangeTh(0) worked only because the kernel uses handle & 0xFFFF. Hand-written (80010914, 80010948, 80010998, 800109F0); `hex2c.py` refuses calls of these stubs with an empty argument list.

**Coverage (phase2-434, coverage build, clean states only).** Of 896 banked slice functions, 302 had every region and branch side covered on a clean compared state, 85 had 90 to 99%, 160 had 75 to 89%, 210 had 50 to 74%, 139 under 50%.

**User decision (2026-10-14, evening): the standard.** "Verified" = clean per-call replay plus every branch the real fight routes actually execute was compared on a clean state (measured with the coverage build: live play on the capture routes with the natives on, `livecov.py`, against the clean-replay profile, `coverage.py --live`). Branches the 1v1 game never takes do not count. Waiting functions keep end-to-end evidence.

**Work by another AI (2026-10-14, about 18:30 to 22:25; observed from the files and runs, it left no notes here).** It added `hybrid/jojo_thread_traps.h` (thread exit and jump hand each kernel call back to the dispatcher instead of `call4`, which waits for a return that never comes), widened `game/guest_mem.h` (`call4pc`, `gpr_get`, `gpr_set`), added binary provenance checks to `livecov.py`/`coverage.py` (`coverage_binary.json`), and ran phase2-466 to 587 (live coverage routes, targeted replays and controls). Its last fight-path check (phase2-581, before its final regen and rebuild at 22:20): 893 functions run natively in live play; 527 had every live path compared clean, 315 have a gap, 26 have mismatching or uncompared states, 25 have fewer than 2 compared states. A fresh cycle on the current code is the next measurement.

**Disk filled a second time (fixed at the source).** The fatal freeze dump (`freeze_heartbeat_fatal_dump`, about 115 MB, relative path, once per process) was written by every forked compare copy that crashed or hung, so once per blocked state: 290 dumps, 30 to 45 per full replay (the heartbeat pause did not cover this path). `jojo_replay.c`: the forked copy now changes to the read-only `/var/empty` before the compare (its outputs use absolute paths). Test replay phase2-600: 2 blocking functions, 0 dumps, 2 MB. All dumps were deleted (33 GB free).

**Captures added.** The other AI's 13 captures (phase2-491 to 494, 535 to 543) were not in `game/captures.txt`; added (41 captures).

**Waiting functions, end to end, rerun on the current build (`e2e_many.py`, phase2-60x to 63x).** All 26 identical (919 of 919 fight states, fight start 4469), 25 with native entries; 8001E458 has 0 entries (no evidence). The five that failed before now pass: 80010948 (136 entries) and 800109F0 (20) through the other AI's thread traps, 8001E29C and 8001E2C4 with the hand-written constant, 8001EC44 hand-written (no drift).

**Live capture (`replay.py capture --live`, built by the other AI, first use).** Live coverage runs with the natives on, which shifts timing, so live play reaches paths that captures made with the natives off never see. Live captures sample entry states in the natives-on run itself. Of the 340 gap and thin functions of phase2-581: boot 88 functions (1,610 states, phase2-631), AI 143 (2,996, 632), KO on P2 113 (2,168, 633), KO on P1 100 (1,739, 641), monkey 1 143 (2,523, 642), monkey 2 154 (3,044, 643). Replay of 631 to 633 with the coverage build: 168 functions, 6,744 states compared, 0 mismatches (phase2-640).

### Step 9 addendum (2026-10-15): device compare, hidden arguments, guided capture

- **Device compare without false positives.** A forked compare copy forks a twin before the reference run (`jojo_diff.c`, `jojo_diff_call`). If the reference touched a device it sends its result to the twin, which runs the native from the pristine device state and compares the device write counts too. The 13 false positives from the sequential approach are gone. Replay of a full guided route takes about 27 s.
- **Uninitialised stack bytes.** 80018F3C, 80017F28 and 80018034 run the libds queue builder 80049858, which copies 3 never-initialised stack bytes into 0x80098BEE..F0. Those bytes are excluded for those three functions only (`jojo_diff.c`).
- **Coverage-guided capture** (`sancov_capture.py`, build-san): 9 routes, 89 to 100 % of target calls captured per route. It found real bugs the older captures never exercised.
- **Translator fixes (hex2c.py), all found by the guided states:**
  1. A pointer cast of a constant code address (`((T(*)())0x800A57F0)(a1)`) was treated as an indirect call and dropped hidden arguments. It is now a direct call.
  2. A bare `dword_/word_/byte_` global assigned to a pointer variable is an array decaying to its address (80017F28 and 80018034 read the word at 0x80079550 and wrote through it into low RAM, zeroing the exception vector). `off_` globals keep value semantics (an early version of the rule broke 800282CC).
  3. Hidden argument registers. Hex-Rays prints only the arguments its callee's decompile uses. `fn_call_args` now reads the MIPS before every `jal`: a constant load on all paths becomes that constant, an untouched register passes through, any other write refuses the function (`argument $aN is set by the caller`). The old rule passed the caller's own incoming register, which was wrong for every caller of 800BC608 (the real values are 0x80, 0x100, 0x01000000 and so on).
  Six functions refused by rule 3 were hand-written (haiku workers, game/manual): 800AE858, 800C6470, 800C76B0, 800F7538, 80023778, 80028968 (80028968 waits for a vblank, so its evidence is the e2e run).
- **State after cycle12:** converted 1,141, verified 912 (replay 912). Replay mismatching: 8001F0A8, 80021D94 (both open). Blocking 36 (e2e evidence).
- Not yet re-measured on the final code: fight-path coverage (profiles taken on the earlier binaries are invalid after every rebuild; coverage.py checks the binary hash).

### Resume, 2026-10-15: scalar/array translation fault

- Claude's background guided captures were still running when this session resumed. They were left running; no build-san binary was rebuilt. The four completed coverage replays phase2-760..763 compared 72,621 states with one mismatch in 80021D94. Their coverage binary hash is `d7887157876ab49461fda72b9c6f6e668336c519d18423c205e63e987f97dbc6`.
- Combining those replays with nine matching live routes phase2-764..776 gave 722 of 917 natively executed functions with every observed live path compared clean. Adding the first four second-wave captures, replay phase2-785 (1,460 comparisons, no mismatches), raised that checkpoint to 730, with 187 pending. A retained report and its source list are in phase2-791. This is the **pre-fix coverage binary**, not coverage proof for the rebuilt p2 binary below.
- Reproduced 80021D94's failure on all 60 relevant states from the failing replay group (phase2-781: one mismatch). Extracted the failing frame-7046 entry from phase2-538 record 294 into phase2-782/capture.jrs. This single state fails in phase2-784: four bytes differ, the X coordinates in two sprite-packet vertices at 800821C8 and 800821D0.
- Root cause: hex2c's corpus-wide array index makes `dword_80089BD8` and `dword_80089C38` addresses even where 800229E0 reads their scalar values. The original `lw` instructions at 80022ADC/80022AFC and the accumulator high-word reads establish value semantics. Generated C used constants such as `HIWORD(0x80089BD8)` instead. The caller's final scratchpad can agree while an earlier emitted packet is wrong.
- Fixed `tools-phase2/hex2c.py`: include direct word loads in the per-function load inventory and give those loads scalar semantics. Explicit pointer casts and bare globals assigned to pointers keep address semantics; the latter no longer mutate a shared global array set. `test_hex2c_globals.py` compiles and executes a generated probe covering scalar high-word loads, pointer assignment, casts, address-of, and off_ pointer values. It and `test_phase2_handoff.py` pass.
- Regenerated TEXT through regen_text.sh and rebuilt build-p2. Build log, generated diff, prior generated source and source hashes are under phase2-787. The isolated failing state now passes (phase2-788). End-to-end phase2-790, `--only --game text,threads --extra 80021D94,800229E0`, has the same fight start 4469 and all 919 fight states identical, with no timing drift. These are the two forced functions plus the existing native main/dispatcher/boot setup, not an all-groups end-to-end claim.
- Broad regression finished: phase2-789 replayed 67 captures, 79,503 entry states, 75,810 comparisons, zero mismatches. Phase2-792 replayed the final two guided captures, 1,398 entry states, 1,221 comparisons, zero mismatches. Combined: **77,031 comparisons, zero mismatches, 44 functions blocked on at least one state**. 80021D94 is clean on all 216 compared states, 800229E0 on 161, and 8001F0A8 on 48. Blocked functions and states without a native implementation are not passes. Summary: phase2-787/verification.json; tested build-p2 SHA-256 `ae7d75f21b1ba426debdd3b1726a85a7cc2ad8db925d6eb53f5496a9c4cac2bd`.
- Appended 19 previously unlisted captures to game/captures.txt, now 69 total. Both guided waves are included: phase2-689..699 where capture summaries exist, and phase2-767..786 where capture summaries exist. Exact additions and the 69-file manifest are under phase2-787. The replay bank/live allowlists were not promoted in this session.
- Graphify `update .` completed from the project root. Its parser reported partial extraction for 726 files, mostly generated/framework headers; preserve that limitation when using the graph. Raw log: phase2-787/graphify-update.log.

**Next measurement:** rebuild build-cov from the current generated sources, then obtain clean-replay profiles for all 69 listed captures and fresh native-live profiles for all nine routes. Use matching binary manifests, never merge phase2-791's pre-fix profiles into the new build. Recompute fight-path gaps before reporting a new verified count. The 44 replay-blocked functions still need their applicable end-to-end evidence and actual native entries; some have earlier evidence, but zero mismatches here does not verify their blocked paths. Phase 2 is not complete.

### Step 9 result (2026-10-15, Claude): fight paths covered, 908 of 918

Standard (user decision): a native function is verified when a clean per-call replay compared every branch the real fight routes execute (coverage build, nine native-live routes against clean-replay profiles, binary hashes matching), or, for functions that wait on the clock, when the end-to-end run is identical to the original.

- **Replay:** bank 906 verified, 0 mismatches over about 100k compared states (phase2-895..900: 33k, 33k, 34k, 38k states, all zero mismatches). Fight-path coverage `coverage.py --live`: 797 of 918 natively-executed functions fully covered (phase2-895; 589 at the start of this stretch). 10 mismatch/uncompared and 11 no-state functions remain in that count; 100 are partly covered.
- **End to end** (`e2e_many.py`, boot game-frame route, one function forced native at a time, 919 fight states each): the 44 replay-blocked waiting functions (phase2-829..): all identical, 37 with native entries. The 121 functions replay coverage did not clear (runs/e2e_gaps895.json): 120 identical, 111 with native entries.
- **Total:** 797 replay-covered plus 111 end-to-end with entries = **908 of 918 (98.9 %)**. End-to-end evidence is "same fight states as the original, no timing drift", not branch coverage.
- **Moved to Phase 3: 8002788C and 8002764C.** Both start the fight 5 and 2 frames early (8002788C: 4464 against 4469, 566 entries; 8002764C: see step 9 "8002764C timing"). Their logic matches (98,225 live calls of 8002764C with 0 mismatches; 8002788C's fight states are identical up to the shift); the difference is the mean-cost charge per native call, which is exact-timing work.
- **Still without evidence (9, not counting 8002788C):** 80017B1C, 800313D8, 80031C0C, 80031490 (live-executed but never called on the boot route: need an end-to-end run on a script route, see `e2e_route.py` below), 80026804 (animation index handler; `jojo_game_animidx.c` capture hook added, no state captured yet), 80026BA0 (animh; hook added), 800AA8E8, 800AAA9C, 800ABB0C (excluded from the AC_MAIN generator).

Bugs the new captures found (all fixed at the generator or harness):
1. `hex2c.py`: a pointer cast of a constant code address was an indirect call and dropped hidden arguments.
2. `hex2c.py`: a bare `dword_/word_/byte_` array name assigned to a pointer variable is its address (80017F28 and 80018034 zeroed the exception vector). `off_` globals keep value semantics. (Codex later fixed the scalar-versus-array case in 800229E0 / 80021D94.)
3. `hex2c.py`: hidden argument registers. `fn_call_args` reads the MIPS before every `jal`: a constant load on all paths becomes the constant, untouched passes through, any other write refuses the function. Six functions hand-written (800AE858, 800C6470, 800C76B0, 800F7538, 80023778, 80028968).
4. Harness: twin-fork device compare (`jojo_diff.c`); ignore of uninitialised libds stack bytes 0x80098BEE..F0 (80018F3C, 80017F28, 80018034); SetSp dead-stack window in the scratchpad for 8001F0A8.
5. Capture hooks added to the animation handler and index glue (`jojo_game_animh.c`, `jojo_game_animidx.c`), which had none.

Tools added: `sancov_capture.py` (coverage-guided capture, build-san), `livecap_many.py` (dense live capture; extra monkey routes 6 to 13 are capture-only and not part of the live set), `e2e_many.py`, `e2e_route.py` (end-to-end on a script route). Rebuilding build-cov invalidates every profile; batch source changes first. Start replay groups 25 s apart.

**`e2e_route.py` (end-to-end on a script route), state at the end of this session.** Two faults fixed: a ~3,500-step monkey route installs after the hard-coded start frame 1500 on the faster native build (`JOJO_ROUTE_FIRST_FRAME`, default 1500, `routes.py`), and vblank-keyed input moves presses when native timing differs, so the enhanced run uses a game-frame route made from the enhanced run's state log, with the baseline playing the same route with natives off (`compare_runs.py` no longer installs the vblank route when `JOJO_ROUTE_GAME` is set). Result on monkey_5 (phase2-1034 or later): fight start 4469 on both sides, 3,187 states each, identical for the first 2,246 states, first timing drift at state 2246. **No evidence for 80031490 yet**: with only the extra functions native the run prints no `JOJO_LIVE_EXTRA` entry line for 80031490, so it was not entered natively (cause not found; the all-natives dense capture does call it 118 times on monkey_5). 80017B1C, 800313D8 and 80031C0C are untried on a script route.

### Phase 2 closed (2026-10-15, Claude): 917 of 918 fight-path natives verified, 8002788C to Phase 3

Final tally `runs/phase2_final_tally.json` (fight-path check phase2-1104 against the nine native-live routes phase2-1101..1115 on one coverage binary):
- **808** functions: every branch side the live routes execute was compared on a clean replay state.
- **9** functions: every live branch side compared clean, but some of their states block on the frozen clock (waiting functions; 80031490, 800A23B4 and others).
- **100** functions: replay covers all but a few rare sides, and the one-function end-to-end run (boot game-frame route, 919 fight states) is identical with native entries > 0 (`runs/e2e_gaps895.json`, `e2e_block44.json`, `e2e_last3.json`).
- **Left: 8002788C**, moved to Phase 3 with 8002764C by user decision (fight starts 5 and 2 frames early: mean-cost timing, not logic).
- Replay mismatches across the final runs: **0** (about 131k states in phase2-1104..1108, plus every planted and targeted run).

How the last nine were closed:
- **Replay tables** added to `hybrid/jojo_game_hit.c` and `jojo_game_animidx.c` (they had none, so their captured states were never compared): 800AA8E8, 800AAA9C, 800ABB0C, 80026804.
- **Planted-condition replay** (`replay.py replay --plant ADDR=BYTE,...`, `JOJO_REPLAY_POKE` in `hybrid/jojo_replay.c`): real captured states with one RAM byte set to the condition live play needed. Libds sync word 0x80098C98 (80017B1C), byte 0x800959E9 and flags 0x800959D8/0x8006CE57 (800313D8, 80031C0C), hit-mode byte 0x80066CA2, fighter +361 and +323 bytes (hit functions). All 0 mismatches; coverage confirms the target sides ran.
- **Captures with the coverage binary itself** (`livecap_many.py --bin build-cov`): the capture build plays the routes slightly differently, so rare paths seen in the coverage live runs were missed. Callers of functions called directly from native C are captured instead of the callee (`--targets` callers list).
- **Guided capture** now tags hand-written natives too (`sancov_capture.py` adds fn_X aliases from `game/native_map.json`).
- `JOJO_CAPTURE_IF=<addr>` (capture only while a RAM byte is non-zero) and `JOJO_LIVE_OFF=<list>` (force a banked native original; baseline of `e2e_route.py --single`) were added on the way. `e2e_route.py --single` on monkey_4 for 80017B1C: 11,489 of 11,493 states identical, 4 transient states differ by +16 in 4 bytes and re-align (sub-frame timing).

### Phase 2 hand-off to Phase 3 (2026-10-15, Claude, final)

Last hardening pass after the "Phase 2 closed" tally: guided capture of the 100 end-to-end-only functions plus their 153 native callers (phase2-1162..1170) and a second round for the remaining gaps (phase2-1173..1197, dense with the coverage binary), replayed with coverage (phase2-1171, 1172, 1200..1202).
- Replay-covered rose from 808 to **864** of 918. Pending 54: 16 waiting functions with every live branch compared clean, 7 with no own states but all live branches covered through their callers' replays, 31 with 120 residual branch sides (all of them identical end to end). 800179A8 (disc-seek wait loops, 21 sides) is a waiting function; 8002788C is Phase 3.
- **One real bug found and fixed:** `game/manual/800BBB50.c` returned 2 where the MIPS returns 8, because the branch delay slot `addiu v0,zero,8` at 800bbce4 runs on the taken branch too (seen through its caller 800B3F64, v0 ref 8 nat 2, phase2-1172). Fixed; 800B3F64 clean on all 32 states of that capture group on build-p2 (phase2-1181). build-cov and build-san were not rebuilt after the fix.
- **Not done (Phase 3 backlog):** the 120 residual sides in 29 functions (`runs/phase2-plantwork/group0..4.tsv`, brief in `BRIEF.md`; five planted-condition workers stopped on a usage limit before reporting); a full `replay_all.sh` bank run on build-p2 with the 800BBB50 fix; an audit of every hand-written function in game/manual for branch-delay-slot results (a new bug class).
- **Regression with the 800BBB50 fix done** (phase2-1240, `replay_all.sh` on build-p2): 80,901 states, 77,263 compared, **0 mismatches**; bank 905 verified, 45 blocking (waiting functions, end-to-end evidence). That carried item is closed; the residual-sides and delay-slot audit items remain for Phase 3.
