# Phase 0 summary (one page)

Authoritative detail: `PHASE0_REPORT.md`. How to check it: `PHASE0_REVIEW.md` (guide), `PHASE0_CLAIMS.md` (register), `tools-phase0/verify_all.py` (scripted checks, all pass).
"Measured" means checked against the disc or recorded RAM. Estimates are marked.

## What the game is made of
- **Disc:** 1,075 files, 580 MB: one 565 KB executable, 306 overlays (code and data), 750 asset containers, 12 XA audio files (46 minutes), padding. One data track, no CD audio. Files are found by index through a table in the executable.
- **Executable:** about 278 KB of code. The upper 125 KB (estimate) is Sony SDK; the lower 150 KB is Capcom's engine.
- **Fight engine** (`AC_MAIN`, 493 functions at least): one per-frame function (`0x800A789C`). Fighters are updated by direct calls (`0x800AE550` -> `0x800AE58C` -> `0x800AE678`, then shared state tables `0x800CB39C` and `0x800CB684`). Child objects and effects (Stands, projectiles) are updated by a **43-instruction scheduler** over lists whose behavior is a function pointer from tables. A hit-stop counter freezes each fighter unless obj `+0x202` is set; scheduler list 6 keeps running and the other lists stop. Everything on screen is one 0x390-byte object type.
- **Characters:** 26 modules. The fighter state machine is shared code in AC_MAIN (unread). Each character module adds child-object behavior (PL00: 22 handlers, 1,137 instructions) and move data. Moves are **animation bytecode** (data) run by a roughly 300-instruction interpreter in the executable; frame records are 10 bytes (verified on 39,500 records in all 26 modules).
- **Art:** sprites are 16x16 tiles, 4 bits per pixel, byte-LZ compressed, addressed by cell tables; backgrounds are 8-bit images with a word LZ; menus stream raw rectangles into VRAM. **Verified by rendering Jotaro in five costume palettes.**

## Solved (measured or read, see claims register)
Disc map, file table, PAC loader, main loop, fight frame order, scheduler and fighter driver path, object model and key fields, animation VM, hit test and push test structure, all sprite and background decoders (209 of 250 PACs verified, 439,777 tiles, 253 images), sound bank path (Sony VAB), XA layout, overlay-to-executable interface (218 functions), **Phase 1 interface size (142 Sony-zone functions called directly)**, code size (12,923 functions measured in overlays, lower bound).

## Corrected this pass
Corrected after review: fighters are updated by the AC_MAIN driver and state tables, not the scheduler; frame-order wording; slice size; palette count. Retracted "8 percent of records are longer than 10 bytes". Fixed sprite tile order. Replaced the 187 of 189 sprite figure. Corrected the HIT table address, two function roles, 26 modules.

## Open (what each blocks)
- Fighter state machine (two tables in AC_MAIN) and CPU-opponent logic: unread. Blocks exact gameplay reproduction and the real slice size (now about 1,100 to 1,400 functions).
- Meaning of the attack-row and hit-row bytes (damage, hit-stun, knockback) and combo/cancel bookkeeping: blocks exact combat reproduction in the Phase 2 slice.
- A few small asset formats (7 raw bitmaps, 6 odd menu PACs, tiny tables): block the full asset pipeline, not the slice.
- Nothing yet measures how close a rewrite is to the original; that needs the differential-test harness (first Phase 2 task).

## How big Phase 2 looks (estimate from measured counts)
About **10,000 functions** (2.8 MB of unique code). Vertical slice (engine core + `AC_MAIN` + one character + one stage) about 1,150 functions. Fight-only product about 5,000. The scheduler-plus-pointer-table design allows replacing one handler at a time while the rest keeps running.

## Decision needed (after the independent review)
Start Phase 1 (native platform layer, about 150 to 200 Sony-zone functions plus renderer, audio, file layers)? Make the one-versus-one slice the first Phase 2 target?
