# Phase 3 plan (2026-10-15)

Revised 2026-10-15 (second revision) after the first W0 measurements and the Phase 2 hand-off section of `PHASE2_PROGRESS.md`. This revision proposes no new builds or game runs until you approve it. One W0 bisection that started earlier under your W0 approval is still finishing (section W1). Numbers marked "measured" come from run files; everything else is an estimate or a proposal. W0 results: `PHASE3_W0_RESULTS.md`.

## Decisions (user, 2026-10-15)

- **Timing of the shipped game (Q1):** decide after W0. The lag census and the full-RAM comparator come first. W2 stays blocked until then.
- **Names and typed structs (W4):** moved to Phase 4.
- **Mode scope (W3):** fight-only product (VS, training, all 26 characters, all stages, menus and character select). About 5,000 functions in all, so about 4,100 still to do.
- **Features:** "just get the game working first, beautify with features later." Phase 3 is therefore the working game only. W5 (scaling, remapping), W6 (hitbox viewer, frame data), W8 (120 Hz), W9 (widescreen) and W10 (rollback) are deferred to a later phase. W7 (asset pipeline) is not a feature, because Phase 4 needs the extractor, so it stays on the list but behind W3.

### Scope restated by the user (2026-10-16)

Phase 3 is the core native port only: finish W3 coverage (all characters, stages, TR_SEL, VS_SEL and the other menus, verified on `build-fix`) and the timing work, then Phase 4 close-out. Every modernization item (widescreen, 120 Hz, scaling, PNG atlases, remapping, hitbox and frame-data viewer, rollback) is a later optional phase. Status of the timing item: the early fight starts are resolved (W0 results sections 9 and 15: fight start 4469 on both builds with vblank-keyed input, vblank offset 0); the remaining stall-placement difference is closed by the W2 fixed-step decision (section 18), so no cost model needs to be locked for game speed.

### Phase 3 as approved in scope (pending your go)

1. W0 baseline and evidence hardening.
2. W1 exact timing in the hybrid build.
3. W2 timing decision, after W0 data.
4. W3 native coverage for the fight-only product, in waves: training mode, the 24 other characters, stages, VS flow and menus.

Everything below is kept as written for reference. Workstreams W4 to W10 are not part of Phase 3 scope.

## Starting point (measured)

