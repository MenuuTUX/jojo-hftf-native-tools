> **Superseded in part.** This file is the chronological log of Phase 0. The authoritative, corrected version is `PHASE0_REPORT.md`; claims and checks are in `PHASE0_CLAIMS.md`.
> Known stale statements below (kept for the record): "20 characters" (26), the 0x0800 family "still open" (solved), "187 of 189 PACs" (now 209 of 250), row-major sprite masks (column-major, MSB-first),
> "frame records longer than 10 bytes" (retracted), `0x80025548` lookup and `0x80011730` sprite pipeline (spawn and text renderer), PL00 99.4 percent (100). The throwaway probes `lzprobe.py` and `tilelz.py` were replaced by `verify_images.py` and `sprite.py` and removed.

# JoJo HFTF Phase 0 findings (read-only analysis)

Date: 2026-10-12. Nothing was built or modified. Evidence from the live run is in `ps1-port/runs/phase0-001/`
(screenshots, RAM dump `ram_fight1.bin`, interpreted-PC table, disc-to-RAM match `match_fight1.json`, agent tables in
`evidence-agents/`). MEASURED means checked against the data; GUESS means inference.

## Headline

The 1.25M generated lines are not the game. They are a one-instruction-at-a-time translation of the 565 KB boot
executable only, and about 81 percent of those lines are build boilerplate. The fight engine, character moves and
hitboxes live in overlay files from the disc (`M/*.BIN`) that are loaded into RAM at fixed addresses. In the current
build those overlays run in the recompiler's interpreter, not in generated C. So the readable-code job is about the
overlays, and the executable is mostly Sony SDK plus a small engine layer.

## 1. Disc map (MEASURED)

1075 files, one data track (no CD-DA tracks), 580 MB in files.

| Group | Files | Bytes | What it is |
|---|---|---|---|
| `SLUS_010.60` | 1 | 565,248 | Boot executable, loads at 0x80010000, entry 0x8001000C |
| `M/*.BIN` | 306 | 6.3 MB | Code and data overlays (details below) |
| `P/*.PAC` | 750 | 110 MB | Asset containers (graphics, sound banks, unknown blocks) |
| `X/JOJO_M00..M12.XA` | 12 (no M09) | 426 MB | Stereo XA-ADPCM audio, about 46 minutes. 37.8 kHz (M00-M08), 18.9 kHz (M10-M12). No STR video flags |
| `ZNULL.DAT` | 1 | 37 MB | All zero bytes, padding |
| `C/*.FIN, *.CLT` | 4 | 4.6 KB | Small tables and two 512-byte palettes |

Notes:
- XA submodes: 17,286 sectors on channel 0 of M01, M02, M05, M06, M10, M11, M12 have submode 0x00 and
  non-zero payloads. Identity unknown. GUESS: the intro movie ("REVIVES" screen was seen at boot) may be stored here
  without the video bit.
- Music is XA-ADPCM and sound effects are VAB/SPU-ADPCM banks inside PAC files. No CD audio extraction is needed;
  XA needs a Mode 2 Form 2 sector reader and an ADPCM decoder (CoreAudio can take decoded PCM).

### PAC container (MEASURED, all 750)
Header block 0x800 bytes: u32 N (1 to 16 entries), u32 total file size, then N pairs of (tag, size). Entries follow,
each padded to 2048 bytes. Every file fits this rule, no exceptions. Payload types over 2656 entries:
- 160 PS1 TIM images (4bpp and 8bpp with CLUT).
- 112 VAB headers plus 112 SPU-ADPCM bodies (sound banks), every one decodes without clipping.
- 240 entries with tag family 0x0122 (27 MB, unknown type; 60 of them have entropy of 7.5+, GUESS compressed).
- 2007 entries in 492 files with no recognizable magic (56 MB). Not yet identified. The recompiler repo has
  `tools/aligned_lzss_banks.py`, which is a lead for the compression.
- No MIPS code in any PAC (MEASURED). No TMD, no SEQ.

### M/*.BIN overlays (MEASURED unless marked)
306 files in four families by header shape: 82 raw code, 177 pointer-table-led code or data, 14 text-led, 33 data
(including all `PLxx_HIT.BIN`). Load addresses were confirmed by matching live RAM against file bytes during a fight:

| File | Load address | Role |
|---|---|---|
| `AC_MAIN.BIN` (216 KB) | 0x800A6400 | Main fight engine (GUESS from role below) |
| `PLxx.BIN` (about 80 KB each, 20 characters 00-19) | 0x800DF000 | Per-character module, loaded into slot A |
| `PLxxX.BIN` | 0x800F4800 | Same character module relocated by +0x15800, loaded into slot B (20,110 of 21,173 differing pointer words differ by exactly that amount) |
| `PLxx_HIT.BIN` (4096 B each) | 0x800F3800 / 0x80109000 | Hitbox data, pure data |
| `PLxx_TKC/_TKD.BIN` | about 0x8010D86C | Per-character extra data, common buffer (GUESS) |
| `SD*`, `SS_*`, `AC_ONEP/NDL/TWOP` | 0x800A3C00 | Stage and story-scene overlays that replace each other |
| `GAMESS.BIN` (7.9 KB) | 0x800A1800 | Story-mode game controller (text strings plus code) |
| `EM00..EM19.BIN` | 0x800DE000 | Small enemy or event modules |
| `ED*`, `OP*` | about 0x800FA800 / 0x800E2000 | Ending and opening scenes (weaker estimate, GUESS) |

