Plan Phase 3 of the JoJo HFTF Apple-native rebuild. Planning only: no builds, no game runs, no code changes until I approve the plan.

Read first, in this order:
1. ~/Developer/High Priestess/AGENTS.md (project rules: no git, never pkill/killall, ask before installs, JOJO_SAVE_DIR for every test run, never hand-edit generated gen_*.c or JoJoPS1/psxrecomp, run `graphify update .` from ~/Developer/High Priestess after tracked-file changes).
2. ps1-port/HANDOFF.md, section "Plan" (Phase 3 = modernization: pixel-perfect scaling, widescreen, 120 Hz presentation, remapping, asset pipeline with PNG atlases and readable data, optional rollback netcode, training-mode frame data and hitbox viewer; Phase 4 = close-out).
3. ps1-port/PHASE2_PROGRESS.md, the last four sections (step 9 result, `e2e_route.py`, "Phase 2 closed", "Phase 2 hand-off to Phase 3").
4. ps1-port/runs/phase2_final_tally.json (per-function evidence classes).
5. ps1-port/PHASE2_DESIGN.md (harness, glue, cost model, fibers) as reference.

Where Phase 2 ended (measured):
- 918 game functions run natively in live 1v1 play. 917 are verified. 864 by clean per-call replay covering every branch the nine live routes execute (7 more through their callers' replays), 16 waiting functions whose every live branch compared clean, and the rest by replay plus a one-function end-to-end run identical over 919 fight states. Zero replay mismatches in the final runs (about 160k states) apart from one real bug found and fixed (800BBB50 delay slot); the full regression after that fix compared 77,263 states with 0 mismatches.
- Moved to Phase 3 by my decision: 8002788C and 8002764C. Their logic matches, but the fight starts 5 and 2 frames early when they run natively, because the native cost model charges a mean cycle cost per call (game/cycles.tsv, hybrid/jojo_game_glue.h jojo_native_cost). Exact guest timing is a Phase 3 item.
- Phase 2 backlog to fold into the plan (PHASE2_PROGRESS.md, "Phase 2 hand-off to Phase 3"): 120 residual branch sides in 29 functions that are identical end to end but not yet replay-compared (runs/phase2-plantwork/) and an audit of all hand-written game/manual functions for branch-delay-slot return values (a bug class found in the last pass).
- The game still runs on the psxrecomp runtime with translated code for everything outside the verified slice. Readable names and structure for the native C were deferred ("a later pass").

What I want from you:
1. A Phase 3 plan as a numbered list of workstreams, each with: goal, the measurable acceptance check (what run proves it), dependencies, and a rough size. Include:
   - Exact timing (8002788C, 8002764C, then the general cost model) so an all-native fight matches the original frame for frame, since rollback netcode and frame data both need it.
   - Widening native coverage beyond the 1v1 slice (other characters, stages, modes), reusing the Phase 2 pipeline (capture, replay, coverage, guided and planted-condition capture).
   - The HANDOFF modernization items, ordered by what depends on what.
2. Your recommendation for the order of work, and which items need a decision from me.
3. Risks: what in the Phase 2 evidence is weakest (for example end-to-end-only branches, coverage measured on nine routes) and how Phase 3 should guard against it.

Ask me questions where a decision is mine. Keep updates short, give measured numbers, and write prose without em dashes.
