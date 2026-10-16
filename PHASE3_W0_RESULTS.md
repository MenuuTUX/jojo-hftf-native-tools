# Phase 3, W0: baseline and evidence hardening (measured 2026-10-15)

Status: partly done. The comparator, its controls and the lag census are done. The all-native run is measured but does not pass. The 734 uncompared sides (W0 step 3) and the page-policy decision are still open.

## 1. Full-RAM comparator (`tools-phase2/page_compare.py`)

Compares the per-frame FNV hashes of the 512 main-RAM pages in two state logs. Fight-start alignment by default, or absolute frames. Ignores a listed set of pages and reports every ignored page it saw.

Controls, on logs edited from `runs/phase2-1183`:
- One page word flipped in the fight-object page 0x800CD000 at frame +100: reported on that page, exit 1.
- The same flip in the kernel TCB page 0x80009000: counted as an ignored-page difference, exit 0.

## 2. Natives-off determinism (A/A)

| Pair | Frames | Fight start | Non-ignored page differences |
|---|---|---|---|
| phase2-253 (older baseline) vs phase2-1183 | 10,001 (absolute) | 4469 both | 0 |
| phase2-1183 vs phase2-1184 | 10,001 (absolute) | 4469 both | 0 |

Checked with nothing ignored. The natives-off build is bit-identical across runs on the boot route. Build: `JoJoPS1/build-p2/JoJoPS1`, SHA-256 `149f98e2967ac911...`.

## 3. Lag census (baseline phase2-253, from the logged loop byte 0x80066C61)

Fight frames: 5,531. The loop byte advances by 1 on 5,500, by 0 on 22 and by 2 on 9. Each irregular frame sits in a pair: one frame with no advance, then the next with +2. That is one stalled frame caught up in the following frame. There are 15 to 16 such events, clustered at fight frames +38..42, +236, +582..586, +2091, +2304, +3789..3818, +4194..4200 and +5184. The hit-stop flags are 0 at all of them.

Correction to the plan: the cluster at +5184 was earlier attributed to the 8001F2E4 overcharge. That is not established, and the census does not show it. The mechanism behind the stalled frames (work over budget, or VSync timing in the translated main loop at `0x800100C8`) is not known yet. Open.

## 4. All-native boot route (`e2e_check.py`, run phase2-1187)

Setup: the 906 banked natives plus 32 extra functions (`phase2-1187/w0_extra_list.txt`), groups anim, sched, hit, acmain, pl00, pl02x, gamess, ss_vs, text, threads.

Result: fight start 4464 (baseline 4469). First content difference at fight state 571. First timing drift at fight state 2. Verdict from the tool: timing, difference at or after the drift.

This is the known Phase 2 timing residue, not a new fault. W1 is the work item for it.

## 5. Full-RAM comparison of the all-native run (aligned on fight start)

Baseline phase2-1183 vs all-native phase2-1187: 5,532 frames compared, 5,532 frames with a non-ignored page difference. Pages that differ on nearly every frame: 0x80008000, 0x80061000, 0x80062000, and 0x80079000 and 0x80098000 on about 1,100 to 1,800 frames.