- 918 functions run natively in live 1v1 play; 917 verified. The hand-off (end of `PHASE2_PROGRESS.md`) supersedes `runs/phase2_final_tally.json` (808 / 9 / 100): **864 replay-covered**, of which 7 have no states of their own but are covered through their callers' replays, **16 waiting functions** with every live branch compared clean, and **31 functions with 120 residual branch sides**, all identical end to end. 800179A8 (disc-seek wait loops, 21 sides) is a waiting function. Left: 8002788C (fight starts at 4464 against 4469). 8002764C is replay-covered, but on its own it starts the fight at 4467. The tally JSON has not been regenerated; its module split of the old 100 (58 AC_MAIN, 17 in 0x800C..0x800D, 14 in 0x800E+, 11 exe) is stale.
- **Residual sides (reconciled, measured):** the hand-off figure of 120 sides in 31 functions matches `runs/phase2-1104/fightpath_gaps.tsv` only as 60 branch rows times 2 (33 functions there; minus 8002788C and 800179A8 leaves 31 functions with 60 branch rows and 86 region rows). Each row names one uncovered side, so 60 may be the true count; the factor of 2 is not explained. The five work tables `runs/phase2-plantwork/group0..4.tsv` hold 89 rows (47 region, 42 branch) for 29 functions and omit 800A1CFC and 800BD230, which are in the 31. Whether those two are still pending is not measured (800BD230 replayed clean in phase2-1171 and 1172; 800A1CFC was blocked in phase2-1172). Five planted-condition workers stopped on a usage limit before reporting, so none of these sides has a result yet. My earlier figure of 734 came from the same gap table on an older binary and is obsolete.
- **Other hand-off backlog:** one real bug was fixed after the tally (`game/manual/800BBB50.c` returned 2 where the MIPS returns 8, because the branch delay slot `addiu v0,zero,8` runs on the taken branch too). `build-cov` and `build-san` were not rebuilt after the fix, so all coverage profiles predate it. A full `replay_all.sh` bank run on `build-p2` with the fix has not been done, and the 227 hand-written files in `game/manual` have not been audited for delay-slot results.
- **All-native run, measured in W0** (`PHASE3_W0_RESULTS.md`): the 906 banked natives plus 32 extras start the fight at 4464 (not 4469), differ in content at fight state 571, and are deterministic across runs (phase2-1187, 1211, 1212 agree on the frame counter, and the natives-off baseline is bit-identical across three runs on all 512 RAM pages for 10,001 frames). The Capcom vblank frame counter (0x80066742) falls one, two and three frames behind the original at fight frames 39, 583 and 4194 and never recovers. `threads` plus `text` reproduces the loss exactly (phase2-1222); `threads` alone, and `threads` with any one of anim/sched/hit, PL00/PL02X or GAMESS/SS_VS, are clean. Removing AC_MAIN or the 32 extras does not remove it. `text` without `threads` was not tested: a run without the thread group never reaches the fight. Inside `text` the cause is the single function 80026768 (see W1 step 0).
- The end-to-end check (`e2e_check.py`) compares one region only: the four fight objects, 0x800CD268, 0x1208 bytes, as a sequence of distinct states. Child objects (Stands, projectiles), RNG, camera and HUD are not compared. The state log already holds 512 page hashes of all RAM per frame, but no tool uses them.
- Main-loop regularity in the baseline (phase2-253, read from the state log): byte 0x80066C61 advances by 1 on 5,500 of 5,531 fight frames, by 0 on 22 and by 2 on 9, in clusters (fight frames +38..42, +236, +582..586, +2091, +2304, +3789..3818, +4194..4200, +5184). Each irregular frame is a stalled frame followed by a +2 catch-up. The hit-stop flags are 0 at all of them. The cause (work over budget or vblank timing in the translated main loop) is not established; an earlier attribution of the +5184 cluster to the 8001F2E4 overcharge has no support and is withdrawn.
- Scope left: Phase 0 estimates about 10,000 functions in the whole game and about 5,000 for a fight-only product. The disc holds 26 character modules (PL00..PL19, plus X, _HIT, _TKC, _TKD files) and mode modules (GAMEVS, GAMETR, GAMEAC, AC_*, SS_* Super Story, MENU, VS_SEL, TR_SEL, OPTION, GALLERY, PDA, and others). The Hex-Rays decomp covers only the exe, AC_MAIN, PL00, PL02X, GAMESS and SS_VS.
- Phase 2 rate, for sizing: about 918 functions verified from 2026-10-13 to 2026-10-15; hex2c converts about 89 percent automatically (1,141 converted), and the rest are hand-written.

Sizes: S = under one session, M = one to three sessions, L = about a week, XL = several weeks.

## Workstreams

### W0. Baseline and evidence hardening
- **Goal:** one trusted all-native baseline, and an end-to-end comparator that sees all RAM instead of 4.6 KB.
- **Work:**
  1. Page-hash comparator. **Done** (`tools-phase2/page_compare.py`, controls pass). The page policy is still open: the default ignores 0x80009000, 0x801FE000 and 0x801FF000; 0x80061000 and 0x80062000 (VSync bookkeeping) are a proposed addition; the clock page 0x80066000 must stay compared. The older "game-data pages differ on 5 to 117 of 10,000 frames" item is not yet explained.
  2. All natives on, boot route, costs on. **Done** (phase2-1187): fails at the fight start (4464) and at the vblank frame counter. Nine routes: not done.
  3. Residual sides: moved to W0b.
  4. Lag census. **Partly done:** the 31 irregular frames are stall-then-catch-up pairs (see Starting point); the cause is open and is tied to the vblank loss in W1.
- **Acceptance:**
  - Comparator: an A/A run (baseline against a baseline rerun) is clean apart from the listed pages, and a planted RAM byte in a child object is caught on its first frame.
  - All natives on, nine routes: the page-hash and frame-counter comparison is run on each, with results in `PHASE3_W0_RESULTS.md`.
  - Census: a table of the 31 frames with their cause.
- **Depends on:** nothing.
- **Size:** M.

