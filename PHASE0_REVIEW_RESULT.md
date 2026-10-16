# Phase 0 review result

Reviewer: Opus 5.5, 2026-10-12. Followed `PHASE0_REVIEW.md` steps 1 to 6. I only read files under `ps1-port/`, apart from writing this one. No game process was started. The extra checks ran from a scratch script outside the repo (method in section c, item 4).

**Verdict: go for Phase 1.** One architecture claim is wrong and needs correcting before Phase 2 planning: the fighters are not updated through the scheduler. Details are in section c, item 1. It does not affect the Phase 1 platform layer.

## (a) Scripted checks

`python3 -I verify_all.py`: **51 checks, 51 PASS, 0 FAIL** in 13 seconds.

Step 2 images: `kpln00_idle_palettes.png`, `kpln00_gray.png` and `kpln00_color.png` all show Jotaro correctly: idle frames, crouch frames, the cut-in portrait and the JOTARO logo. S1/S2 are confirmed by eye.

## (b) Per-claim verdicts

| ID | Verdict | Evidence (addresses) |
|---|---|---|
| R1 scheduler | **Agree** | 0x80029304..0x80029340: heads at 0x80073B40, handler base 0x8005AA8C, index base 0x8005AA4C; 0x8002934C byte0 active, 0x80029360 byte2 type, 0x80029384 next at +0x5C (read after the handler call, so handlers may relink). Effect loop: 0x800293BC loads the pool pointer from **0x80073B38**, starts at +0x398 and steps **down** by 40 (0x80029418) for 24 slots. The slot array is behind a pointer, not at a fixed address. |
| R2 frame order, hit-stop | **Agree on substance, wording wrong** | Counter 0x80066CB1 is decremented at 0x800A796C. While it stays above 0, list 6 runs (0x800A797C). On the frame it reaches 0, the flag 0x80066CB0 is cleared (0x800A7990) and **no list runs that frame**. The normal path runs lists **2, 3, 4 and then 5**, not "4 or 5". List 2 is gated by bit 0 of 0x80066CB0 and list 3 by bit 1 (0x800A7A44..0x800A7A80). List 4 is unconditional (0x800A7A84). List 5 is skipped only when byte 0x800CE217 == 10 and bit 1 is clear. "4 or 5" applies only when bit 7 of 0x80066CC3 is set (0x800A7A04..0x800A7AC8), which skips 2 and 3 as well. See section c, item 1 for what 0x800AE550 really is. |
| R3 player state dispatch | **Disagree on what it is** | The code at 0x800E6738 is as stated: `table[byte5](obj)`, 22 entries at 0x800E7E5C. But it is not the player's behavior. It is the type-0 handler of scheduler lists 2 and 4, installed by AC_MAIN 0x800AF048 (stores at 0x800AF1A0). In the recorded fight, lists 2 to 4 are empty and none of the four fight objects is linked (+0x5C = 0). Section c, item 1. |
| R4 animation VM | **Agree** | Dispatch at 0x800268FC..0x80026924 matches section 3. Tick 0x80026A04 matches. FRAME handler 0x80026BA0: length `b & 0x2F` (0x80026BF8, applied at 0x80026D90), hold = timer bit 7 (0x80026D64), row mapping as in section 6, dx sign by facing (0x80026D2C). Refinement for section 6: the `obj+0x48` path (types other than 0, 1, 2, 6, 7) copies only row bytes 5, 0xD, 0xE and 0xF. Bytes 0 to 4 and 8 to 0xC, the byte-9 call and box_set are skipped (branch 0x80026C08 to 0x80026CC0). |
| R5 hit test, resolution, push | **Agree, with two extra gates** | 0x800AA8E8 compares the attacker's body-box s16 at +0 against defender +4/+6/+8 and builds a 3-bit mask (0x800AA9F4..0x800AAA6C). Two gates are not documented: if attack row byte 5 == 30 (0x800AA934), the owning fighter (0x800CDD50 + 0x390 * obj[0x136]) must be in state 1; and a side mask at 0x80066CA2 (0x800AA994..0x800AA9B4). HIT table 0x800CAFB0 is confirmed at 0x800AB8DC. I did not read 0x800A9828 or 0x800A9280 line by line. |
| R6 emitter order | **Agree by outcome** | I did not re-read 0x800218C8..0x80021C58. The renders and S1 exact pool tiling would fail with the wrong tile order. |
| R7 tile LZ | **Agree by outcome** | 439,777 tiles decode to exactly 128 bytes and tile their pools exactly (S1). Code not re-read. |
| R8 word LZ | **Agree by outcome** | 253 exact-size TIMs (I1). Code not re-read. |
| R9 PAC loader | **Agree** | `andi 0xf00` at 0x80018554. The loader's direct calls go to 0x80018E38 and Sony-zone functions only. The decompressors are called only by 0x8001D3E4 and 0x80025E24 (word LZ) and 0x8002059C (tile LZ), and neither address appears as a data word in exe or AC_MAIN. "The loader never decompresses" holds: decompression happens at the consumer. |
| R10 pool spawn | **Agree** | 0x80025548: pool descriptor `*(0x80066E0C) + 16 * pool`, scans slots from the last one down for byte0 == 0, sets byte0 = 1, byte2 = type, byte3 = a2, decrements the free count, calls 0x800258F0. |

