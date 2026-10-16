# Phase 0 claim register

Every claim that a later decision rests on, with its class and how to check it. Class **SCRIPT** claims are re-derived by `tools-phase0/verify_all.py` (ID in the first column matches the `check` ids printed by the script).
Class **READ** claims need a person to open the disassembly (`python3 -I tools-phase0/fn.py <addr>` prints the function containing an address; `mips.listing` prints a range) and confirm the stated behavior.
Class **LIVE** claims use recorded RAM (`runs/phase0-001/ram_fight1.bin`, a 2 MB dump taken during a Story-mode fight, Jotaro in slot A against Joseph in slot B).
Class **GUESS** claims are labelled so the reviewer can decide whether they matter.

## A. Scripted (run `python3 -I verify_all.py`)

| ID | Claim | Notes for the reviewer |
|---|---|---|
| D1 | 1,075 files, 579,898,865 bytes; 306 M, 750 P, 12 X, 4 C | Own ISO9660 reader `disc.py`; cross-checked against the earlier inventory (0 mismatches) |
| D2 | 1,060 records at 0x8005631C in the exe all exist on disc as (LBA, size) | confirms the file-by-index claim |
| D3 | 750 PACs obey the header rule; 2,656 entries; 112 VAB headers | rule: u32 N, u32 total, N pairs, entries padded to 2048 |
| D4 | cue sheet has one MODE2/2352 track | no CD-DA to extract |
| C1 | generated C: 1,225,368 lines in the 26 shards, 1,704 function definitions, one function of 346,442 lines (zero tail) | the "81 percent boilerplate" figure is NOT scripted |
| E1 | disc image equals live RAM: exe 69,677 of 69,685 code words, AC_MAIN 51,554 of 53,930, PL00 19,339 of 19,339, PL02X 20,483 of 20,483 | proves load addresses; LIVE data |
| M1 | main loop calls the mode machine; mode table at 0x800541BC | table entries listed in the script |
| A1 | animation handler table 0x8005A8D8 has 21 entries inside 0x80026BA0..0x80027388 | handler semantics are READ (below) |
| A2 | 26 character modules: 36,326 FRAME(10), 3,138 FRAME_SHORT(6), 46 others | method: pointer targets whose VM walk is fault-free; **weakness:** the data/code split of a module is a heuristic (last `jr ra` in first 75 percent of the file) |
| F1 | per-frame function 0x800A789C calls scheduler 0x80029300 with list ids in the code order 6 (hit-stop branch), then normal branch 2 (bit 0 of 0x80066CB0), 3 (bit 1), 4, 5 (conditional), 6, 7, plus the effect loop; scheduler is 43 instructions | delay-slot constants only; the shared call with a0 = 4 or 5 is checked separately. "4 or 5" only when bit 7 of 0x80066CC3 is set. Wording corrected after review. |
| F2 | live tables: list bases, 62 handlers in list 0/1/7, 19 in list 6, P1 handler in slot A, P2 handlers in slot B | LIVE |
| F3 | PL00 child-object behavior table at 0x800E7E5C (type-0 handler of scheduler lists 2 and 4, installed by 0x800AF048) has 22 entries, 1,137 instructions total | extents by control flow (`flow.py`), an estimate. Meaning corrected after review: this is not the fighter state machine. |
| F4 | 36 halfword stores with offset 0x16A in AC_MAIN | **weakness:** counts instruction patterns, not necessarily all on a player object |
| F5 | fighter state tables in AC_MAIN: human top table 0x800CB39C 6 entries (637 instr), sub-state table 0x800CB564 33 entries (2,424 instr); CPU top table 0x800CB684 3 entries, sub-state table 0x800CB690 127 words / 118 non-zero / 82 distinct (3,604 instr); four 26-entry per-character tables via 0x800CB554; identical in live RAM | bounds come from where the pointer run ends (region change), not from a bounds check in code; extents by `flow.py` (estimate); added after review |
| G4 | 403 exe data words hold a Sony-zone value, 170 distinct; 134 distinct are switch-table entries (14 tables), 2 are zone-straddle case labels, 34 are function pointers in 9 tables, none of them in the 142 | rule in `classify_callbacks.py`; the 170 figure in earlier text was a count of distinct values; library names are GUESS; added after review |
| G1 | overlays call 218 distinct exe functions, 21,147 sites; 209 modules scanned, 97 skipped; 46 Sony-zone targets (315 sites), 172 Capcom-zone (20,832); overlay hardware accesses are all scratchpad | direct `jal` only; the 0x80035000 zone boundary is an estimate |
| G2 | overlays: 12,923 functions, 2,781,716 code bytes (strict prologue..jr ra method) | the 3.6 MB / 10,000-function scaling is an estimate, not scripted |
| G3 | Capcom exe code calls 114 distinct Sony-zone functions (408 sites); union with overlays is 142 | defines the size of Phase 1's interface |
| S1 | 209 of 250 PACs with an 0x08xx entry have a (table, pool) pair passing: self-consistent table, popcount == count, every tile decodes to 128 bytes, tiles tile the pool exactly; 439,777 tiles, 28,699 cells | strongest check; a wrong format would not tile pools exactly |
| S2 | palette entry sanity + the rendered PNGs exist | **a person should open `tools-phase0/out/kpln00_idle_palettes.png` and `kpln00_gray.png`**: Jotaro in five palettes must look right |
| I1 | 253 LZ entries decode to exactly sized valid 8-bit TIMs (240 in 0x0122); 153 plain TIMs; 7 CLUT-headed raw bitmaps | spurious early-end decodes are excluded by the TIM check |
| W1 | `mips.py` agrees with the recompiler's independent translation on 27,212 instructions (5,737 ALU-immediate, 21,475 loads/stores), 0 mismatches | `crosscheck_mips.py`; covers addiu/andi/ori/lui and lw/lh/lhu/lb/lbu/sw/sh/sb only, not branches or jumps |
| X1 | 12 XA files, 17,286 sectors with submode 0 | their content is unidentified (GUESS: leftovers) |