### W0b. Phase 2 backlog (from the hand-off)
- **Goal:** close the evidence gaps Phase 2 left, on binaries that include the 800BBB50 fix, so W1 and W3 build on verified ground.
- **Work:**
  1. Rebuild `build-cov` and `build-san` from the current sources (the fix is in `game/manual`), then regenerate every coverage profile. Rebuilding invalidates all old profiles by design, so batch all source changes first.
  2. Full `replay_all.sh` bank run on `build-p2` over all captures. **Done** (phase2-1264, 69 captures, 77,323 states, 0 mismatches, bank restored to 907 entries; see W0 results section 13). Not done: a bank run that includes the guided and dense captures behind Phase 2's larger state count.
  3. Planted-condition replay for the residual sides (`runs/phase2-plantwork/group0..4.tsv`, brief in `BRIEF.md`). The counts are reconciled in Starting point; add 800A1CFC and 800BD230, which the tables omit. The five workers stopped on a usage limit, so none has reported. **Done 2026-10-16:** 29 of 31 functions fully covered, 800C1F38 partial, 800A1CFC (waiting function) 30 of 47 rows unreachable in replay; 0 mismatches (W0 results section 16).
  4. Delay-slot audit of the 227 hand-written `.c` files in `game/manual`: list every branch or jump delay slot, flag slots that write a register read on the taken path (`v0`/`v1` results first, as in 800BBB50), and require a replay state on the taken side for each flagged site. Then check whether hex2c output can have the same fault class, which the replay evidence only covers where states exist.
  5. Regenerate `runs/phase2_final_tally.json` so it matches the hand-off numbers.
- **Acceptance:**
  - Bank run: 0 mismatches over the full capture set, with the binary hash recorded.
  - Coverage: fight-path gaps recomputed with matching binary manifests; each of the residual sides is covered with a run id and plant spec, or listed as not plantable with a reason and its end-to-end evidence.
  - Audit: a table of the 227 files with their delay-slot sites and the evidence for each flagged site; any new mismatch is a stop, not a note.
- **Depends on:** your approval to build. It does not need W1.
- **Size:** M to L (rebuilds and replays are mostly waiting; the planted work and the audit are the effort).

### W1. Exact timing in the hybrid build (verification tool)
- **Goal:** with all natives on, every vblank boundary falls in the same game step as in the original, so the full-RAM comparison can run frame by frame.
- **Work:**
  0. **Vblank loss (cause found, fix applied and verified in `build-w1`).** Cause: 80026768, the LZ decompressor, charged as one bulk advance of about 1.55 million cycles (2.7 vblank periods), so several vblank edges collapse into one delivered IRQ. Confirmed both ways: it alone reproduces the loss, and forcing only it back to the original gives vblank offset 0 on all 5,532 fight frames (phase2-1241). Details in `PHASE3_W0_RESULTS.md` section 8. Fix: slice `jojo_native_charge` in 2048-cycle pieces with an interrupt check after each, as `data_shards.c` already does, only when the caller had interrupts enabled. Measured with the fix (phase2-1250): vblank offset 0 on all 5,532 fight frames, natives-off run unchanged, fight start 4466 (was 4464), no timing drift, first content difference still at fight state 571. The isolation runs (section 10 of the W0 results) show the 3-frame early start comes from 8002788C and 8002764C together (both original gives 4469 and 919 states with every frame stamp equal). One state, 571 at fight frame +5184, differs in six bytes in every configuration, including with both forced original, so steps 1 and 2 below do not remove it; it needs its own investigation.
  1. 8002764C: a path cost (base plus a cost per poll iteration) in place of the k16 rate fitted on the 168-cycle success path. Live calls average 110 cycles, and about 2 million cycles go uncharged before the fight.
  2. 8002788C: the same analysis.
  3. General model. Replace `jojo_native_cost`'s mean/k16 with a per-function path cost: reference cycles per state are fitted as the sum of region count times region cost, using the build-cov counters and the reference cycles that replay already measures. Fallback if C regions cannot be fitted exactly: hex2c emits a cost increment per statement from the MIPS address range of each Hex-Rays ctree item.