Fight observed live: Jotaro (PL00 at 0x800DF000) against Joseph (PL02 relocated at 0x800F4800), with AC_MAIN and the
common modules resident. That confirms that a match is two character modules plus AC_MAIN plus the exe.

## 2. Classification of the translated code (MEASURED)

Shards: 26 files, 1,225,394 lines, 1704 `func_` definitions plus 30 alias bodies that re-emit host code.

| Piece | Size | Note |
|---|---|---|
| One function `func_8007D5AC` | 28,821 instructions, 346k lines (28 percent of all lines) | Every word is 0x00000000. It is the zero-filled tail of the executable (0x8007D5AC to 0x80099800), translated as NOPs. Pure waste |
| Data gap 0x800540D4 to 0x8007D5AC | 169 KB | Read-only data (strings, tables, SDK data). No code, not emitted |
| Real code, 0x80010000 to 0x800540D4 | 278 KB, 69,685 words, 1507 sized functions, median 25 instructions, max 622 | The only real code in the exe |
| Boilerplate in function bodies | 81.3 percent of 1.06M lines | Cycle counters, cache model, debug hooks, PGXP. Not game logic |

Where the Sony code sits inside the real code (stubs and instruction clusters are MEASURED, the exact boundary is an estimate):
- 42 BIOS call stubs (A0/B0/C0 table jumps) sit between 0x80035A30 and 0x80048C80.
- GTE (COP2) instructions are almost all in 0x80039000 to 0x8003C000, shard 13, 56 functions (libgte or the 3D math layer).
- Sony library strings (libgpu `ResetGraph`, libcd `Cdl*`, libmcrd, `bios.c`, SCEI copyright at 0x80061660) are in rodata at 0x80055000 to 0x80061660.
- Best estimate: 0x80035000 to 0x800540D4 (about 125 KB, 45 percent of real code) is Sony SDK and BIOS interface. 0x80010000 to 0x80034FFF (about 150 KB) is Capcom engine and glue.
- Capcom side: 13 distinct jal targets from the exe land in 0x800A1F1C to 0x800E0B84, which is the overlay area. So the exe calls overlays at fixed addresses.
- Direct calls are rare in the output: 2,622 jal edges are encoded as "set pc and return" to the dispatcher. 216 indirect jumps (`jalr`) and 73 `jr` sites exist, so there is a dispatch-table style in places.

The runtime also supplies BIOS: the dev build runs a recompiled open-source BIOS (`bios/openbios.bin`) plus the HLE thread scheduler. None of that is shippable and none is Capcom code.

## 3. Main loop, fight loop, player data

What is measured:
- Interpreter statistics during a Story-mode fight (11.5M interpreted instructions since boot): about 32 percent in the 0x800A1000 page
  (GAMESS), 10 percent in 0x800A3000 (SS_VS), 25 percent in 0x800C5000 to 0x800C7000 (AC_MAIN), about 15 percent in 0x800DF000 to 0x800FE000
  (character modules and EM modules), the rest scattered in AC_MAIN. This table only counts interpreted code, so it does not give the
  share of time spent in the exe's generated C (the profile ring's native-shard key returned nothing usable). It does show that
  overlay code, not the exe, is executing the fight logic (about 11.5M interpreted instructions in the first 12k frames).
- Character module `PL00.BIN`: starts with a table of 42 pointers (14 distinct) into itself, then code (160 `jr ra`). Pointer-table-first modules
  are the usual shape for state-handler tables. The set of states a character can be in is probably this table (GUESS).
- `PL00_HIT.BIN`: 4096 bytes of pairs of signed 16-bit values (for example 0x18, -0x14, 0x5F, 0x10, 0x2F, -0x1C ...), consistent
  with hit and hurt box rectangles. Hitbox data is a table, not code (MEASURED shape, meaning GUESS).
- So: hitboxes are data tables; move logic is code routines selected through pointer tables; frame data for animation
  is probably in the `PLxx_TKC/TKD` data and the unknown PAC blocks (GUESS, not located).
- Render path: hottest exe functions during the fight are 0x800364C0 (9.7 percent), 0x800227A8, 0x8001FF94, 0x80020C60, 0x800236B4.
  The first sits in the Sony zone (GPU/GTE work); this is a profile-by-last-function ring so it is rough.

Superseded by sections 7 to 9 below, which found the main loop and the player objects (kept here for the record):
- The actual top-level per-frame function and the fight loop's entry point.
- The two player-slot structs. A before/after RAM diff while moving player 1 right showed busy regions at 0x8010D800 to 0x8010F800 (bulk data buffer, not a struct),
  0x80079C00 to 0x80086400 (two mirrored 3 KB regions that look like GPU packet buffers), 0x800CC800 to 0x800CE400 (inside AC_MAIN image, a pointer-heavy list), 0x80064C00
  and 0x80098C00 (a table with a frame counter and 16-byte stride rows). I could not yet tell which holds player state. The
  clean way is a RAM write trace around a single attack hit (`wtrace_range`, `wtrace_dump`) plus watching health.

## 4. What this means for the plan

