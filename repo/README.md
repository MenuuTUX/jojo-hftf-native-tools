# JoJo HFTF native port, development workspace

This is the workspace behind [jojo-hftf-native](https://github.com/MenuuTUX/jojo-hftf-native), the game repository. It holds the tools that produce and check the native code: the decompiler scripts and Hex-Rays dumps, the C generator (`hex2c`), the capture, replay and banking harness, route generators, the research tools, and the phase reports. The code those tools generate is also here, in the layout the tools expect. To build and play the game, use the game repository.

The port is a native macOS build of the PlayStation version of *JoJo's Bizarre Adventure* (Capcom, 1999, US release SLUS-01060). It runs as a static recompilation on [psxrecomp](https://github.com/RetroPortingToolKit/psxrecomp), and the recompiled MIPS is being replaced function by function with C that a per-call harness has checked against the original.

Built with LLM agents (Claude Code and Codex), directed and reviewed by a human.

## Where it stands

The work runs in phases. Each phase has a report in this repo.

| Phase | What | State |
|---|---|---|
| 0 | Disc, file and format research; function map; hit and animation pipelines | Done (`PHASE0_REPORT.md`) |
| 1 | Hybrid build: native replacements for the PSY-Q library surface (pad, CD, GPU, SPU, saves, kernel) | Done (`PHASE1_REPORT.md`) |
| 2 | Native C for the 1v1 fight: 918 functions, 917 verified on clean replay states | Done (`PHASE2_PROGRESS.md`) |
| 3 | Timing, then the rest of the fight-only game: all 22 selectable characters in both slots, the 4 encounter-only bosses, all stages, VS, training and the select menus | In progress (`PHASE3_PLAN.md`, `PHASE3_W0_RESULTS.md`, `PHASE3_W3.md`) |
| 4 | Close-out: drop the guest clock and the MIPS fallback | Not started |

Numbers from the latest runs (2026-10-16):
- The Phase 2 bank replays 97,634 captured states with 0 mismatches.
- On 32 routes that cover every selectable character in both slots and all 28 menu-selectable stages, 4,943 functions ran and compared clean once 65 hand-written fixes were in.
- 3,573 of the 7,188 converted character and mode functions are banked as verified. The rest have not run on a route yet, so they stay on the recompiled MIPS.

## How it works

1. **psxrecomp** recompiles the executable and runs overlays through its interpreter or compiled cache. The output builds into a normal macOS binary (`JoJoPS1/`).
2. **Hex-Rays** pseudocode of each function (`ida/decomp/`) goes through `tools-phase2/hex2c.py`, which emits C that reaches guest memory through a small interface (`game/guest_mem.h`). When the translation is wrong, a function gets hand-written from the MIPS (`game/manual/`).
3. **Glue** (`hybrid/`) hooks each converted function into the runtime. Overlay hooks check a CRC of the code at their address, because 26 characters load at the same two addresses.
4. **Capture and replay** (`tools-phase2/replay.py`) records real entry states during play with every native off. It then runs each state twice, through the original and through the native, and compares registers, RAM, scratchpad and device writes. A function is verified once it has clean compared states and every branch side that live play takes was covered on one of them.
5. **End-to-end runs** (`tools-phase1/compare_runs.py`, `tools-phase2/page_compare.py`) play the same input with natives on and off and compare a per-frame state log, including hashes of all 512 RAM pages.

`PHASE2_DESIGN.md` has the harness details. `PHASE3_W0_RESULTS.md` covers the timing work. The short version there: the vblank clock and fight start match exactly, and the remaining drift comes from where the main loop's lag frames fall, not from wrong native code.

## Layout

| Path | Contents |
|---|---|
| `JoJoPS1/` | The psxrecomp project: `CMakeLists.txt`, `game.toml`, recompiled game C in `generated/`, psxrecomp as a submodule |
| `game/` | Native game code: generated (`gen_*.c`), hand-written (`manual/`), banks of verified functions |
| `hybrid/` | Glue between the runtime and the native code, the capture and replay harness, the Phase 1 library pieces |
| `platform/`, `shell/` | Platform layer and the Metal/Swift shell |
| `tools-phase0..2/` | Research tools, the comparators, hex2c, the capture, replay, banking and route tools |
| `ida/` | IDA scripts and the Hex-Rays dumps the generator reads |
| `extracted/`, `extracted_xa/` | Files extracted from the disc (see `NOTICE.md`) |
| `runs/` | Only the few tables the tools read; run output stays local |
| `patches/` | The local changes to psxrecomp (runtime hooks), applied by `setup.sh` |

## Building

See `INSTALL.md`. You need your own copy of the game disc.

## Legal

This project is not affiliated with Capcom or with the psxrecomp authors. See `NOTICE.md` for the status of the game assets and the third-party code.