## (c) Problems found

1. **Major (planning text, not Phase 1): the fighter update path is misidentified.**
   - **What the code does.** 0x800AE550, labelled "input" in report section 4, is the fighter driver. It calls 0x800AE58C, which feeds the pads (0x800AE858) and runs 0x800AE7A8 on all four objects. It then calls **0x800AE678 once per fighter**, with the order chosen by +0x163 (0x800AE5F4..0x800AE654), and then 0x800BBD38.
   - **Per-fighter update.** 0x800AE678 dispatches through two AC_MAIN functions, `table[obj.byte5](obj)` in both cases:
     - 0x800AEF8C, using the table at **0x800CB39C**;
     - 0x800B5290, chosen when +0x1FD is set, using the table at **0x800CB684**. It clears the input fields +0x1CC/+0x1CE/+0x1D6 before dispatch.

     It also updates the partner object at +0x170 through 0x800C1B3C or 0x800B5534.
   - **Live data agrees.** P1 (human Jotaro) has +0x1FD = 0, and P2 (story-mode CPU Joseph) has +0x1FD = 1. Both are in state 1, which maps to 0x800AF358 and 0x800B52F8. GUESS: the 0x800CB684 table is the CPU-controlled variant.
   - **Hit-stop.** The freeze is per fighter. 0x800AEF8C skips the state handler while 0x80066CB0 != 0, unless the fighter has +0x202 set.
   - **What PL00 0x800E6738 really is.** It belongs to the fighter's child objects (scheduler lists 2/4 for P1, 3/5 for P2). AC_MAIN state 3 (0x800AF048) installs those handlers from (type, function) lists in the character descriptor.
   - **Consequences:**
     - "These two functions are the whole object-update system" (report section 4) is false.
     - "Player behavior is 22 handlers, 1,137 instructions" (report sections 2 and 4, SUMMARY line 10, CLAIMS F3) needs relabelling to "child-object behavior in PL00".
     - The "per-character glue is small" counterweight no longer holds as stated.
     - The fighter state machine is shared code in AC_MAIN. That is good for a rewrite, since one state machine serves 26 characters. It is also unread, and so is the CPU table.
   - F3 itself passes, because it measures the right table. Only its meaning is wrong.
2. **Minor: frame-order wording** (R2 above). The fix is to report sections 4 and 8 and to CLAIMS F1.
3. **Minor: functions without a prologue are undercounted.** Separate method (distinct in-module `jal` targets plus pointer words whose target is a prologue):
   - AC_MAIN: 549 entries (493 prologues, 742 `jr ra`).
   - PL00: 153 entries (146 prologues, 160 `jr ra`).
   - PL02: 203 entries (195 prologues).

   Real examples of entries the prologue method misses: 0x800AE678 (code before its prologue) and 0x800AE7A8 (leaf). The x1.3 scaling in report section 2 covers this. The slice estimate "about 1,000 + 142" is more likely 1,100 to 1,400 functions.
4. **Resolved: disassembler cross-check extended (weak spot E1).** I compared `mips.dis()` with the generated C for branches (beq, bne, blez, bgtz, bltz, bgez: registers, condition and taken target), jal, j and sll/srl/sra:
   - 5,000 branches, 2,622 jal, 1,781 j and 3,243 shifts;
   - **12,646 more instructions, 0 mismatches**, on top of W1's 27,212.

   Not covered: bltzal/bgezal, mult/div, jr/jalr and coprocessor words. Method: for branches, match `int _bc_<addr> = (...)` with the next `goto block_<t>; /* taken */` or `/* CPS taken */`; for jal, match `gpr[31] = <addr+8>` with `CPS jal -> <t>`; for j, use the delay-slot comment address minus 4. The script is in my session scratchpad and can be copied into `tools-phase0/` if wanted.