- **Acceptance:**
  - (a) Per call, on all replay states: the charge is within a stated bound of the reference cycles (proposed: exact on at least 95 percent of states, never more than 1 percent of a frame, which is about 5,700 of about 566,000 guest cycles).
  - (b) All natives on, nine routes: fight start 4469, the vblank frame counter offset 0 on every fight frame, page hashes and fight states identical on every fight frame, and the same irregular-frame list as the baseline.
  - **Update 2026-10-16:** with vblank-keyed input the fight start is equal (4469 on both builds, seven routes) and the vblank offset is 0; the 3-frame offset exists only under the game-frame route (see W0 results section 15). The remaining gap is main-loop stall timing, which makes same-input fights diverge after about 30 to 70 seconds. The rule below was agreed before this was known.
  - **Decided by the user (2026-10-15): (b) is replaced by this rule.** a constant fight-start offset is accepted in the hybrid build (now 3 frames, 4466 against 4469) provided the vblank offset is 0 and every in-fight frame stamp equals the original's. Reason: W1 steps 1 and 2 were measured (see W0 results section 14); no cost-table change brought the start to 4469 without shifting in-fight timing, the instruction cache is not the cause, and the shipped game has no guest clock.
  - (c) The vblank deliveries (raised against delivered, `vblank_rate`) match the natives-off run over the same frames.
- **Depends on:** W0 (comparator and census). W0b is not required first, but any new source change forces a coverage rebuild, so batch W1 source changes with W0b's rebuild.
- **Size:** S for each of the two functions, M for the general fit. If the fallback is needed, L.

