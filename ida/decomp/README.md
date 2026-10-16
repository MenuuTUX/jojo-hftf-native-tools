# PS1 decompilation dump and findings (2026-10-13)

Start here when a question needs the original code. Everything below is on disk, so a new session does not need IDA running.

## What is here

| Path | Content |
|---|---|
| `fight/index.tsv` | One row per function: address, segment, IDA name, size, decompiled (1/0) |
| `fight/TEXT/<addr>.c` | Hex-Rays pseudocode of the exe `SLUS_010.60` (1,306 functions, all decompiled) |
| `fight/AC_MAIN/<addr>.c` | Common fight overlay `AC_MAIN` at `0x800A6400` (649) |
| `fight/PL00/<addr>.c` | Character overlay `PL00`, slot A at `0x800DF000` (161) |
| `fight/PL02X/<addr>.c` | Character overlay `PL02X`, slot B at `0x800F4800` (217) |
| `decompile_all.py` | The IDAPython script that wrote this dump |

Each `.c` file starts with `// <name>`. FLIRT names are PSY-Q library names; `sub_XXXXXXXX` are unnamed. The names in
`../../PHASE1_SURFACE.md` and `../IDA_RESULTS.md` are better than IDA's in a few places (for example `0x80049F28` is the libds
queue length, not `GsGetWorkBase`, and `CdSetDebug` in the libds files is really the libds "send command" routine).

Source database: `../JOJO_FIGHT.i64` (built by `../build_fight_db.py` with `../psx_enhance.py`: I/O map, GTE comments, PSY-Q
types, writable segments). To regenerate, run on a copy because IDA saves on exit:

```
cp ../JOJO_FIGHT.i64 /tmp/x/
OUT=$PWD/fight "/Applications/IDA Professional 9.4.app/Contents/MacOS/idat" -A -S"$PWD/decompile_all.py" /tmp/x/JOJO_FIGHT.i64
```

Other overlays (menus, other characters) are not in this database; `../build_fight_db.py` takes other modules (one database per
load address, bases in `../../tools-phase0/iface.py`).

## Other decompilation sources

- **Ghidra:** `../../../ghidra/` holds Ghidra scripts only (export, annotation, probes), mostly for the CPS3 track. The PS1
  function seed list from Ghidra is `../../JoJoPS1/seeds/ghidra_funcs.txt` (679 entries). CPS3 notes are in `../cps3/FINDINGS.md`
  and the native-port top level (`DECOMP_HANDOFF.md`, `FINDINGS.md`, `decomp-evidence-index.json`).
- **REA:** not used for the PS1 track in this session. The PS1 evidence is IDA output (here) plus live runs of the translated
  build (`../../runs/`).
- **Earlier written-up reads:** `../IDA_RESULTS.md` (library identification, GTE census, pad/rumble, PocketStation),
  `../../AUDIO_DRIVER.md` (Capcom sound interpreter and XA music state machine).

## Findings from this pass (READ = from the pseudocode, LIVE = measured in a run)

### libds start-up and command pacing (TEXT `0x80049370`, `0x8004A140`, `0x8004A1D8`, `0x8004A688`, `0x8004AAF0`, `0x8004ACD4`)

- `0x80049370` is the libds init: resets the 8-entry command queue at `0x80098BD0` (6 words per entry), installs the per-vblank
  handler `0x8004A688` through `VSyncCallbacks(0, ...)` (in `0x8004A140`), and sets the response handlers `0x8004A9E0` (INT2/3)
  and `0x8004B048` (INT5). READ.
- System state (READ): `0x800630C0` = 1 idle, 2 busy, 3 error; `0x800630C4` = current activity (11 idle, 12/13 error recovery,
  14 start-up, 15 speed-change wait, 16 play, 17 read/ReadS); `0x800630C8` = start-up sub-state 21..24; `0x800630E0` = wait
  timer in vblanks; `0x800630E4` = retry timer; `0x800630BC` = which handler owns the next response (31 queue, 32 system, 33 poll);
  `0x800630CD` = the last mode byte libds sent (0 after init).