- Size of the real job, by the numbers: AC_MAIN 216 KB plus about 20 characters at about 80 KB each (about 1.6 MB of character code and data) plus
  the exe's 150 KB of engine and glue plus stage and scene overlays (SD*, SS_*, ED*, OP*, about 3 MB). Roughly 750 jr ra in AC_MAIN and 160 to 220 in a
  character module are the function counts to rewrite. The 1.25M-line number overstates the work; the 4 MB of overlay machine code understates the data.
- Plan change for Phase 1: the Sony-boundary replacement is smaller than expected (about 125 KB of exe plus 42 BIOS stubs), but
  the overlays call straight into exe addresses and use the 0x1F80xxxx scratchpad, so the interface the native layer has to honor is the
  exe's function addresses, not a clean API. A good first step is to keep the exe and overlays running (interpreted or recompiled) and replace libgpu, libspu, libcd,
  libpad and libcard behind one thin native interface, as in the handoff.
- Plan change for Phase 2: start from `PL00.BIN` plus `PL00_HIT.BIN`, because the module is small, self-contained and
  loaded in one place; differential testing against the running reference can read both slots directly.
- Asset pipeline: PAC container is trivial. Unknown (2007 entries) and tag-0122 (240 entries) blocks need a decompressor identified before any asset
  pipeline can be written; that is the main unknown for Phase 3.
- Audio: XA streams need a decoder, SPU banks are standard VAB, so CoreAudio is feasible.

## 5. Open items and risks

- The current build needs a BIOS (OpenBIOS bundled) and the interpreter; both exist only as a development scaffold.
- No exe-side copy of per-character tables was found. If frame data turns out to be in unknown PAC blocks, decoding it is a prerequisite.
- The first "load data" prompt, the intro movie format and the 17k unflagged XA sectors are unresolved.
- The user has still not said whether video, audio and controls look and sound right in the dev build. The headless screenshots in `runs/phase0-001` show correct
  title, Mode Menu, a cutscene, loading screens and a live fight.
- The live fight run was Story mode, not Training. The AI beat Jotaro while the script was not pressing buttons; that is a driving script gap, not a game fault.

## 6. Method and evidence
- Disc reads: `scratchpad/disc.py` reading the BIN directly (hash of AC_MAIN matches the earlier inventory).
- Live run: `ps1-port/runs/phase0-001/JoJoPS1 --hidden-window --debug-port 4370` using a copy of the binary, with its own memcard dir. Driver: `drive.py`, `nav.py`.
- Haiku agents: PAC survey, M/BIN survey, XA survey, generated-code statistics. Their scripts remain in the session scratchpad; their tables are in `runs/phase0-001/evidence-agents/`.

---

# Update (second pass): main loop, player objects, interface, code size, asset formats

Method change after the first live attempts: static analysis of the disc images turned out to be far more productive than playing.
Tools are in `ps1-port/tools-phase0/` (`mips.py` disassembler and RAM-image builder, `cg.py` call graph, `iface.py` interface scan,
`codesize.py`). The image built from disc files matches live RAM: 69,677 of 69,685 exe code words, 95.6 percent of AC_MAIN words (the rest are
variables changed at runtime), 99.4 percent of PL00. So the real code can be read offline. Live runs used `runs/phase0-002/` (all game processes were killed).

## 7. Main loop (MEASURED by disassembly; names are placeholders)

`main` at 0x800100C8 (called from the startup code at 0x8001000C, which clears BSS 0x800636D8 to 0x800A91B8 and sets the stack). The frame loop is in the exe at 0x80010158 to 0x80010344, not in any overlay:
1. `0x80035BD8(0xF200_0001)`, a library call at the top of the loop.
2. If a frame-budget counter at 0x80073CC2 is below 0x4001: `0x800107A0` (a loading and event queue with 0x80-byte entries at 0x801FC400, states 2/3/4; not input), `0x80017D20` (**game-mode state machine**), then `0x80011730` (582 instructions, takes the draw buffer; GUESS: builds the display list).
3. `0x8003609C(0)` (GUESS: draw sync), `0x80010DD4`, then waits until a vblank flag at 0x800739B2 is non-zero by calling `0x8003C210(0)` in a loop.
4. Double buffer: flip the index at 0x80066E14, buffer base 0x801FB800 plus index times 0x1C80, submit with `0x800368CC`, `0x80036700`, `0x80010EDC`, `0x80036690`, `0x80036588`, `0x80010D6C`.
5. Soft reset check: both pad words at 0x8006CEBA and 0x8006CECA with mask 0x900 counted for 120 frames, then `0x80010650`.

`0x80017D20` switches on a byte at 0x80089208+0x28 through a 6-entry jump table at 0x800541BC. This is the top of the game-mode dispatch.
The fight code is reached from here and then through callback pointers (many hot functions have no direct callers, so a static call graph alone cannot
climb to this loop; the pointers live in the objects at +0x54 and +0x60 and in tables).

## 8. Player and companion objects (MEASURED unless marked)

All characters, stands and effects are one generic object type. A player object is 0x390 bytes at a fixed RAM address (the object, not a copy, so
hit and move code can address it directly).
- Four fight objects at 0x800CD268, 0x800CD5F8, 0x800CDD50 and 0x800CE0E0 (0x390 apart within each pair; the gap between pairs is 0x758).
- The AC_MAIN input function at 0x800AE58C feeds **pad slot 0 (0x8006CEBA) to the object at 0x800CDD50** and **pad slot 1 (0x8006CECA) to 0x800CE0E0**
  through `0x800AE858(obj, pad)`, then runs `0x800AE7A8(obj)` on all four. So 0x800CDD50 is player 1 and 0x800CE0E0 is player 2.
  The other two (0x800CD268 and 0x800CD5F8) are companion objects, GUESS: the Stand of each player. The object at 0x800CD5F8 links back to 0x800CDD50 through +0x108,
  and its +0x16A/+0x16C read 80/80 where the player reads 144.