### W2. Timing model of the final game (needs your decision, Q1)
The final product has no guest clock. Phase 1 judged exact cycle identity not worth doing for that reason (`PHASE1_REPORT.md`, "Timing"). W1 keeps that verdict for the hybrid build and uses timing as a verification tool. W2 decides what the shipped game does.
- **Option A, virtual frame budget:** the W1 cost counters stay in the native C, and the main loop skips a step exactly when the original would. Slowdown is faithful and the game stays deterministic, because the counters do not depend on host time. The cost is that every later readability rewrite must keep the cost accounting.
- **Option B, fixed step:** one game step per displayed frame. It matches the original on every frame where the original does not lag (W0's census gives the count). It is simpler for rollback and frame data.
- **Fight start:** in the final game, file loads are instant, so the fight start frame cannot be 4469. I propose comparing from the fight start in the final game, and requiring absolute 4469 only in the hybrid build (W1).
- **Acceptance:** A: the final-native run equals the hybrid all-native run frame by frame from the fight start. B: the sequence of game steps is equal step by step.
- **Depends on:** W0 census, W1, and your decision.
- **Size:** M.

### W3. Widen native coverage
- **Goal:** the same "verified" standard as Phase 2 for every function the chosen scope reaches (Q3).
- **Prerequisites (3a, M to L):**
  - IDA databases and Hex-Rays decomp for each new overlay at its load address. The IDA MCP server did not connect in this session, so you need to start it.
  - Overlay hooks keyed by address plus code CRC, because all characters load at the same addresses.
  - A guard CRC taken from each character's own fight image (Phase 2 used one image).
  - A route builder for character, side and stage select, with game-frame routes only (vblank-keyed input drifts when natives are on).
  - A **move-list route** per character, generated from the state tables (0x800CB39C, 0x800CB684) and the animation data, so that coverage is measured by game events and not only by code regions.
- **Waves, in proposed order:**
  1. Training mode (GAMETR, TR_SEL), because W6 lives there.
  2. The other 24 characters, each on both sides, with AI, monkey, KO and move-list routes.
  3. All stages.
  4. VS flow and menus.
  5. Arcade/story.
  6. Super Story and extras, if in scope.
- **Re-open rule:** after each wave, coverage of the 917 is recomputed on the new live profiles. A function with a new uncompared side loses "verified" until it is closed. AC_MAIN, which holds 58 of the 100 end-to-end functions, will take new branches with other characters.
- **Acceptance per wave:**
  - Clean replay plus live-branch coverage for every new native (the Phase 2 standard), with 0 replay mismatches.
  - After W1, all natives on the wave's routes give an identical full-RAM comparison frame by frame.
  - The move-list route reaches every move ID of the character.
- **Depends on:** 3a. The frame-by-frame acceptance depends on W1.
- **Size:** XL. About 4,100 functions remain for a fight-only product and about 9,100 for the whole game. At the Phase 2 rate that is several weeks for fight-only.

### W4. Native data model and readable names (the deferred "later pass", Q2)
- **Goal:** native C stops addressing a PS1 memory map. GuestMem accesses become typed structs (the 0x390-byte object, fight globals, scheduler lists) with field names drawn from observed use. The build gate in HANDOFF needs this, and so do readable data files, rollback state and readable frame data.
- **Method:**
  1. Struct views over the same guest bytes first. This is mechanical, and replay still checks it.
  2. Move storage out of the guest arena.
- **Acceptance:**
  - After every conversion step, the full replay set has 0 mismatches on the same captures.
  - A field map document.
  - A count of GuestMem accesses left per module (target 0 for the fight slice).
- **Depends on:** nothing to start. It can run alongside W3 on the already-verified slice.
- **Size:** L for the fight slice, XL for everything.

### W5. Shell: pixel-perfect scaling and remapping (no dependencies)
- **Scaling:**
  - Integer scale, pixel aspect choice (square pixels or 4:3), and an optional sharp filter for non-integer window sizes.
  - Acceptance: offscreen render checks at 2x to 8x with 0 differing pixels against a nearest-neighbour reference, plus 0 late vblanks in 10,000 frames (the Phase 1 shell had 41 of 9,410).
  - Size: S.
- **Remapping:**
  - Keyboard and GameController, persisted to a settings file, with conflict detection.
  - Acceptance: a route replayed through remapped keys gives a pad-buffer region in the state log identical to the default-key run, and the mapping survives a restart.
  - Size: S.

### W6. Training tools: hitbox viewer first, frame data second
- **Hitbox viewer:**
  - A read-only Metal overlay layer, off by default. It draws the boxes that the native hit test already reads (fighter +361 and +323, hit mode 0x80066CA2; better with W4 names).
  - Acceptance: the state log is identical with the viewer on and off over the nine routes, and on every frame where the hit test reports contact, the drawn boxes overlap.
  - Depends on W0. Size M.
- **Frame data:**
  - Startup, active and recovery per move, taken statically from the 10-byte animation frame records (verified on 39,500 records in Phase 0), plus a live advantage display.
  - Acceptance: for each move on the move-list routes, the frames from input to the first active box in live play equal the static number, and the displayed advantage equals the measured difference in actionable frames.
  - Depends on the W2 decision (step semantics) and on W3 wave 1 and the characters. Size M.

### W7. Asset pipeline: PNG atlases and readable data
- **Goal:** an extractor reads your disc and writes PNG atlases (16x16 4bpp sprite tiles with palettes, 8-bit backgrounds) and readable data files (animation scripts, hitbox tables, palettes, sound bank index). The game loads them through the file layer. This is the same tool Phase 4 needs.
- **Acceptance:**
  - Repacking from PNG and data gives byte-identical originals for every covered file. Phase 0 verified 209 of 250 PACs, so the other 41 must be closed.
  - The game run from the extracted assets has an identical state log and 0 px in the GPU shadow comparison over the routes.
- **Depends on:** the Phase 0 decoders and the file layer. The readable data files depend on W4 names.
- **Size:** L.

### W8. 120 Hz presentation
- **Proposal:** each game frame is presented twice, paced by CAMetalDisplayLink, with input sampled as late as possible. Interpolated in-between frames would invent images and change the pixel look, so they would be opt-in for camera scrolling at most (Q4).
- **Acceptance:**
  - On a 120 Hz display, 0 dropped or tripled game frames in 10,000.
  - Game state identical to a 60 Hz run.
  - Input-to-display latency measured, and no worse than at 60 Hz.
- **Depends on:** W2. The game clock must also stop depending on the translated VSync, which Phase 1 kept (about 3.5 GPUSTAT reads per frame).
- **Open choice:** game speed at the original rate of about 59.83 Hz (exact speed, occasional uneven pacing at 120 Hz) or at 60.00 Hz (0.3 percent faster, even pacing).
- **Size:** M.

### W9. Widescreen (Q4)
- **Constraint:** gameplay must not change. Player separation and screen-edge limits stay at the 4:3 values, and only the view widens.
- **Needs:** native camera, background and culling code for every stage (W3 wave 3), and stage art beyond the 4:3 edges, which is not yet measured per stage.
- **Acceptance:**
  - State log identical to the 4:3 run on all routes.
  - The centre 4:3 crop equals the 4:3 image pixel for pixel, apart from the HUD if it is moved.
  - A per-stage report of the art available beyond 4:3.
- **Size:** L.

### W10. Rollback netcode (optional, last, Q4)
- **Needs:**
  - Deterministic stepping (W2).
  - Cheap state save and restore (W4, or a 2 MB guest-RAM copy while hybrid).
  - Simulation separated from presentation, with no sound or draw side effects during resimulation.
  - All fight code native (W3).
  - A transport: Network.framework, LAN or direct IP first.
- **Acceptance:**
  - Two local instances under 100 ms simulated round trip, jitter and 5 percent loss have equal per-frame state hashes on every confirmed frame of a 10,000-frame match.
  - An 8-frame resimulation fits in the frame time.
  - A planted divergence is detected within 1 frame.
- **Size:** XL.

## Recommended order

1. Finish W0 (vblank bisection, page policy, the nine-route comparison), then W0b. W5 is deferred by your decision.
2. W1 next, with the vblank-loss fix first. Batch its source changes into W0b's rebuild so the coverage binary is rebuilt once. Then the W2 decision and W2.
3. W3 in waves (training mode first). W4 runs alongside on the verified slice.
4. The W6 hitbox viewer right after W0. Frame data after W2 and W3's training and character waves.
5. W7, with PNG atlases early and data files after W4.
6. W8 after W2.
7. W9 after the W3 stage wave.
8. W10 last.

## Risks in the Phase 2 evidence, and guards

1. **31 functions have 60 uncovered branch rows (the hand-off says 120 sides) never compared on a clean state.** Their end-to-end run used the boot route, one function at a time, and compared only the fight-object block, so those sides are covered only if the boot route runs them. Guard: W0b step 3 (planted replay per side), with end-to-end as a backup only.
2. **The end-to-end check is blind outside 0x1208 bytes**, and it compares distinct states, so a state repeated or missing over time is invisible. Guard: the W0 page-hash comparator, frame by frame once W1 lands. That strengthens all Phase 2 evidence retroactively.
3. **"Verified" holds for one character pair, one stage and nine routes.** Guard: the W3 re-open rule, and move-list routes that measure completeness by game events.
4. **Coverage measures C regions, not MIPS branches**, so full coverage is necessary but not sufficient. Hex-Rays can merge MIPS paths. Guard: a MIPS basic-block trace of the reference in replay, compared against live, as an audit on a sample of functions, and on every function in W3.
5. **Harness blind spots:**
   - INTC state and the vblank counter are not in the entry snapshot.
   - No interrupts are delivered inside a compare span.
   - Device side effects are compared by write counts, not contents (SPU in particular).
   - The 64 KB dead-stack window could hide a write into another thread's live stack, since the thread stacks are 0x801FE000..0x801FF000.
   - Overlay tail-jump bypasses are not ruled out.
   - Guard: the full-RAM end-to-end check (risk 2), a per-function stack window at the measured depth plus a margin, and an independent entry count from the reference trace.
6. **The translator still has latent faults.** Guided capture found three hex2c fault classes late in Phase 2, and W3 multiplies the generated code by 4 to 10. Guard: keep every refusal rule, run guided capture (sancov) and planted replay per wave from the start, and add the MIPS audit (risk 4).
7. **Determinism.** Measured in W0: the natives-off build is bit-identical across three runs (all 512 pages, 10,001 frames) and the all-native build repeats its frame counter across three runs, so the state-log harness is deterministic. The older call-count spread (47,923 to 51,913) was a harness-counter effect and is not the same claim. Rollback needs determinism of the shipped game, not of this harness. Guard: W2 defines stepping that does not depend on host time, and W10's acceptance tests it directly.
8. **The oracle is a model.** "Original" means psxrecomp's translation and its guest-cycle model, never measured against a real PS1. Lag frames and timing are therefore those of the model. Stated, not fixable without hardware.
9. **Every build-cov rebuild invalidates coverage profiles.** Keep the binary hash checks, and batch source changes before rebuilding.
10. **A delay-slot bug class survived Phase 2** (800BBB50). It escaped per-function replay until a caller's states exposed it, so a hand-written function whose slot result is only visible on one path can still hide. Guard: the W0b step 4 audit, then the same check on every hand-written function W3 adds.
11. **All coverage profiles predate the 800BBB50 fix** (`build-cov` and `build-san` were not rebuilt). Guard: W0b step 1 regenerates them before any new coverage claim.