- **Start-up (READ, matches LIVE):** after init the per-vblank handler sends one command per vblank: Getstat (21 to 22),
  Getstat (22 to 23 once the motor bit is on), GetTN (23 to 24), Getstat (24 to idle when status is 2). Queued commands go out
  only after that. Reference trace (`../../runs/phase1-208/ref/cd_trace_336_350.json`): Init and Demute at 340, Getstat 341 and
  342, GetTN 343, Getstat 344, the game's queued Setmode at 345.
- **Speed change wait (READ, matches LIVE):** in `0x8004AAF0`, a completed Setmode whose bit 0x80 differs from `0x800630CD`
  sets activity 15 and `0x800630E0 = 3`; the vblank handler counts it down and only then returns to idle. Reference: Setmode
  0xA0 at 345, then Pause, Setmode, Setloc and ReadN at 348 (first sector the same frame).
- Play (3) and ReadN/ReadS (6, 27) set activity 16/17 with a 1,200-vblank timeout (`0x800630EC`).
- While idle with nothing queued, the vblank handler sends Getstat every frame (owner 33).

### CD timing in the native port (LIVE)

- Boot split per piece (`../../runs/phase1-206`, first ReadN / first ready frame): reference 345/348; CD piece alone 344/345;
  all pieces 342/343. The native layer skipped the start-up sequence and the speed-change wait above, which is the whole
  6-frame lead behind the "XA restart 6 frames early" item in `../../PHASE1_REPORT.md`. It is a CD queue timing gap, not an XA
  defect.
- The CD piece alone used to hang at boot: the native CD layer called Capcom callbacks as nested guest calls with interrupts
  enabled, a pending vblank was taken inside the callback, and the original pad driver's handler (`0x80050880`, pad piece off)
  spun forever. Fixed in `hybrid/jojo_cd.c` (`call_guest` clears SR.IEc, as in the original CD interrupt handler).
- `0x8004D92C` is PadGetState and `0x8004D9F8` uses the same pad vector (`0x80063594`); they were filed under the CD family.
  They now run their original bodies when the pad adapter does not take the call.

### GPU (LIVE)

- Same-run shadow check (`JOJO_GPU_SHADOW=1`, `tools-phase1/gpu_compare/shadow_run.py`): every native GPU operation is also
  sent to the runtime's emulated GPU and both VRAMs are compared at every frame boundary. Result: 10,007 frames, 0 differing
  pixels, with the GPU piece alone (`runs/phase1-200`) and with all pieces (`runs/phase1-202`). Negative control
  (`--no-raster`): 1,715 of 2,503 frames differ, so the check is live. The earlier 16-of-23 cross-run differences were two runs
  whose game state had drifted apart, not a renderer difference. No further GPU decompilation is needed for Phase 1.

### What was changed from these findings (2026-10-13)

- `platform/cd_stream.c`: libds start-up hold after DsInit, 3-vblank speed-change wait tracked at dispatch, whole queue completes per tick, hold kept across a flush; `hybrid/jojo_cd.c`: GetlocP reports the drive head with the read-start latency (the fitted 6-sector constant is gone), 0x22 status while a data read streams. Results in `../../PHASE1_REPORT.md`.
- `hybrid/jojo_saves.c`: McxSync answers a PocketStation query like an ordinary card (download job stops), returns -1 with no command in flight as the original does.

### Saves

- `JOJOX` (13 blocks, 106,496 bytes) is the PocketStation application: `extracted/M/PDA.BIN` is 104,724 bytes (13 blocks
  rounded up) and its header is the same `SC` card-file image. It is not an options save. Strings at `0x80055F3D` (JOJOD) and
  `0x80055F51` (JOJOX, followed by the SC header). READ.
- Write-issue proof: `JOJO_SAVE_ISSUE_DUMP=<prefix>` (in `hybrid/jojo_saves.c`) writes the guest buffer at every
  MemCardWriteFile call in both builds, to compare with the card image. Results go in `../../PHASE1_REPORT.md`.