## B. Read from code (reviewer reads the cited addresses)

| ID | Claim | Where to look | Expected |
|---|---|---|---|
| R1 | Scheduler semantics | `fn.py 80029300`, `fn.py 800293ac` | list head table 0x80073B40, next pointer +0x5C, node byte0 active, byte2 type, handler = word at 0x8005AA8C + 4*(hw[0x8005AA4C+2*id]+type); second function: 24 slots of 40 bytes, handler at 0x8005AF0C + 4*type |
| R2 | Fight frame order and hit-stop | `fn.py 800a789c` | counter at 0x80066CB1 decremented; while > 0 only list 6 runs; on the frame it reaches 0 flag 0x80066CB0 is cleared and no list runs; list ids per section 4 of the report |
| R2b | Fighter driver path (added after review) | `fn.py 800ae550 800ae58c`, `mips.listing 0x800ae678..0x800ae7a8`, `fn.py 800aef8c 800b5290` | 0x800AE550 calls 0x800AE58C; that runs 0x800AE678 per player (order by obj+0x163); 0x800AE678 skips when 0x80066CB0 != 0 and obj+0x202 == 0, else calls 0x800AEF8C (table 0x800CB39C, +0x1FD == 0) or 0x800B5290 (table 0x800CB684) |
| R3 | Child-object state dispatch (was "player state dispatch", corrected after review) | `fn.py 800e6738`, `fn.py 800af048` | `table[byte5](obj)`, table 0x800E7E5C; installed as a list 2/4 type 0 handler by 0x800AF048 (stores at 0x800AF1A0, 0x800AF210) |
| R4 | Animation VM semantics | `ANIMATION_FORMAT.md` sections 3 to 5 against the handlers 0x80026BA0..0x80027388 | dispatch rule, FRAME layout, advance by `byte0 & 0x2F` |
| R5 | Hit test, resolution, push, contact damage | `fn.py 800aa8e8`, `800a9828`, `800ab884`, `800a9280` | as described in `ANIMATION_FORMAT.md` section 7 (including the two gates at 0x800AA934 and 0x800AA994); HIT.BIN pointer table at 0x800CAFB0 |
| R6 | Sprite emitter reads mask MSB-first and loops outer w, inner h | `out/emitter_800216DC.txt` (written by this pass), addresses 0x800218C8..0x80021C58 | `andi 0x80` on the mask byte then shift left; loop counters from record bytes 2 (outer) and 3 (inner) |
| R7 | Tile LZ routine | `fn.py 8002074c` against `sprite.py: tile_lz` | flag byte LSB first, token nibbles (length low, distance high), distance 0 = run |
| R8 | Word LZ routine | `fn.py 80026768` against `verify_images.py: lz16` | flag word MSB first, token length = v>>11, offset = v&0x7FF words, length 0 reads extension, 0/0 ends |
| R9 | PAC loader dispatch and the raw VRAM streaming for 0x200 | `out/pacloader_80018480.txt`, `mips.listing 0x80018fec..0x80019200` | `andi 0xf00` dispatch; LoadImage called in a loop with a rectangle that advances by row deltas; no decompressor call |
| R10 | Object pool spawn `0x80025548` is a spawn, not a lookup | `fn.py 80025548` | scans for a free slot (byte0 == 0), marks used, calls 0x800258F0 |

