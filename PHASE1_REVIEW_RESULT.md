# Phase 1 kickoff review (B1 surface, B2 design, B3 file layer)

Reviewer: Opus 5.5, 2026-10-12. I only read files under `ps1-port/`, apart from writing this one. No game process was started.

**Verdict: B3 is solid and can be built on. B1 has two factual errors, about the thread scheduler and the pad, plus one misclassification. All three are in the parts the next pieces depend on. Fix them before writing the frame-clock or pad adapter.** B2 is sound, with three gaps (section c).

## (a) Re-run checks

| Check | Result |
|---|---|
| `tools-phase0/verify_all.py` | 64 checks, 64 PASS |
| `tools-phase1/check_file_layer.py` | 1,060 table indexes (whole file and an odd-offset slice), 58,269 sectors, 0 mismatches (2 min 19 s) |
| My extra check: the sector-header rule in `psx_cd_sector_override.c` (file 0, channel 0, submode 0x89 on a file's last sector and 0x08 elsewhere, coding 0) against every data-file sector on the disc | 75,226 of 75,226 match |
| `runs/phase1-001/run_verify.log` | 3,763 served, 3,763 verified on the first 2,072 bytes of each sector (header, subheader, data), 0 mismatches |
| `runs/phase1-001/run_serve.log` | 3,735 served, 0 data-file sectors from the image, 11,858 XA sectors and 10 ISO-structure reads (LBAs 16, 18, 22) from the image. The report matches the log. |

## (b) Verdicts

| Item | Verdict | Notes |
|---|---|---|
| B3 file layer | **Agree** | The code is small and clear. The hook in `cdrom.c` is a weak function plus one call, and it is documented as a patch you can revert. The header-rule check above closes the one thing the in-run verify could not cover (sectors served but never compared). Not verified: the last sector of files over 4 MB, where the script samples every 16th sector. Low risk. |
| B1 counts and zone boundary | **Agree** | 141 + 1 = 142 adds up. I did not re-derive the 0x80035A30 boundary or the 34 callback targets. |
| B1 coroutine section | **Disagree on the mechanism** | Section c, item 1. |
| B1 finding 3 (pad) | **Disagree** | Section c, item 2. |
| B2 interface and gate | **Agree** | The rules in section 2 (no guest addresses through the interface, one game thread) and the gate in section 6 are the right shape. |
| B2 measurement table | **Agree** | It names a number for every piece and makes no claim of exactness without one. |

## (c) Problems

1. **Major: threads are switched by the main loop, not the vblank callback.** The surface and design docs say the frame callback `0x80010BD4` "counts the waits down and switches into ready threads".
   - **What the callback does.** Its only call is the pad read `0x80010FD8`; the rest is clock counters. It does not touch the thread records at `0x801FC400`.
   - **Where switching happens.** In `main` (`0x800100C8`), once per frame, in this order:
     1. dispatcher `0x800107A0` (called at `0x80010180`);
     2. mode machine `0x80017D20`;
     3. text `0x80011730`;
     4. `DrawSync`;
     5. `0x80010DD4`;
     6. vsync wait loop on `0x8003C210`;
     7. `PutDispEnv`, `PutDrawEnv` and `DrawOTag`;
     8. `ClearOTagR`;
     9. wait countdown `0x80010D6C` (called at `0x8001026C`).
   - **Dispatcher.** It walks the 3 records in slot order. For each one in state 2 it sets state 4 and calls `ChangeThread(handle)`. For state 3 it first reopens the thread with the stored entry (`OpenThread(+0xC, +0x8, +0x10)`).
   - **Countdown.** It decrements `+2` for state-1 records and sets state 2 at zero.
   - **State meanings are mislabelled.** 0 free, 1 waiting N frames, **2 runnable**, **3 restart with a new entry** (set by `0x800109F0`, which stores the entry, closes the thread and returns to main), 4 running. Bit 0x10 is a separate flag, set and cleared by `0x80010A48` and `0x80010A6C`.
   - **Hidden kernel dependency.** At startup `0x80010754` reads the kernel thread-table pointer at address `0x110` and writes SR `0x40000404` into slots 1 to 3 of the BIOS thread table (+0x94), which enables COP2 for the threads. It is not in the 142, and the native thread piece must account for it.
   - **Consequence.** The frame order is fixed by `main`, not by interrupt timing. That makes the threads piece easier to reproduce exactly. It also means the planned comparison of switch sequences should be keyed to the main-loop frame, not the vblank.
2. **Major: pad init does go through the 142.** The pad init `0x80010F60` clears the raw buffers `0x8006CE68` and `0x8006CE90`, calls **`0x8004FD40(buf0, buf1)`**, then **`0x8004D8A0`**. The surface table files these as `libc_op_8004fd40` (G) and `cd_op_8004d8a0` (A); they look like the pad driver's init and start (GUESS from the call site). Also, the raw buffers are probably filled by the library pad driver over SIO (`0x1F801040` access in `0x80053800`), not by the BIOS. That is a GUESS that needs reading `0x80053800`. The plan (fill the raw buffers from GameController, leave `0x80011020` alone) still works, but the pad piece must also replace or stub those two functions and stop the SIO driver. Otherwise the emulated driver and the adapter will both write the buffers.
3. **Medium: the reference build was changed in place.** `build-tools/JoJoPS1` now includes the file layer and turns it on by default. `PHASE1_DESIGN.md` section 3 itself says REFERENCE and ENHANCED builds must live in separate directories. The old binary is kept at `runs/phase0-002/JoJoPS1`, so nothing is lost. But the differential harness and the A4-style traces should run on a REFERENCE build with no Phase 1 pieces in it. Make that the rule before the next piece, either with a separate `build-reference` directory or by making the layer default to off in the tools build.
4. **Medium: overlay-originated calls are untested.** In this runtime, overlays run as runtime-compiled shards or through the interpreter (`ARCHITECTURE.md`, dispatch section; the run log says overlay gaps go to the interpreter). The H1 mechanism binds replacements to generated exe symbols. 46 of the Sony functions are called from overlays (for example LoadImage at 17 overlay sites, memset at 14, ClearOTag at 12). The first replacement must prove that calls from overlay code reach it: count calls per caller region and compare with a run without the replacement.
5. **Minor: B2 section 2 says pieces are "selectable at build time".** B3 switches at run time (`JOJO_FILE_LAYER`). Both are fine, but say which one applies.
6. **Minor: the extracted folder lives inside the project tree** (`ps1-port/extracted/`, 148 MB of Capcom data). That's fine locally. Add it to the ignore list now so it can never land in the eventual repo; `native-port/.gitignore` only lists `__pycache__`.
7. **Minor code notes on `file_layer.c`** (fine for H1, worth fixing before it is final-target code):
   - results of `calloc`, `realloc` and `strdup` are not checked;
   - `fseek` takes a `long` offset;
   - `jfl_lba_form` and `jfl_lba_to_table_index` are linear scans;
   - the global `g_sort_files` makes `jfl_open` non-reentrant.

## (d) The four decisions

1. **Threads in the final game: coroutines, not a state-machine rewrite.**
   - **Why.** Waits happen at 25 call sites deep inside game logic. A state-machine rewrite would change the shape of every function on those paths, which is a large, risky change to game code for no gameplay gain.
   - **Implementation.** Main-loop-driven coroutines. Plain C with one pthread per coroutine and strict semaphore hand-off is deterministic (only one runs at a time) and needs no assembly. `ucontext` is deprecated on macOS.
   - **During H1,** the runtime already runs BIOS threads deterministically (`thread scheduler = HLE (deterministic TCB)` in the run log), so no fiber code is needed yet.
2. **XA music: extract raw payloads, audio sectors only.** That's about 380 MB instead of 490 MB if the 17,286 non-audio sectors are dropped. It keeps the ADPCM decode bit-exact, which is the audio check in B2 section 7. Lossy compressed audio would make that check impossible, and lossless PCM is about the same size as raw. Disk is at 91 percent with 19 GB free, so either fits.
3. **A5: keep it.** It's cheap and all the code reading rests on `mips.py`. Rewrite it as `tools-phase0/crosscheck_mips_ext.py` and add it as check W2. The method is in `PHASE0_REVIEW_RESULT.md` section c, item 4.
4. **Next piece: pad, then GTE/math, then GPU together with the frame clock, then audio.**
   - The frame clock in H1 is tangled with emulated interrupt and GPU timing, and replacing `VSync`/`DrawSync` alone changes nothing you can see.
   - Pad (after fixing item 2) is small, testable per frame with the `press` command, and brings in GameController.
   - GTE and math are pure functions with a bit-exact check.
   - The frame clock belongs with the GPU piece, because presentation and pacing meet there.

## (e) Fixes applied after the review (2026-10-12, Opus 5.5)

| Item | Fix | Check |
|---|---|---|
| c1 threads | `tools-phase1/gen_surface.py` text corrected (main-loop dispatch and countdown, state meanings, kernel SR dependency) and `PHASE1_SURFACE.md` regenerated; `PHASE1_DESIGN.md` section 4 (frame clock, threads) rewritten | regenerated table still 142 rows |
| c2 pad | `0x8004FD40` and `0x8004D8A0` moved to a new "pad driver" section as `pad_init` / `pad_start` (confidence A, role GUESS from the call site); finding 3 and the design's pad paragraph now require stubbing them. New counts: libc 12, libcd 20, pad 2, the rest unchanged | regenerated: CAPCOM 1, KERNEL 7, LIBETC 8, LIBC 12, LIBGPU 29, LIBGTE 19, LIBGCC 10, LIBSND 23, LIBCARD 11, LIBCD 20, LIBPAD 2 |
| c3 reference build | `hybrid/psx_cd_sector_override.c`: the file layer is now **off unless `JOJO_FILE_LAYER=1` or `verify`**; `build-tools` rebuilt (one object); README and design section 1/3 state the REFERENCE rule | headless boot with no variable: "psx-file-layer: off"; with `verify`: 1,168 served, 1,168 verified, 0 mismatches; no process left running |
| c4 overlay calls | cannot be tested until a function replacement exists; added to `PHASE1_DESIGN.md` section 3 as an acceptance rule for every replacement | open, first applies to the pad piece |
| c6 extracted data | `ps1-port/extracted/` added to `native-port/.gitignore` | |