- Pad words: slot 0 at 0x8006CEB8 (held at +2, newly pressed at +6), slot 1 at 0x8006CEC8, stride 0x10.
- I earlier called 0x800CD5F8 "P1" from a live walk test. That was wrong: its X moves because it is pushed (see `0x800ABAB0` below), and the Continue screen showed the player at 0x800CDD50 at -1 vitality.

Field offsets inside the object (confidence in brackets; "static" means the code was read, "live" means seen changing in a fight, "guess" means only a hint):

| Offset | Size | Meaning (placeholder name) | Evidence |
|---|---|---|---|
| +0x0B | u8 | facing or flip flag, used by 169 functions | static: `0x80026D20` flips dx by it. High |
| +0x22 | u16 | animation hold or flag; cleared by set_anim | static. Medium |
| +0x28 | s16 | animation frame timer, decremented each frame by `0x80026A04`; at 0 the next frame record is loaded | static and live. High |
| +0x3C | ptr | current animation frame record (read by 71 functions) | static. High |
| +0x44 | ptr | animation base pointer set by `0x800268BC` | static. Medium |
| +0x68 | s32 | X position, 16.16 fixed point | static (`0x800ABAC0`) and live. High |
| +0x6A | s16 | X integer part (the high half of +0x68), stepped by `0x80026D48` by the frame's signed dx times facing | static. High |
| +0x6C | s32 | Y position, 16.16 | live, static. Medium |
| +0x6E | s16 | Y integer part, stepped by the frame's dy at `0x80026D68` | static. High |
| +0x108 | ptr | last attacker or linked object (written with the attacker's pointer when damage is applied at `0x800A9328`) | static and live. Medium-high |
| +0x136, +0x137 | s8 | small signed values read by 174 functions (GUESS: side or direction) | static only. Low |
| +0x139, +0x145 | u8 | hit info written at damage time | static. Low |
| +0x16A | s16 | current vitality (life); 36*(n+1) at round start; damage subtracts, for example -10 at `0x800A9330` | static (init at `0x800A70D0`, damage at `0x800A9330`) and live (80 to 72 to 64 to 62 and 89 to -1). High |
| +0x16C | s16 | maximum vitality (set equal to +0x16A at `0x800A70DC`) | static and live. High |
| +0x1E8 | s16 | set to 80 together with +0x16A/+0x16C for the companion type (GUESS: Stand gauge) | static. Low |
| +0x148 | u8/u16 | changes at hits in live data (3 to 771 to 1538); meaning unknown | live only. Low |
| +0x00C | s16 | counter that stepped 0, 2, 4, 10, 11 shortly after hits (GUESS: combo or hit counter) | live only. Low |
| +0x646 | s16 | counts down in steps over time (9, 8, 7, 6, 5) in the first object; unknown | live only. Low |

Move state and combo state were not yet identified beyond the lines above. The animation engine in the exe (`0x80026A04` tick, `0x800268BC` start, `0x80026A60` advance) steps
bytecode-like frame records whose first byte has flag bits 0x80 and 0x40 and indexes a table at 0x8005A8D8. So **moves are animation scripts executed by a small interpreter in the exe**, with per-character
scripts in the PLxx modules and hit rectangles in `PLxx_HIT.BIN` (this matches the arcade-side `ANIMATION_COMMANDS.md` notes from the earlier CPS3 work; not yet compared line by line).
Other measured writers: `0x800ABAB0` is a symmetric body push between two objects (adds d to one X, subtracts d from the other, d scaled by 2^15, d read from a halfword). `0x80024104`
reads X relative to a camera X at 0x80066CEA and clamps it to [-192, 575].

## 9. Interface the native layer has to honor (MEASURED by scan of 209 of 306 overlays; the other 97 had no placeable base)

Overlays reach the exe only through direct calls to **218 distinct exe functions (21,147 call sites)**. The first nine functions account for about 18,000 call sites:

| Exe function | Call sites | Overlays | Role (placeholder) |
|---|---|---|---|
| 0x80026A04 | 5235 | 140 | object animation tick |
| 0x800268BC | 4837 | 144 | start animation on an object |
| 0x80024104 | 2326 | 55 | object X relative to camera, clamped |
| 0x80025548 | 1819 | 179 | indexed lookup in a 16-byte-entry resource table (pointer at 0x80066E0C) |
| 0x800258F0 | 1181 | 173 | resource table function (GUESS: sibling of the lookup) |
| 0x80025BF8 | 833 | 58 | reads both pad words (static: touches 0x8006CEBE/0x8006CECE) |
| 0x80025A50 | 780 | 173 | resource table function |
| 0x8002438C | 779 | 116 | object helper |
| 0x80025724 | 361 | 173 | resource table function |

The full list is in `tools-phase0/iface.json`. Indirect calls are not counted, so the true surface is larger (tables of function pointers in the objects and mode tables).

Hardware and scratchpad: **no overlay touches a hardware register**. Their only 0x1F80xxxx access is the scratchpad bytes 0x1F800004, 10, 12, 14, 16, 20 and 21 (about 40 sites in 5 modules).
The exe touches the scratchpad at 0x1F800000 (20 sites), 04, 10, 12, 14, 16, 1A, 21 and touches hardware I/O only at 0x1F801040 (SIO, pad) and 0x1F801070 (interrupt status), once each as far as the scanner resolves.
So the scratchpad is just fast RAM here (GTE scratch values); a plain 1 KB array replaces it. The native layer has to replace the exe's library zone (about 125 KB) and keep these 218 functions plus the object and resource tables
callable by their addresses until the overlays are rewritten.

## 10. Total code size (MEASURED lower bound plus a scaling estimate)

Method: bytes between a stack-frame prologue and the next `jr ra` (plus delay slot). This misses small leaf functions. On the exe it finds 211,632 of the 278,740 real code bytes (76 percent), so I scale by 1.3 for the estimate.
- Exe: 278,740 bytes of code (69,685 words, 1,407 returns). Of this, about 125 KB is Sony library code and about 150 KB is Capcom code (estimate, section 2).
- All 306 overlays: at least 2,781,716 bytes in 12,923 functions by the strict method; **about 3.6 MB by the scaled estimate**.
- PLxxX files are relocated copies of PLxx (26 pairs). They contain at least 810 KB of the above, so the unique overlay code is at least 1.97 MB, **about 2.6 MB scaled**.
- Biggest code owners (lower bound): AC_MAIN 132 KB, SS_JUG 87 KB, SS_JUS 86 KB, SS_LOVE 74 KB, SS_DARBY 67 KB, GSS_ST 50 KB, each character module 40 to 44 KB.
- **Unique code to rewrite: about 0.28 MB (exe, only the Capcom half, 0.15 MB) plus about 2.6 MB overlays, so roughly 2.8 MB, about 0.7 million instructions.** Each character module is about 42 KB of code (the rest of its roughly 80 KB file is data tables), so section 4's earlier estimate of 1.6 MB of character code and data was the file size, not the code size.
- These numbers count code bytes only; data tables are separate (`*_HIT.BIN` 4 KB each, the rest of the PLxx files and the unknown PAC blocks).

## 11. Track B: formats of the unknown PAC entries (agent result, spot-checked only where noted)

Not decoded. No compression scheme confirmed. Ruled out by trial: the psxrecomp aligned LZSS, PackBits, control-byte RLE, 4 KB LZSS in both bit orders, word-oriented LZ. No header field holds an uncompressed size.
- The tag is partly a format id (TIM tags 0106, 0109, 0118, 0119 are real TIMs; 0101 and 0803 to 0805 are palettes (512 bytes = 256 entries of 16 bits); 0102, 0801, 0810 look like tilemaps or index tables) and partly a slot role (0800 to 0821 mix several formats).
- The 0x0122 family (240 entries, 27 MB) has a 22-byte header in every entry with constant fields (0x0010, 0x0009, 0x020C) and a VRAM-rectangle-like pair (0x01E0, 0x0100), so it is probably full-VRAM-sized pictures such as backgrounds and cards. GUESS.
- The 0x0800 family (948 entries, 33 MB) is the largest unknown and its bodies often start with `XX 0F 00 FF` or `XX 07 00 F0`. GUESS: compressed 4bpp pixel data.
- Names in `AC_CONT` and `AC_WIN` (char/obj/pxl/conNN.cpx, .../map/conNN.cmp, .../color/plNN.clt, fntwfNN.upx) fit this: slot numbering matches the 22-slot PAC families (KACCNT, KACEND, KOP_PL, KSYO, KRA, PLK) but which family is which name was not determined.
- No decompressor appears in AC_MAIN (searched). It is probably in the exe or another overlay. Next step is static: find the code in the exe that references the `.cpx`/`.cmp` strings (the exe holds `char/obj/pxl/kselect.cpx`) and read the decompressor there.
- Art versus data split is a guess from statistics: art candidates are the 0800, 0802, 0808, 0811, 0201, 0202, 0204 to 0209 and TIM tags; data are 0801, 0102, 0810 and palettes are 0101, 0103, 0803 to 0805. Nothing was rendered.

## 12. What I did not finish
- Move-state, combo and hit-box activation fields (only vitality, position, animation timer and pointer are solid).
- The meaning of the 0x80 and 0x40 animation record flags and the byte layout of a frame record (read `0x80026A60` next, it decides the format of the move data).
- Which exe code decompresses `.cpx` and `.cmp` assets.
- 97 overlays had no placeable load base (mostly the `*_TKC/_TKD`, `*_HIT`, `SF*`, `PDA` files); the interface scan therefore covers 209 of 306.
- The live fight runs were story mode only and ended each time with the player's KO (my scripted inputs were crude). The static findings above do not depend on them.

---

# Update (third pass): animation interpreter and move-frame format

Full write-up with every field and a confidence label per line: [ANIMATION_FORMAT.md](ANIMATION_FORMAT.md). Tools: `tools-phase0/animdump.py`.

## 13. Findings (READ = decoded from instructions; LIVE = also checked against recorded fight RAM)
- Moves and animations are a **bytecode VM** run by a small interpreter in the exe (0x800268BC start, 0x80026A04 tick, 0x80026A60 advance, 21 handlers at 0x80026BA0 to 0x80027388, handler table at 0x8005A8D8). The data is in the `PLxx.BIN` module. (READ)
- Dispatch: byte with bit 0x80 means frame record (class 0), else bit 0x40 means short frame record (class 2), else the byte is a plain command class 1 to 20. (READ)
- Frame record: byte 0 flags and length (`& 0x2F`), byte 1 timer (bit 7 hold, low 7 bits ticks), bytes 2..3 cell id, bytes 4 and 5 attributes, bytes 6..7 body-box set id, bytes 8..9 index into a table of 16-byte hit rows. The 226 pointer advances I saw in a live fight all matched `pc += byte0 & 0x2F`. (LIVE)
- The 16-byte hit row is expanded into object fields: ten byte mappings checked on 228 of 228 sampled rows. The row also carries signed dx and dy that move the object once per frame record, and a signed value that becomes pushback. (LIVE for the mapping, GUESS for what bytes 0 to 4, 8, 0xA to 0xC mean)
- Commands: absolute JUMP and CALL (32-bit target split in two halves), conditional jumps on a script variable, small variable ops (set, add, compare, and), a jump table, and a command that reads the controller (PAD_AND, via 0x80025BF8). (READ)
- Script variables live in the object at +0x2A onward; the animation program can branch on controller input, so some move cancels are done in data, not code. (READ)
- Overlays call `tick` from 140 modules (5,235 sites) and `set_anim` from 144 modules (4,837 sites). (MEASURED; section 9)
- The `PLxxX` modules differ from `PLxx` only by relocation, which fits the format: jump targets are absolute addresses. (MEASURED)

## 14. Corrections to earlier sections
- Section 8 said "+0x6A integer part stepped by the frame's dx": it is stepped **once per frame record when the record is entered**, not every tick.
- Section 8 called `0x800CD5F8` and `0x800CD268` Stand objects as a guess. The type byte at +0x1A supports it (0 for the two players, 1 for these two). (LIVE)
- Section 3 earlier said hitbox data was in `PLxx_HIT.BIN` only. The per-frame hit rows are in the PL module (reached through the descriptor at +0x12C); `PLxx_HIT.BIN` is a separate 4 KB table whose reader was not identified. (Open)

## 15. Remaining gaps in the move format
- Frame records longer than 10 bytes (lengths 32, 40, 47 are common, about 8 percent of decoded records): bytes 10 and up are not read by the frame handler, and a simple scan found no other code reading them through the saved pointers. Open.
- Meaning of hit row bytes 0 to 4, 8, 0xA, 0xB, 0xC, and of the 16-byte row beyond the mapping. Needs the hit resolution functions (the damage code around 0x800A9280 is the next thing to read).
- The list of real stream entry points per character (the move table). Without it a census of all moves is noisy.
- Handler 19 (FRAME_BOXES) belongs to some other object kind; not yet seen in use.

---

# Update (fourth pass): asset loader, file table and the 0x0122 compression (solved)

Source of the Haiku part: agent a983f6673559416d7 (raw-image test, search for tag compares). It did not find the loader; I found it by following the disc LBAs instead.
Everything below was checked by me; labels as before (READ = decoded from code, MEASURED = checked on data).

## 16. File table in the exe (MEASURED)
- One contiguous table of 12-byte records `(LBA, byte size, word)` at **0x8005631C**: 4 `C/` files, then the **750 `P/` PAC files** (ends 0x80058674), then the **306 `M/` overlay files** (ends 0x80059580). 1,060 records in all.
- Sizes match the disc directory for the C and P records. For P records the third word is the PAC entry count on all 750 records. For M records the third word equals the first four bytes of the file (a content check). So the game finds every file by **index into this table**, not by name.
- The path strings (`char/obj/pxl/sup.cpx` etc.) are only passed to a stub `jr ra` function at 0x80012CE8, so name-based loads are leftovers. The agent's note on this stub is correct.
- Consequence: the extractor needs no ISO9660 name lookups at runtime; a table of (LBA, size) with a file id is enough, and the table can be rebuilt from the user's disc.

## 17. PAC loader (READ)
- `0x8001ED60(pac_id)` queues a load; the job step function is **0x80018480** (622 instructions). It streams sectors through an **8-slot ring buffer at 0x80111800** (2048 bytes each), reads the PAC header's (tag, size) pairs and dispatches on `tag & 0xF00`:
  - 0x100 family (`0x01xx`): destination RAM address from a table of 4-byte entries at **0x80059580** indexed by `(tag & 0xFF)`. For example subtype 0x04 goes to 0x800F3800 and 0x05 to 0x80109000, which are the hit-box overlay slots, and subtype 0x22 (`0x0122`) goes to **0x80119800**.
  - 0x200 family (`0x02xx`): 28-byte descriptor rows at **0x80059610** that hold a VRAM-like rectangle (x, y, w, h) and flags. Staged into the job.
  - 0x400 family (`0x24xx`, `0x34xx`): sound banks (separate handler at 0x80018898, not read).
  - 0x800 family (`0x08xx`): table at **0x800598E8**. An entry is either a fixed RAM address (0x80115800, 0x8010D800, 0x80183800, 0x80173800, 0x801E1800, 0x8011D800) or `0x080000NN`, meaning "append after the previous resource N". Each loaded entry is recorded in a registry: pointer at 0x80079618 + 4*slot, size (rounded up to 4) at 0x800796A0 + 4*slot.
- The loader itself copies entries as they are. **It does no decompression.** Decoding is done by the code that uses each buffer.
- About 25 "scene" functions at 0x80019588 to 0x8001D3E4 queue the PAC files for each screen (they read the registry and call 0x8001ED60 and LoadImage 0x80036348).

## 18. The `0x0122` entries: LZ-compressed 8-bit full-screen images (READ + MEASURED)
- Consumer `0x80025E24(buf)` calls the decompressor **`0x80026768(src, dst = src + 0x40000)`**, then `LoadImage` (0x80036348) once for the CLUT block and once for the image block. Only two functions call the decompressor (0x80025E24 and the scene function at 0x8001D3E4).
- Algorithm (READ, 21 instructions): a 16-bit word LZ. Each group starts with a 16-bit flag word read from the stream; the 16 flag bits are used MSB first. A 0 bit copies one 16-bit word from the stream. A 1 bit reads a 16-bit token: length = token >> 11 (words), offset = token & 0x7FF (words back from the output position); if length is 0 the next 16-bit word is the length. A token with offset 0 and length 0 ends the stream. Copies are word by word and may overlap.
- I wrote a throwaway probe of this (`tools-phase0/lzprobe.py`, analysis only) and ran it on every `0x0122` entry: **240 of 240 decode to the terminator and each result is a valid PS1 TIM (magic 0x10) whose size matches its own block sizes exactly (240 of 240)**. They are 8-bit images with a 256-colour CLUT; the typical image block is 192 halfwords wide by 480 high at x = 384 (that is 384x480 pixels, the interlaced screen size). Some are 384, 204, 206, 230 wide or 391 and 392 high.
- This explains why the Haiku agents' trials failed: their schemes used a different bit layout. The "22-byte header" they reported is the first flag word plus the first TIM header words stored as literals (magic 0x10, flags 9, CLUT block size 0x20C, CLUT rectangle 0, 480, 256, 1).
- The raw-image hypothesis is ruled out: 0 of 240 entries fit any raw width x height at 16 bpp or 4 bpp.
- So `0x0122` = **full-screen backgrounds and card images (CARD, KACL, KEXP, KTUT and similar), compressed with this LZ**. About 27 MB of the PAC data, now readable with a 21-instruction algorithm.

## 19. The `0x0800` family is still open
- 948 entries, 33 MB. The same LZ does not decode them (899 hit a bad reference; the 34 that end cleanly are short and spurious). Skipping 0 to 32 header bytes made no difference (9 spurious hits in 400).
- The loader copies them raw into RAM and records them in the registry; consumers read them through the sprite and cell tables (`0x80025548` lookup, 1,819 call sites). The decoder, if there is one, is in a consumer that I have not located; the registry readers in the scene functions do not decode.
- Bodies start with patterns like `XX 0F 00 FF` (tag 0802 example `5b 0f 00 ff f0 8f 78 80`) and tag 0801 entries start `ec 01 12 03 90 00 18 00 36 00 ...` (looks like 16-bit tilemap or index data). Whether the family is compressed at all is not established (entropy of the 0800 bodies is high, 6.7 bits, which suggests compression or packed pixel data).
- Next step: find the code that reads the registry slots written for the 0x800 class (the sprite cell lookup 0x80025548 and its overlay callers) and follow the pointer into the pixel path.

---

# Update (fifth pass): the 0x0800 pixel path, solved; sound handler; corrections

All of this was read from the code and then tested on disc data (tools: `tools-phase0/tilelz.py`, a throwaway probe of the exe routine). No guessing agent was used for this hunt.

## 20. Corrections to earlier sections
- **`0x80025548` is an object-pool allocator, not a resource or cell lookup.** Pool descriptors are 16 bytes at `*(0x80066E0C) + 16*n` (base pointer, element stride, free-count pointer, capacity). It scans from the last element for a free slot (byte 0 = 0), marks it used, sets +2 and +3 from its arguments, clears +0x1D/+0x1E, sets +0x20 = 488, and calls the init function `0x800258F0`. Its 1,819 call sites are object spawns. `0x80025600` is the variant with the pool in a different argument. (READ)
- The earlier line "`0x80025548` resource table lookup" in section 9 should read "object pool spawn". The numbers (call sites, modules) stand.
- **There are 26 character modules, not 20.** The names `PL00` to `PL19` are hexadecimal (00 to 19 = 26 slots), and the slot sets in the PAC families (22 or 26 files) agree.
- `0x80011730` (the large function called each frame with the draw buffer) is the **text renderer** (ASCII minus 0x21 into 8x8 glyph sprites), not the sprite pipeline.

## 21. The sprite pixel path (READ, then MEASURED on data)
1. A sprite object has a cell id and two pointers set by `0x80026B30`: `+0xA0` = compressed tile pool base, `+0xA4` = cell table base (looked up through arrays at 0x80089FB0 and 0x80089F70 by the byte at +0xB1, i.e. per resource set).
2. The emitter `0x800216DC` (and the variant `0x80021D94`) reads the cell record `+0xA4 + 12*cell`, asks the cache `0x80020C60` for VRAM slots, and for every **present 16x16 tile** (one bit per tile in a mask) emits a textured GPU quad with UVs from the slot list.
3. The cache `0x80020C60` (entries of 12 bytes at *0x80088F48, count at 0x80081BC8) finds an existing upload of the same cell and flip, or allocates slots (one slot holds 8 tiles) and calls the uploader **`0x8002059C`**.
4. The uploader walks the cell's tile directory. Each entry is a u32: **low 24 bits = byte offset into the compressed tile pool, top 2 bits = flip mode**. It decompresses each tile with **`0x8002074C`** into scratchpad `0x1F800380` and copies it into the slot with one of four routines chosen by flip mode and the object's flip (table at 0x8005A75C; the plain copy is 0x80020818, 128 bytes).
5. Format of the cell table (the `0x0801` family) (READ + MEASURED):
   - 12-byte records: `u16 dir_off` (in 4-byte words from the table start), `u8 w`, `u8 h` (in tiles), `u16 origin_x`, `u16 origin_y`, `u16 tile_count`, `u16 next` (non-zero means another piece record follows in the same cell).
   - Each record's data at `dir_off*4`: a **1-bit-per-tile mask** of `ceil(w*h/32)*4` bytes, then `tile_count` u32 directory entries.
   - Checked: for the first record of KACCNT00 the record reads w=18, h=3, tile_count=54, which equals w*h (all tiles present), the mask is 8 bytes, and the directory entries decode.
6. **Tile compression (the `0x0800` pool):** each tile is 128 bytes (16x16 pixels at 4 bits, GUESS for the pixel order) stored with a byte LZ plus run-length coding. Per token (a flag byte supplies 8 tokens, LSB first): flag 0 = one literal byte. Flag 1 = a byte `b`: low nibble `n`, high nibble `d`. If `d != 0`: copy `n` bytes from `d` bytes back in the output. If `d == 0`: read one more byte `v` and write it `n + 1` times. Decoding stops when 128 bytes are produced.
7. Test of that routine on real data:
   - 187 of 189 PACs that have a `0x0800` pool and a `0x0801` table decode **258,770 distinct tiles with 0 failures** and 16,857 cell records were walked. The two exceptions are `P/KPLN0D.PAC` and `P/SS_DEMO.PAC` (their tables do not follow the 12-byte record rule; not investigated).
   - Where checked, the compressed length of each tile equals the gap to the next tile offset exactly. Decoding the same offsets against a wrong pool (tag 0802) fails for most tiles.
   - The same decoder, run sequentially, also consumes the pools tagged `0x0802` (25 of 57), `0x0808` (24 of 27), `0x0811` (22 of 22) and `0x0814` (2 of 2) exactly to the end of the entry. The tables paired with those pools (tags `0x0810`, `0x0815`, `0x081F`, `0x0809`) look like cell-table headers but were not walked. The rest of the 0x0802 and 0x0808 entries do not decode sequentially and are open.
- Pixel meaning is not yet verified: that each decoded tile is 4 bits per pixel indexing a 16-colour palette from the `0x0803` to `0x0805` entries (512 bytes each) is a GUESS. No image was rendered.

## 22. Sound-bank handler (READ, brief)
- The loader dispatches `0x2xxx` (VAB bodies and headers), `0x3xxx` (small ADPCM sample sets) and `0x1xxx`, `0x4xxx` by the top nibble at `0x80018898`. It copies fields from a 20-byte descriptor row at 0x80059970 into the job (RAM staging pointer, a size or address, a bank number at +0xB8) and then calls the Sony libsnd functions in the exe (0x80044200, 0x80041F10, 0x80041FC0: open the VAB header, transfer the body to SPU RAM).
- So sound uses the standard **Sony VAB format** (header with programs and tones, then the ADPCM body) through libsnd. The 112 VAB pairs found earlier decode cleanly as SPU-ADPCM.
- A native layer needs a VAB parser, an SPU-ADPCM decoder and a voice mixer with ADSR, pitch and volume per tone. Music and voices are separate (XA streams).
- Overlays call only 46 distinct functions in the Sony zone directly (top: 0x80039A90 and 0x80039B60, sine and cosine style lookups, 0x80036348 LoadImage, 0x800364C0 draw submit). Sound is reached through Capcom wrappers; the number of wrappers was not counted.

## 23. Closed and open for assets (updated)
| Format | Status |
|---|---|
| PAC container, file table | solved, measured on all 750 |
| `0x0122` full-screen images | solved: 21-instruction word LZ, 240 of 240 decode to valid TIMs |
| `0x0800`, `0x0811`, `0x0814` tile pools and `0x0801` cell tables | solved: tile LZ read from code, 258,770 tiles decode on 187 of 189 PACs |
| `0x0802`, `0x0808` pools | partly decode (25 of 57, 24 of 27); rest open |
| `0x0809`, `0x0810`, `0x0815`, `0x081F` | probably tables, not walked |
| `0x0101`, `0x0803` to `0x0805` palettes | palette-like by shape; use not verified |
| TIM entries (160) | standard |
| VAB and SPU banks | standard Sony format |
| `0x0201`, `0x0202`, `0x0204` to `0x0209` (about 21 MB) | open; the consumers were not read (the `0x200` family loads through the 28-byte rectangle rows at 0x80059610, so these are VRAM rectangle uploads; likely raw) |
| XA audio (426 MB) | stereo ADPCM, parameters measured; unflagged channel-0 sectors unidentified |