## C. Live evidence (recorded, not re-runnable without the reference build)

| ID | Claim | Evidence file |
|---|---|---|
| L1 | life +0x16A went 80 to 72 to 64 to 62 and 89 to -1 on player objects; max life init 36*(n+1) | `runs/phase0-002/*.pkl`, `analyze_walk.py` |
| L2 | pad slot 0 feeds object 0x800CDD50 | static (READ) in 0x800AE58C; live walk tests were first misread, corrected |
| L4 | scheduler list order per frame, from the function-entry ring with `a0` and `ra` (run phase0-003, trace d): normal frames 2,3,4,5,6,7; hit-stop start frame 2,4,5,6,7 (flag 1, list 3 skipped); 29 frames of list 6 only (counter 30 down to 2); one frame with no list; then normal. Confirms R2 and F1 | `runs/phase0-003/A4_RESULTS.md`, `fight_trace_d.pkl` |
| L5 | 13 hits in a story-mode fight (trace c): victim life drops, victim sub-state +0x6 0 to 1, victim +0x108 = attacker, attacker +0x139 = 2; the global hit-stop counter stays 0 on normal hits. P2 (CPU) input fields +0x1CC/+0x1CE/+0x1D6 are always 0 over 979 frames, P1's take 13 values (fits 0x800B5290 for P2 and 0x800AEF8C for P1, not proof); +0x1F0 = previous +0x6A on 965/979 (P1) and 945/979 (P2) frame pairs | `runs/phase0-003/A4_RESULTS.md`, `fight_trace_c.pkl`, `hit_table.py` |
| L3 | 226 of 226 stream advances equal `pc += byte0 & 0x2F`; 228 of 228 sampled hit rows match the field mapping | `runs/phase0-002/fight_inputs.pkl` |

## D. Corrections log (what I got wrong earlier, so the reviewer can check the fixes)

| Earlier claim | Status |
|---|---|
| "about 8 percent of frame records longer than 10 bytes" | **retracted** (A2) |
| sprite mask LSB-first, row-major | **corrected** to MSB-first, column-major (S1, R6) |
| "187 of 189 PACs, exceptions KPLN0D and SS_DEMO" | **replaced** by S1 numbers |
| HIT pointer table at 0x800DAFB0 | **corrected** to 0x800CAFB0 (R5) |
| 0x80025548 = resource lookup; 0x80011730 = sprite pipeline | **corrected** (R10; text renderer) |
| 20 character modules | **corrected** to 26 |
| PL00 matches RAM 99.4 percent | **corrected** to 100 percent (E1) |
| "fighters are updated by the scheduler; PL00 0x800E6738 is player behavior; the scheduler and effect loop are the whole object-update system" | **retracted after review**: fighters run through 0x800AE550 -> 0x800AE58C -> 0x800AE678 and AC_MAIN tables 0x800CB39C / 0x800CB684 (R2b); 0x800E6738 is child-object behavior (R3) |
| "lists 2 and 3 (gated), 4 or 5, 6, 7" | **corrected** to 2 (bit 0), 3 (bit 1), 4, 5 (conditional), 6, 7; nothing runs on the frame hit-stop ends (F1, R2) |
| "slice about 1,000 + 142 functions" | **corrected** to about 1,100 to 1,400 plus the fighter state tables |
| "five costume palettes" | **corrected** to eight palettes rendered (five costumes, three effect variants) |
| "the 0x0201..0x0209 family is probably raw rectangles" | **now READ** (R9): raw, streamed into VRAM, no decompression |
| pixel meaning of tiles "GUESS" | **now verified** by rendering (S2) |

## E. Known weak spots (where I would attack first)

1. `mips.py` is my own disassembler. No MIPS-capable disassembler is installed (Apple's `llvm-objdump` has no MIPS target), so I cross-checked it against the recompiler's independent translation (W1: 27,212 instructions, 0 mismatches). Branch targets, jumps, shifts, multiply/divide and coprocessor words are NOT covered by that check; extend `crosscheck_mips.py` if you want them covered.
2. A2 relies on a heuristic for where code ends in each module; a different split could change the 46 "odd" records.
3. The function-count scaling (x1.3) and the 0x80035000 Sony/Capcom boundary are estimates.
4. F-claims about which list ids run in which order come from static control flow and a live table dump, not from a per-frame trace; the hit-stop counter semantics are read, not observed (job A4 recorded one: L4 and L5 below; overlay function entries could not be logged, so the fighter functions themselves are still READ plus indirect LIVE).
5. Everything about the meaning of hit-row and attack-row bytes is GUESS.
6. 81 percent boilerplate in the generated C came from an agent count.