Byte-level diff at fight start + 200 (base `phase2-1192`, all-native `phase2-1194`, dumps in each run's `ram_dump/`):

- Total 154 words differ in 9 pages. About 140 of them are in the three pages the default policy already ignores (0x80009000 kernel TCB, 0x801FE000 and 0x801FF000 thread stacks).
- Fight-object block 0x800CD268 (0x1208 bytes): **identical** in both runs, at both frames sampled.
- Loop byte 0x80066C61: 163 in both runs.
- Remaining 14 words outside the ignored pages:
  - 0x80061644, 0x80062780: `10EA` in the natives-off run, `10D2` in the all-native run (a counter, 24 apart). The IDA xrefs for both addresses land in VSync (`0x8003C270..0x8003C394`).
  - 0x80061704, 0x80061708, 0x8006170C, 0x80061714, 0x800626C0, 0x800626C4, 0x800626C8 and 0x80008528: the same pointer-sized values (`80050000`, `80060000`, `80070000`) become `00010000` or `0`. These are VSync and kernel bookkeeping words written by the native thread and VSync path.
  - **Word 0x80066740 (bytes 40..43 = `01 00 0A 04` natives-off, `01 00 09 04` all-native, raw order): the vblank frame counter at byte 0x80066742.** The vblank callback `f` (0x80010BD4) increments that byte once per vblank. It reads 10 natives-off and 9 all-native at fight start + 200. Measured frame by frame in section 7. (An earlier note named byte 0x80066741; that was a misreading of the raw hex order.)
  - 0x8007921C, 0x8007922C and 0x80098D44: text-like bytes (`74312274` against `62312262`), probably a HUD or debug string buffer. Not checked.

So the all-native run is not identical to the baseline in its memory. The fight objects and the loop counter match at the frames checked, but the clock counter and the VSync bookkeeping do not.

## 7. Vblank frame counter across the fight (state log, all 5,532 fight frames)

The state log's clock region (0x80066730..0x8006674F) holds the frame counter byte at 0x80066742. The vblank callback writes it. Offset = natives-off minus all-native, both aligned on fight start:

| Fight frame | Offset | Matches lag-census cluster |
|---|---|---|
| 0 to 38 | 0 | no |
| 39 | 0 to 1 | +38..42 |
| 583 | 1 to 2 | +582..586 |
| 4194 | 2 to 3 | +4194..4200 |

The offset never returns to 0 over the fight. The +2 catch-up steps in the loop byte (section 3) do not restore the vblank clock, so the all-native run loses 3 vblanks in 5,532 frames. The byte 0x80066741 never differs across the fight.

Source runs: `phase2-1183` (natives off) and `phase2-1187` (all-native), state logs. RAM dumps at k = 200 are in `phase2-1192/ram_dump` and `phase2-1194/ram_dump`.

## 6. Open items for W0

1. **Page policy (decision, sent to the advisor):** the default ignores 0x80009000, 0x801FE000 and 0x801FF000. Proposed additions: 0x80061000 and 0x80062000 (VSync bookkeeping) only after IDA confirms they hold no game state. Not added yet.
2. **Vblank loss (W1):** cause found, 80026768's bulk cycle charge (section 8). Fix not applied: it is a change to `hybrid/jojo_game_glue.h`, which every group's glue includes, so it needs a rebuild. The clock page 0x80066000 must not be ignored in the comparator, since this counter is game-visible timing.
3. **Lag census mechanism:** the loss in the all-native run is explained (section 8), but the stall-then-catch-up frames also appear in the natives-off baseline (phase2-253), so they have another cause in the original timing. Still open, and needed before W2's timing decision.
4. **Step 3, residual sides:** the 734 uncompared sides of the 100 end-to-end functions. Not started.
5. **All-native scope:** the run enabled 906 banked + 32 extras = 938 natives. The tally's 918 is not the full set: 21 banked functions lie outside it (for example 8002788C and 8002764C, the W1 items).

## Files

- `tools-phase2/page_compare.py` (new comparator)
- `runs/phase2-1183`, `phase2-1184` (natives-off reruns), `runs/phase2-1187` (all-native), `runs/phase2-1192/ram_dump`, `runs/phase2-1194/ram_dump` (RAM dumps at fight start + 200)
- `PHASE3_PLAN.md` (plan this doc follows)

## 8. Cause of the vblank loss: 80026768 (measured)

Bisection of the `text` group (`JOJO_LIVE_OFF`, threads on, fight-aligned frame-counter offset as the test; runs phase2-1222 to 1239) ends at one function, **80026768**, a 16-bit-word LZ decompressor (`ida/decomp/fight/TEXT/80026768.c`). With it as the only native in `text` (plus threads) the loss reproduces exactly (offsets at fight frames 39, 583, 4194/4196). Confirmation the other way round: the full all-native configuration with only 80026768 forced back to the original (`JOJO_LIVE_OFF=80026768`, run phase2-1241) has vblank offset **0 on all 5,532 fight frames** (`clock_offset.py`). The fight start is still 4464 in that run, so the 5-frame early start is a separate cause (8002788C and the cost model).

Mechanism: `game/cycles.tsv` gives 80026768 a mean cost of 1,549,592 cycles per call (k16 510,461, about 7.8 cycles per memory operation). `jojo_native_charge` (`hybrid/jojo_game_glue.h`) applies the whole charge in one `jojo_cycles_charge` call, up to 0x40000000 cycles. A vblank period is 564,480 cycles, so one call charges about 2.7 periods at once. The runtime raises every vblank edge (`fire_vblank_edge` in a loop), but the CPU takes one IRQ for the latched bit, so the vblank callback (0x80010BD4) runs once for two edges. The original runs the decompressor as guest code, so each vblank interrupt lands in the middle of it. Seen in the state log as two consecutive frame records spanning about 1.16 million cycles with exception cycles 0 in the first. It is the only function in `cycles.tsv` whose mean exceeds one period; 8002788C (mean 158,657, k16 806,224) can reach that scale through its operation count.

The runtime's own cycle credit for data shards already does the right thing: 2048-cycle slices, with `psx_check_interrupts_at` after each (`psxrecomp/runtime/src/data_shards.c`, `ds_apply`).

Fix, for W1 (not applied): slice `jojo_native_charge` the same way, only when the caller had interrupts enabled (SR.IEc set), and check interrupts after each slice. A charge made with interrupts off keeps the single bulk advance, since the original also collapses edges there. Acceptance: vblank offset 0 with 80026768 native, and `vblank_rate` raise-minus-deliver equal to the natives-off run.

Not yet checked: why the probe runs with polling (`vb_probe.py`) showed a different pre-fight delivery gap (357 against 339); the pre-fight phase may lose vblanks from the same function or others. The offset test above only covers the fight.

## 9. Fix for the vblank loss applied and verified (build-w1)

Change (reviewed): `hybrid/jojo_game_glue.h` `jojo_native_charge` now advances cycles up to each vblank edge (`interrupts_cycles_to_vblank`) and calls `psx_check_interrupts_at(cpu, cpu->gpr[31])` after each piece; `jojo_gm_for` records the CPU in the new global `g_jojo_cur_cpu` (defined in `hybrid/jojo_core.c`). The check delivers nothing while the CPU has interrupts masked, so a charge made with interrupts off still collapses edges as the original does. Backups: `hybrid/jojo_core.c.pre_w1`, `hybrid/jojo_game_glue.h.pre_w1`. Built in a separate directory, `JoJoPS1/build-w1` (603 steps, exit 0), so `build-p2` was not touched. New helper: `tools-phase2/fight_check_bin.py` (copy of `fight_check_p2.py` with `JOJO_CHECK_BIN`), `tools-phase2/clock_offset.py`.

Measured with build-w1 (checked again by me after the worker's report):
- Natives off (phase2-1242): bit-identical to phase2-1183 on all 512 pages over 10,001 frames, nothing ignored. Fight start 4469, 919 states. The change is inert when no native runs.
- All natives plus the 32 extras (phase2-1250): **vblank frame-counter offset 0 on all 5,532 fight frames** (before: steps at 39, 583, 4194, final 3). Fight start 4466 (before 4464), 922 distinct states against 919, no timing drift in the compared range, first content difference still at fight state 571.
- Page hashes still differ against the baseline on every fight frame in 0x80008000, 0x80061000 and 0x80062000 (VSync and kernel bookkeeping), and in a few others. Not yet re-examined after the fix.

Open after the fix: the fight starts 3 frames early (4466 against 4469) and fight state 571 differs in content. Phase 2 attributed the early start to 8002788C (5 frames) and 8002764C (2 frames) on their own.

## 10. What is left after the vblank fix: isolation runs (build-w1, boot route, measured)

All against the natives-off baseline phase2-1183 (fight start 4469, 919 states). Clock offset 0 on every fight frame in all four runs.

| Forced original (JOJO_LIVE_OFF) | Run | Fight start | Fight states | Differing states (content) | States with a different frame stamp |
|---|---|---|---|---|---|
| nothing | phase2-1250 | 4466 | 922 | 1 (state 571) | 0 of the first 919 |
| 8002788C | phase2-1259 | 4467 | 921 | 1 (state 571) | not computed |
| 8002764C | phase2-1261 | 4466 | 922 | 1 (state 571) | not computed |
| both | phase2-1263 | **4469** | **919** | 1 (state 571) | **0 of 919** |

Reading: the 3-frame early fight start comes from 8002788C and 8002764C together (the effects are not additive: 8002788C off gives +1, 8002764C off gives 0, both off gives +3). With both original, the fight-object block matches the original on 918 of 919 distinct states, frame stamp for frame stamp.

The one differing state (index 571, fight frame +5184, six bytes at 0x800CD6A8, 0x800CD6A9, 0x800CD6C8, 0x800CD6CA, 0x800CD6CC, 0x800CD6CE in the companion-object part of the block) is a one-state transient: state 570 is equal and the runs re-converge. It sits on the last of the baseline's stall-then-catch-up frames (+5184/+5185), which all runs share. It does not depend on 8002788C or 8002764C. Cause not found; sub-frame timing in the main-loop iteration at that frame is the working guess (also Phase 2's finding, phase2-376).

Other differences, not explained: the native runs have extra irregular loop-byte frames that the baseline lacks (at fight frames 742, 743, 3784, 3785, 3811, 3817, 5170, 5171, 5411, 5413, 5495, 5496, 5507, 5508; and the baseline's 3810 and 3818 are missing), without changing any fight-object frame stamp. The VSync and kernel bookkeeping pages still differ on every fight frame.

Every attempt in the isolation worker's runs ended with `enh ok=False` (EOFError, debug server closed); the baselines show the same, so it is the harness shutdown and the state logs are complete.

## 11. Delay-slot review (W0b step 4) and the `v1` question

Method: `tools-phase2/delay_slot_audit.py` lists every delay slot of the 227 hand-written functions in `game/manual` (2,886 slots, 506 conditional slots writing `$v0` or `$v1`). `tools-phase2/delay_slot_results.py` keeps those whose written value reaches a `jr ra` on the taken or fall-through path: 75 sites in 49 functions (62 taken, 29 fall). Five Haiku workers compared each visible path with the MIPS and the C (`runs/phase3-w0b/review_group0..4_results.tsv`). I re-checked one OK row by hand (800B4FCC).

Result over 91 visible paths: **74 OK, 0 MISMATCH, 17 UNCLEAR**. Sixteen of the unclear rows are `v1` writes in 8 functions (800CAD70, 80020C10, 800BE278, 800FD890, 800A25C4, 800CAB90, 800FAAD8, 800FDB9C). The C returns only `v0`, the `v0` values match, and the replay harness compares only `JD_OUT_V0` for these, so `v1` is unchecked. One unclear row is an infeasible path in 800AD604.

Caller scan for `v1` (`runs/phase3-w0b/v1_callers.tsv`, fight image only): no call site reads `v1`. Seven of the eight functions have no direct call and are reached through handler tables (five have one table pointer each), which a static scan cannot resolve; 80020C10 has one direct call (8001F18C) whose verdict is unknown. So `v1` use is not excluded for table-dispatched callers, and modules outside the image were not scanned.

## 12. Incident: the bank files were emptied at 15:43

`game/bank.json` is `{}` and `game/cycles.tsv`, `bank.thin.txt` and all `gen_*.bank.verified.txt` are 0 bytes since 15:43; `JoJoPS1/build-p2/JoJoPS1` was relinked at the same minute. Not caused by this session's runs (they use `build-w1`, built 15:40). The "Phase 2 continuation" session was running a regression replay it said "will restore the bank"; its background tasks were stopped at the app restart around 15:59, so the restore did not happen. Recovery material and the caveat on its accuracy: `runs/phase3-w0b/bank_snapshot_1613/README.md`. Decision needed on who restores the bank and how (see the plan). `tools-phase2/cycle.sh` must not be run before that, because it regenerates the glue from the empty bank.

## 13. Bank restored from a full replay (phase2-1264, build-p2)

Run by a Haiku worker, `replay_all.sh` only (no regeneration, no build), on `build-p2` (SHA-256 begins `1c27113603fe6d41`, unchanged since 15:43), after the snapshot in `runs/phase3-w0b/bank_snapshot_1613` was saved. Outputs and the worker's comparison: `runs/phase3-w0b/bank_restore/`.

Measured (re-checked by me from the files):
- Replay of the 69 captures in `game/captures.txt`: **77,323 states compared, 0 mismatches**, 43 functions blocked (waiting functions, not compared). This is one boot over the listed captures, not the larger set of runs behind Phase 2's "about 160k states", so the two totals are not comparable.
- `game/bank.json`: 907 keys, all evidence REPLAY. `game/cycles.tsv`: 966 lines. `bank.thin.txt` 40 lines. Verified lists per group: acmain 516, gamess 12, pl00 94, pl02x 87, ss_vs 14, text 184.
- Consistency with the pre-wipe state: the new bank contains **all 885** functions that are in the Phase 2 tally and were in the old `bank.json` (tally minus the 32 extras), and only one of the extras (80025E24, which now has replay evidence). The restored `cycles.tsv` has 8002788C at 158657 / 806224, exactly what I read before the wipe, and 80026768 and 8002764C identical to the glue snapshot.
- Against the glue snapshot (909 live flags): 905 in both; 2 new (8001F0A8, 80021D94: replay-clean now, flag 0 in the snapshot); 4 only in the snapshot (800294C4, 80031490, 800A1CFC, 800A3E9C). Those four are waiting functions with end-to-end evidence and no replay states, all in the 43 blocked; `replay_all.sh` passes no `--live`, so they are not banked. In all my all-native runs they run through `JOJO_LIVE_EXTRA`. The glue (and `build-p2`) still carries the old flags; a regeneration from the new lists would set those four to 0 and the two new ones to 1.
- Cost pairs: 854 of 963 common lines identical to the glue snapshot, 109 differ (the glue was generated before the last cost refits; the largest difference is 80028314). `cycles.tsv` is the newer, measured table.
- Not verified: that the old `bank.json` had exactly these 907 minus 80025E24, since the old file is gone; the 21 functions outside the tally are the same count as before, not shown to be the same functions.

## 14. Cost model investigation for the early fight start (build-w1, boot route, measured)

Starting point: all-native fight start 4466 against the original 4469; vblank offset 0; every in-fight frame stamp equal; one content-different state (571).

Own-cost measurements (armed per-call harness, live mix; details in `runs/phase3-w0b/cost_measure.md`):
- 8002764C alone (its caller forced to MIPS so every call is compared; phase2-1266): 98,224 calls, 110.2 cycles per call, 9.03 operations per call, k16 799,786 against 725,902 in the table.
- 8002788C (phase2-1268, callee called directly in C so its cost is inside the caller's): 566 calls, 49,619 cycles per call inclusive, 4,325 operations per call, k16 751,846 against 782,368 in the glue and 806,224 in `cycles.tsv`. An earlier combined run (phase2-1265/1267) armed both functions at once; 97,920 of 8002764C's 98,230 calls were nested and its numbers are invalid.
- `JOJO_LIVE_OFF` does not stop a native body from calling a banked callee directly in C (`game/gen_text.c:5003`), it only gates dispatched hooks.

Sweeps (fight start; vblank offset stays 0 in every row):
- 8002788C k16 (with the 8002764C refit): 650,000 gives 4460; 700,000 gives 4462; 751,846 gives 4465; 782,368 (table) gives 4466; 850,000 gives 4469; 900,000 gives 4471. Monotone, so a single-function value of 850,000 would hit 4469, but it is a calibration, 13% above the measured cost, and was not adopted.
- Uniform scale on every native charge (`JOJO_COST_SCALE`): 1.01 gives 4466; 1.02 gives 4467 with all frame stamps still equal; 1.03 gives 4467 with 917 frame stamps shifted; 1.05 gives 4468; 1.08 gives 4471; 1.12 gives 4472 (91 content-different states).
- The natives charge 942.7 million cycles over the 10,000-frame run (`runs/phase3-w0b/cost_stats_top.md`; 8002049C alone 33%) and 244.7 million cycles up to frame 4480 (`cost_stats_prefight.md`; top eight: 8002049C 27%, 8001FF94 18%, 8002788C 12%, 80011730 11%, 80010EDC 7%, 8001F4C8 5%, 8001F3DC 5%, 80020C10 3%).
- Live-measured refits of the top 12 pre-fight functions (`cost_prefight_refit.md`; k16 ratios 0.55 to 1.08, the largest changes 80011730 at 0.55 and 8001F3DC at 0.72): applying all of them gives fight start 4465 with 924 states and 917 shifted frame stamps; applying those more than 5% off gives 4466, 923 states, 917 shifted. The unmodified table gives 4466, 922 states, 0 shifted. So the measured per-function costs do not close the gap and make in-fight alignment worse.
- Instruction-cache model off (`PSX_ICACHE=0`, `icache_test.md`): natives off starts at 4460 and all-native at 4458 with identical state content (0 content-different states, so the state-571 transient also disappears) but 928 frame stamps shifted. The cache model is not the explanation for the gap.

Reading: the 3-frame fight-start offset is not removable by tuning the per-function table in any way I measured, and tuning it to hit 4469 (850,000 for 8002788C) is a fit to one route, not a model. What is exact: the vblank clock, and every in-fight frame stamp with the unmodified table.

Knobs added (all inert unless their environment variable is set): `JOJO_COST_OVERRIDE`, `JOJO_COST_SCALE`, `JOJO_COST_STATS`; harness summary now prints `mem_ops`. Backups beside the sources: `hybrid/jojo_core.c.pre_w1` and `.pre_stats`, `hybrid/jojo_game_glue.h.pre_w1`, `.pre_ov`, `.pre_stats`, `hybrid/jojo_diff.c.pre_cyc`. These edits are in the sources and in `build-w1`; the `build-p2` binary does not have them.

## 15. Correction: the 3-frame early fight start was an artifact of the game-frame route (measured 2026-10-16)

Runs `runs/phase3-w0b/vb/` (driver `vb_run.py`, summary `vb_results.md`): natives off against everything native on seven routes with **vblank-keyed input** (presses at the same absolute video frame in both builds). Pass 1 runs: boot 1355, ai 1356, monkey_1 1357, monkey_2 1362, monkey_3 1365, monkey_4 1367, monkey_5 1374.

- **Fight start is 4469 on both sides on all seven routes** (delta 0), and the **vblank frame counter offset is 0 on all seven** (before the 80026768 fix the same routes started the fight at 4464 and lost vblanks).
- So the 3-frame early start in sections 9 to 14 (4466 against 4469) appears only with the game-frame route (`JOJO_ROUTE_GAME`, presses keyed by the main-loop counter at 0x80066C61). The route was derived from an all-native run's counter, and the stall pattern differs between the builds, so presses land on different video frames. The cost-table sweeps in section 14 were measured in that mode; their fight-start numbers are therefore not a measure of CPU cost error. The conclusion that no table change closes the gap stands, but the premise of a 3-frame offset does not. The user's decision to accept a constant offset (section 14) is moot for vblank-keyed runs.
- Same-input fight evolution (first frame where the fight-object block differs, counted from the fight start): boot 4140 (997 frames differ in all), ai 4237 (850), monkey_1 1887, monkey_2 2021, monkey_3 2009, monkey_4 2004, monkey_5 2021 (about 3,500 frames differ after that). Pad-region difference frames: 30, 16, 16, 30, 0, 2, 2.
- Boot route, pass 1 (checked by me): irregular main-loop frames, ref 31 against enh 45, at different times (original only: 42, 237, 582 to 586, 2091, 2092, 2304; all-native only: 37, 235, 564 to 568, 724, 725, 2073). The first fight-object difference (frame 4140) is 3 bytes at block offsets 0x4c7, 0xcfc, 0xfaf, and the divergence persists afterwards.
- Reading: with identical input times and an identical vblank clock, the two builds still run the main-loop stalls on different frames, which changes which iteration reads the pad, and the fights drift apart after 30 to 70 seconds. Under the game-frame route (inputs keyed to game steps) the boot route matched on 918 of 919 states. Both facts follow from the same cause: per-iteration work time differs slightly between the builds.
- Harness notes: `compare_runs.py` reports `ok=False, EOFError` after the logs are complete on every run (known; the `jojo counts` call drops the socket). The monkey_1 loss of 54 vblanks under the game-frame route (section 11 era) does not appear under the vblank route; its cause is not established.

## 16. Residual branch sides: planted-condition replays (W0b step 3, measured 2026-10-16)

Coverage binary: `JoJoPS1/build-cov`, rebuilt from the current sources (SHA-256 `fa314529...`, 253 steps, `runs/phase3-w0b/cov_rebuild.md`). Method: `replay.py replay --coverage --plant ADDR=BYTE,...` on captured states, then `llvm-profdata merge` and `llvm-cov show` or `export` to confirm the side ran (`runs/phase3-w0b/plant/BRIEF_from_phase2.md`, `LESSONS.md`, per-group `results_g0..g5.tsv`). The planted states are real captured states with a few RAM bytes set, so this is a synthetic-input evidence class: it shows the native C and the MIPS agree on those inputs, not that live play reaches them.

| Group | Functions | Result |
|---|---|---|
| 0 | 80017884 800A7630 800AC734 800B0334 800C0AF4 800E2D58 | 6 of 6 covered (21 of 21 table rows), 0 mismatches (runs 1325, 1331, 1333, 1336, 1338, 1342) |
| 1 | 800AB224 800AD604 800B1A90 800BC19C 800C2530 800F527C | 6 of 6 covered, 0 mismatches (runs 1324, 1328, 1405, 1371, 1348, 1358) |
| 2 | 800176E8 800B9178 800BEDC8 800C1F38 800C2BA4 800FA738 | 5 of 6 covered (runs 1327, 1337, 1335, 1341, 1343); 800C1F38 partly covered (run 1347): branch 16937:33 and region 16943 need `fn_800B1698(a1) != 0` with `fn_800B0F10(a1) == 0`, a pointer chain through two tables |
| 3 | 80017B68 800227A8 80023C48 80029F70 800B9444 800C9804 | 6 of 6 covered, 0 mismatches (runs 1354, 1359, 1364, 1368 and 1372, 1377, 1379) |
| 4 | 80024C7C 800A777C 800A9FAC 800AF5C8 800BBB50 | 5 of 5 covered, 0 mismatches (runs 1384, 1366, 1370, 1380, 1383); 800BBB50's taken path at 800BBCE4 (the delay-slot bug) runs on 20 planted states |
| 5 | 800BD230, 800A1CFC (omitted from the old tables) | 800BD230 covered (run 1424, all 5 branch and 5 region rows, 490 compared, 0 mismatches, 18 states blocked by a reference abort at 0x800BD458). 800A1CFC partial (run 1395): 17 of 47 rows covered, 30 not reachable because those paths call the vblank wait 8001DFDC or `DrawSync`, which hang on the frozen replay clock (runs 1392, 1399, 1409, 1410 blocked) |

Tally: of the 31 functions with residual sides, **29 are fully covered, 1 (800C1F38) has one branch and one region left, and 1 (800A1CFC, a waiting function) has 30 of 47 rows unreachable in replay** and keeps its end-to-end evidence. Every replay was clean (0 mismatches). Spot checks I made from `replay_summary.json`: 800E2D58, 80017884, 800B0334, 800C0AF4, 800B1A90, 800AD604, 800BC698, 800C2530, 800BBB50, 800A777C, 80024C7C.

Caveats: the line numbers came from an older coverage run and were rechecked by each worker; some plant values were derived from a capture decoder that had a header-size error for part of group 1's run, but the coverage counts are measured; the earlier object addresses in the Phase 2 brief were stale.

## 17. W0b close-out items and the page policy (measured 2026-10-16)

**Fine sweep around the v3 cost calibration** (`runs/phase3-w0b/vb/finesweep_results.md`, runs phase2-1411..1445, vblank-keyed input, all natives on against the natives-off logs of pass 1). I recomputed four rows from the state logs (1441, 1437, 1419, 1417); they match.
- Fit routes (boot, ai, monkey_2): first fight-object difference for 8002788C k16 800,000 / 825,000 / 850,000 / 875,000 / 900,000 = boot 4151 / 4136 / 5184 / 4136 / 5184. The response is not monotonic. The 8002764C refit alone (a7) changes nothing measurable.
- Held-out routes, v0 against v3: monkey_1 1887 to 2115, monkey_3 2009 to 2594, monkey_4 2004 to 2574, monkey_5 2021 to 4639.
- Even v3 keeps 14 to 16 stall frames on each route that only the all-native run has.
- **Decision: not adopted into `game/cycles_extra.tsv`.** v3 lines up stall frames on these routes by chance (850k good, 875k bad, 900k good); it is not a cost model. It stays available as `JOJO_COST_OVERRIDE` for experiments.

**Tally regenerated** (`runs/phase3_tally.json`, `.md`; lists from `runs/phase2-1104/fightpaths.tsv` plus the section 16 plant results): 918 functions, disjoint lists. Replay-covered 864, replay-covered by planted states 29, covered through callers 7, waiting 16 (800A1CFC among them, 800179A8 by the hand-off text), residual partial 1 (800C1F38: branch 16937:33 and region 16943), left 1 (8002788C).

**800B3F64** showed `v0` ref 8 against nat 2 in phase2-1172 (1 of 32) and phase2-1202 (2 of 68) on the coverage binary built before the 800BBB50 fix. Replayed on the fixed binaries: phase2-1448/1449 (capture 1172; build-cov `fa314529`, build-p2 `1c271136`) 32 of 32 compared, 0 mismatches; phase2-1450/1451 (capture 1202) 68 of 68, 0 mismatches (I checked 1450's summary). Stale binary confirmed.

**`v1` through function-pointer tables (closes section 11's open question)** (`runs/phase3-w0b/v1_jalr_scan.py`, `.tsv`): every `jalr` in the fight image, followed past the call on both sides of each branch. Inside the 2,333 known functions: 379 sites, all write `v1` before any read or reach another call or `jr ra`. 0 read `v1`. Outside known functions, one well-formed `jalr` reads `v1` (8010BA7C); it sits in a regular run of instruction-shaped words and is probably data. Limit: a caller that returns right after the call (`jr ra`) passes `v1` up one level, and the scan does not follow it. Together with section 11, **W0b step 4 is closed**: 0 mismatches over 91 delay-slot paths, and no caller found that reads the unchecked `v1`. hex2c output inherits Hex-Rays' delay-slot handling and is held to the same replay-plus-coverage standard, so a wrong slot result on a live side would show as a `v0` mismatch. The 800BBB50 escape happened because its taken side had no own states, which section 16 closed.

**Page policy (W0 open item 1, decided)** (`runs/phase3-w0b/vsync_pages_refs.md`: exe plus 209 of 306 overlays scanned statically, 0 references from Capcom or overlay code):
- 0x80061000: only the VSync, callback and interrupt library refers to it. **Ignored.**
- 0x80062000: VSync (41 references) and SPU library state (241). **Compared as an "info" page**, reported on its own line and not a failure, because ignoring it would hide sound state.
- 0x80008000: kernel RAM below the executable. **Ignored**, with the TCB page 0x80009000 and the thread stacks 0x801FE000..0x801FFFFF.
- The clock page 0x80066000 stays compared.
- `tools-phase2/page_compare.py` now has this as its default (backup `.pre_policy`). A/A control phase2-1183 against 1184, 10,001 frames: 0 non-ignored differences, 0 on the info page.
- On the ai route with v3 (1356 against 1419, fight frames 0..5531), the remaining differences are on 53 frames, each starting at a stall frame (38, 236, 829, ...) and lasting 1 to 6 frames. These are transients of a misplaced stall, not drifting state.

## 18. W1 close-out: what the remaining divergence is, and the W2 decision (measured 2026-10-16)

**Native charges under the guest CPU scale.** `jojo_cycles_charge` now uses `psx_cpu_charge` (scaled by `[timing] guest_cycle_scale`; exactly `psx_advance_cycles` at scale 1). Regression on `build-w1` `9e295179...`: boot route v0 configuration against phase2-1355 reproduces the earlier run exactly (first fight-object difference 4140, 997 frames, pad 30, clock offset 0; phase2-1457).

**Overclocking as a stall-free mode: rejected.** Both sides at 2x (phase2-1446): irregular frames 13 (ref) and 10 (enh), not 0, because GPU, DMA and CD time are not scaled. At 8x (phase2-1453) the boot route never reaches the fight on either side. At 64x the run is too slow to finish. The guest clock cannot be made stall-free by speeding up the CPU.

**Note on references.** The vblank-route references (phase2-1355 and the rest) run with the Phase 1 pieces on and only the game natives off. A pieces-off run differs from them from frame 193 by design, which is not a regression (bisected: phase2-1455, 1456).

**Stall mismatch against content difference** (`runs/phase3-w1/stall_vs_content.py`, `.tsv`, `.md`, `pad_before_c.py`, `.tsv`; 64 pairs of natives-off against all-native logs: 58 vblank-route runs from the sweeps and 6 game-frame runs):
- In no pair does the first fight-object difference (C) come before the first main-loop stall mismatch. 59 pairs have a C, 5 have none.
- The gap from the last stall mismatch to C is 0 to 2 frames in most v3-family pairs, a direct stall effect.
- In the v0 family on boot, ai and monkey_2, the pad region and the fight globals are identical for hundreds of frames before C. **The same native code under the v3 cost table passes that point identically** (boot: C 4140 under v0, 5184 under v3; ai: no C at all under v3). The trigger is therefore state outside the logged regions that depends on timing. Game code never reads the hardware timers (only the library wait loops use root counter 2); sound and CD progress are the likely carriers. The exact carrier is not identified.
- The game-frame monkey_5 pair differs only in frames 2402..2410, where the all-native state equals the original state one frame earlier (same content, one frame late), then resyncs.

**W1 conclusion.**
- Exact: the vblank clock (offset 0 on all routes), the fight start under vblank-keyed input (4469 on all seven routes), every per-call replay (0 mismatches over the full bank), and per-frame identity up to the first stall mismatch.
- Not reached: per-frame identity over a whole fight. Acceptance (b) and the user's replacement rule (every in-fight frame stamp equal) hold on monkey_4 (game-frame) and on the ai route under v3, not on the other routes.
- Reason: stall placement depends on per-iteration cycle totals to within a few thousand cycles. No measured per-function cost table gets there; the response is chaotic (section 17). A cycle-exact cost model of every native body (the plan's L-sized fallback) is the only route to it. It would buy verification of a property the shipped game will not have (next point).

**W2 decision (taken under the /goal delegation; the user can reverse it): option B, fixed step.**
- The shipped game runs one game step per displayed frame and has no guest clock.
- The original's stalls are 31 frames in a 5,531-frame fight (0.56%). They are produced by psxrecomp's cycle model, which was never measured against a PS1 (risk 8).
- Option A would require every later readability rewrite to keep cost accounting that does not even reproduce the model's stalls.
- Acceptance for B (W2): the sequence of game states equals the hybrid build's step by step. That needs the final native main loop (Phase 4). In Phase 3 the verification standard stays per-call replay (exact) plus end-to-end runs judged by the stall rule above.
- Consequence for W3: per-wave end-to-end checks require identical fight states up to the first stall mismatch, and no content difference that precedes one.
