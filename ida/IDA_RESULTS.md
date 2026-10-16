# IDA Pro 9.4 pass on the PS1 build (SLUS_010.60) and a CPS3 cross-check (2026-10-12)

PS1 is the main track. The CPS3 comparison is in `cps3/FINDINGS.md`.

## Setup

- IDA Professional 9.4 with Hex-Rays MIPS, run headless (`idat -A -S <script>`). IDAPython uses Homebrew Python 3.14 (set once with `idapyswitch`).
- PS1 support built into IDA: the PSX executable loader, the BIOS call table `cfg/psx.cfg` (A0/B0/C0 names such as `OpenTh`), and the FLIRT signatures `psyq.sig` / `psx.sig`. IDA's MIPS module has **no GTE support** (COP2 shows as raw `ctc2`/`cop2`, Hex-Rays emits `__asm`).
- `psx_enhance.py` adds what is missing: a named I/O map (`IO` segment `0x1F801000..0x1F803000`: GPU, DMA, timers, IRQ, CD, SPU voices and controls, pad/SIO), the `SCRATCH` segment, a comment on every COP2 instruction (GTE command with sf/lm/MVMVA fields, GTE data/control register names) plus a per-function GTE census, and PSY-Q types (`RECT`, `DRAWENV`, `DISPENV`, primitives, `MATRIX`, `VECTOR`, `SVECTOR`, `DslLOC`) with 59 prototypes applied to the FLIRT-named functions.
- **Segment permissions matter.** The PS-X EXE keeps .data and .bss in the same image as the code; with read-only segments Hex-Rays treats globals as constants and drops whole branches (`MemCardOpen` came out as a single `printf`, `0x8003F940` as `return 0x4000`). `psx_enhance.py` makes every segment writable; after that only 2 of 2,330 functions keep the warning.
- The third-party plugin `Goatman13/ida-psx-gte` (GTE mnemonics in the disassembly, no Hex-Rays support, no stated license) was reviewed and not installed: Capcom code has no GTE instructions (below), so it would only help when reading library code in the GUI.

## Databases and files

Full Hex-Rays pseudocode of every function in `JOJO_FIGHT.i64` (exe, AC_MAIN, PL00, PL02X; 2,333 files) and the libds/GPU/CD findings of 2026-10-13 are on disk in `decomp/` (start with `decomp/README.md`).


| File | Content |
|---|---|
| `SLUS_010.60.i64` | exe only, first pass (FLIRT, no enhancements) |
| `JOJO_FIGHT.i64` | exe + `AC_MAIN` at `0x800A6400` + `PL00` (slot A) at `0x800DF000` + `PL02X` (slot B) at `0x800F4800` (load addresses from Phase 0 claim E1), with `psx_enhance.py` applied. Open this one. |
| `build_fight_db.py` | rebuilds `JOJO_FIGHT.i64` and decompiles every function (`IDA_SCRIPTS=. IDA_OUT=<dir> MDIR=../extracted/M SEEDS=seeds.txt idat -A -S build_fight_db.py SLUS_010.60`) |
| `fight_functions.json` | 2,330 functions: region, name, FLIRT flag, callers by region, size, GTE census |
| `seeds.txt` | the 142 surface addresses plus the 679 Ghidra seeds |
| `dump.py`, `pass2.py` | the first two exe-only passes |

Live MCP access: `idalib-mcp` is installed (`uv tool`, `mcp<2`, Python 3.12, `idapro` wheel activated) and registered in `native-port/.mcp.json` as server `ida` (SSE). Start it before a session with `~/.local/bin/idalib-mcp --port 8745 ".../ps1-port/ida/JOJO_FIGHT.i64"`; it holds the database open, so stop it before running the batch scripts.

## Numbers

- Exe: 1,303 functions (Ghidra seed list: 679 entries), 440 named by FLIRT. Hex-Rays decompiles all of them.
- `AC_MAIN` 649 functions (Phase 0 strict prologue scan: 493), `PL00` 161, `PL02X` 217. All decompile.
- 17 FLIRT matches inside `AC_MAIN` (`0x800B738C..0x800B7B20`, one named `PadInitGun`) are Capcom handlers that collide with a short signature; `build_fight_db.py` clears them.

## Findings (written into PHASE1_SURFACE.md through `tools-phase1/gen_surface.py`)

1. **Library names for the surface.** Of the 142 functions: 93 FLIRT names, 37 identified from Hex-Rays output and call sites, 5 likely, 4 not real call targets, 2 still open, 1 Capcom. Two FLIRT matches were rejected as collisions: `0x80044FC0` SsInitHot (it is MemCardInit) and `0x80049F28` GsGetWorkBase (it returns the CD queue count).
2. **Corrected names:** `0x8003DF70` is SsInit (ResetCallback is `0x8003C4A0`, StopCallback `0x8003C594`), `0x8003CFF0` SetVideoMode, `0x80039980` SetDrawTPage and `0x800399F0` SetDrawMode (swapped before), `0x80039C08` InitGeom (PSY-Q default GTE constants), `0x80035A90` SetSp.
3. **The CD layer is libds, not libcd:** DsInit, DsCommand, DsPacket, DsSync, DsStatus, DsIntToPos and the rest, confirmed by the libds status-dump strings.
4. **PocketStation (libmcx) is in the US build.** Seven functions filed as libc are McxStartCom, McxStopCom, McxSync, McxGetApl, McxShowTrans, McxHideTrans and one unsettled command 19. Capcom shows the PocketStation transfer animation while writing the save. `M/PDA.BIN` is a memory-card file image (`SC` header, title "PocketStation" plus the Japanese game title) holding the ARM PocketStation app.
5. **DualShock vibration.** The per-frame pad code `0x80011020` calls PadGetState and PadSetAct every frame (PadSetActAlign with the align table `00 01 FF FF FF FF` at `0x80055E88`). Rumble call `0x80011160(port, small, large, frames)` checks PadInfoMode(port, 2, 0); its wrapper `0x80029714` has 256 overlay call sites in 43 modules. Pad record: `+0` port (0xFF if absent), `+2` held, `+4` previous held, `+6` newly pressed, `+8` previous newly pressed.
6. **Capcom code never uses the GTE.** No COP2 instruction in Capcom exe code (`0x80010000..0x80035A30`), and no load/command/store GTE sequence in any of the 305 MIPS overlays. All 56 GTE functions are PSY-Q library code (Phase 1 had called `0x8002A9B8` and its neighbours "GTE-heavy"; they are scratchpad integer code). The native layer needs the ~20 libgte functions in C, not a GTE for game code.
7. **4 of the 142 are not called.** The overlay "sites" of `0x8003DC00`, `0x8003EC00`, `0x80041018` and `0x80042000` are data words (PL08/PL08X, SS_LOVE, PL12/PL12X, SS_DEGI). The interface is 137 library functions (plus the 34 internal callback targets).

## Still open

- `0x800472FC` (MemCardDeleteFile or MemCardFormat) and `0x80053214` (McxAllInfo or McxGetSerial).
- The five "D?" names: SsUtAllKeyOff, DsReset, DsFlush, DsSystemStatus, DsQueueLen.
- Overlays other than AC_MAIN, PL00 and PL02X are not in a database yet; `build_fight_db.py` takes other modules by editing `MODS` (bases in `tools-phase0/iface.py`, one database per base address).
- A coarse code/data test also flags data-like "sites" for ClearOTag, GetClut, SetPolyFT4 and others in menu overlays; those functions have real exe callers, so the interface is unchanged, but the per-function overlay site counts in Phase 0 may be slightly high.