5. **Minor: hit-test gates** (R5) and **FRAME non-player path** (R4) are missing from `ANIMATION_FORMAT.md` sections 6 and 7.
6. **Cosmetic:**
   - The report says "five costume palettes", but the PNG shows eight figures: five costumes and three blue variants, which look like effect palettes.
   - In `kpln00_gray.png`, the cut-in portrait (cell 4) has a lighter square near the ear. The colour render looks clean, so this is probably an overlapping piece drawn in grayscale and not a tile-order fault. Worth a two-minute look.
7. **Checked, no problem:**
   - Handler tables 0x8005AA8C/0x8005AA4C are referenced only by the scheduler and by the installer 0x800AF048. 0x8005AF0C is referenced only by the effect loop.
   - Code that walks the list heads at 0x80073B40 with link +0x64 (0x800A8D60, 0x800A8EA4, 0x800A91C0, 0x800A9280) is collision iteration, not update.

## (d) Corrections to numbers or wording

| Where | Now says | Should say |
|---|---|---|
| REPORT section 2 (counterweight), section 4 (player behavior), SUMMARY line 10, CLAIMS F3 | PL00 player behavior = 22 handlers, 1,137 instr | PL00 child-object (list 2/4 type 0) behavior. Fighters run AC_MAIN tables 0x800CB39C / 0x800CB684 via 0x800AE678. |
| REPORT section 4 | "These two functions are the whole object-update system" | Scheduler and effect loop update child objects and effects. Fighters and partners are updated by direct calls from 0x800AE550 → 0x800AE58C → 0x800AE678. |
| REPORT section 4 | "input 0x800AE550" | fighter driver (pads, then per-fighter state dispatch, then partner update) |
| REPORT section 4, CLAIMS F1 | lists "2 and 3 (gated), 4 or 5, 6, 7" | 2 (bit 0), 3 (bit 1), 4, 5 (conditional), 6, 7; "4 or 5" only when 0x80066CC3 bit 7 is set; nothing runs on the frame hit-stop ends |
| REPORT section 4 | effect loop "24 slots of 40 bytes" | 24 slots of 40 bytes from `*(0x80073B38) + 0x398`, descending |
| REPORT section 8.3 | slice ≈ 1,000 + 142 functions | ≈ 1,100 to 1,400 (leaf functions), plus the fighter state tables in AC_MAIN |
| REPORT section 9 | open items | add: fighter state machine (0x800CB39C, 0x800CB684) and CPU-opponent logic, both unread |
| REPORT section 6 | five costume palettes | eight palettes rendered (five costumes, three effect variants) |
| Summary "a counter freezes all but one list during hit-stop" | | list 6 keeps running and other lists stop; each fighter freezes unless +0x202 is set |

## (e) Go / no-go

**Phase 1: GO.** The platform-layer claims stand:
- the 142 Sony-zone functions called directly (G1, G3);
- no overlay touches hardware (G1);
- the loader and asset formats (R9, S1, I1);
- the file-by-index table (D2).

The error in section c, item 1 is inside Capcom code and does not change what the native layer must provide. Known softness: 170 exe data words that look like Sony-zone callbacks are unclassified, and indirect calls are not counted. Budget for the upper end (about 200) and classify those 170 words early in Phase 1.

**Report section 8 conclusions:**
1. Incremental replacement: **supported.** The seams now number three, all pointer-dispatched on one object layout: the scheduler tables, the fighter state tables, and the animation VM.
2. Phase 1 size of 150 to 200 Sony functions: **supported**, with the caveat above.
3. Phase 2 at about 10,000 functions: **plausible** (±25 to 30 percent). The slice is larger than stated (section c, item 3).
4. Hit/damage is the main unknown: **incomplete.** The fighter state machine and CPU logic in AC_MAIN are equally unread. Together with the attack-row bytes, they are the gameplay-identity risk.

**One-versus-one slice as the first Phase 2 target: yes, with two conditions:**
- Make it **two human-controlled fighters** (VS mode or replayed pad input) so the 0x800CB684 CPU path is out of scope at first.
- Build the differential harness first, since nothing else measures parity.

**Before Phase 2, Phase 0 should still measure** (not blocking Phase 1):
- correct the docs per section d;
- record one per-frame call trace in the existing recompiled build of 0x800AE678, 0x800AEF8C, 0x800B5290 and 0x80029300 (with a0) across a hit, to turn the R2 and section c, item 1 reads into LIVE evidence;
- list the size of the two fighter state tables (where each ends) and their handler instruction totals.
