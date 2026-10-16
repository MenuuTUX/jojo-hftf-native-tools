# Menu map: boot to Training fight (VS not reached)

All runs headless, natives off, debug port 59xx, empty memory card unless noted, JOJO_SAVE_DIR per run.
Frame numbers are guest vblank frames from the route. Screenshots are in this folder (copies of run files).

## Route to Training (measured, route_training.json)

| Frame | Button | Screen effect (measured) |
|---|---|---|
| 2650 | start (6) | Title / press-start. Boot route press. |
| 2800 | cross (6) | Boot route press (its effect not measured). |
| 3000 | up (6) | Boot route press (effect not measured). |
| 3100 | cross (6) | Mode menu seen in explore4 and explore5 screenshots. |
| 3500 | cross (6) | Kept from boot_fight_a. Removing it was not tested. |
| 3950 | down (6) | Mode menu cursor moves down. |
| 4050 | down (6) | Cursor on TRAINING (explore16 shot_04454 grid after cross). |
| 4150 | cross (6) | TRAINING selected: TRAINING SELECT grid appears (by 4454). |
| 5100 | right (6) | Cursor moves from Jotaro (row 0 col 0) to Polnareff (row 0 col 1). |
| 5250 | cross (6) | P1 = POLNAREFF (name label changes, explore17). |
| 5500 | start (6) | "Press start to fight" accepted: Now Loading at 5807. |
| ~6214-6402 | (none) | Stage + round intro. Fight HUD by 6402. Exact fight-start frame NOT MEASURED (between these two screenshots). |
| 6500-8380 | cross/square/tri/circle (4 frames) every 20 frames | Attacks in fight. Route ends 8453. |

Result: P1 Polnareff (Silver Chariot stand visible) vs P2 Dio (dummy in Training). Fight-object block at 0x800CD268 is non-zero at frame 8453 (159 of 1024 bytes nonzero; the first 16 bytes are non-zero too).

## Mode menu (measured)

Layout: left column SP STORY, ARCADE, VS MODE, TRAINING; right column ?????? (locked), ??????, OPTION. Bottom panel shows the description.
Order of cursor stops on down-presses (observed): SP STORY -> ARCADE -> TRAINING -> SP STORY. VS MODE was never highlighted in about 14 probes (up/down/left/right, 2-6 frame presses). Lead reported that cross on SP STORY goes to a black "Now Loading" (explore6 shot_04315, not re-checked by me).
Some presses were lost or late (for example down at 3950 and 4050 in explore9 did not show two steps), so press timing matters.

Screens:
- title_or_prestart_02652.png (boot)
- mode_menu_sp_story_highlight_f4007.png, mode_menu_training_highlight_f4094.png, mode_menu_option_highlight_f4400.png

## Save card (measured)

- Empty card: boot goes straight to the mode menu via the route above.
- Card with a JoJo save (runs/phase1-145/ref/saves/card1.mcd): shows a load screen "JOJO'S VENTURE LOAD" (slot 1 STAGE 3 JOJOABILITY 20, slots 2-3 NO DATA, NEW GAME). Cross on NEW GAME (4250) goes to Now Loading and then the mode menu. Cursor and mode menu behave the same. Not used for the routes.
- load_slot_screen_f3903.png, load_slot_new_game_cursor_f4210.png, boot_jojos_venture_load_f3603.png

## Training select (measured)

- Grid is 6 columns x 4 rows (24 cells). Cells with a silhouette or "?" are not selected in the Training grid (only some portraits are). P1 cursor starts on row 0 col 0 (Jotaro).
- Moves: right = +1 column (confirmed: Jotaro -> Polnareff at row 0 col 1). Other directions not mapped beyond this.
- Cross confirms P1. P2 is preset to DIO (the Training dummy); no P2 join was needed.
- Stage bar: a row of stage thumbnails with a "?" random cell; the cursor was not moved. Start (5500) went straight to loading, so the stage was taken at the default cursor (not measured which).
- training_select_grid_p1_jotaro_f4454.png, training_select_p1_polnareff_f5466.png, training_loading_f5807.png, training_fight_f6402.png, training_fight_f7302.png

## VS MODE (REACHED with port-2 pad, build-w1, JOJO_ROUTE_P2)

- Cause of the earlier skip: VS MODE is greyed out (skipped by the cursor) while port 2 has no device. With JOJO_ROUTE_P2 set, the cursor stops on VS MODE (vs_x2 shot_04361: "VERSUS MODE: This mode is optimized for 2 player, head to head play"). Measured.
- Route to VS: same port-1 boot as Training, plus down 4150, down 4300, cross 4500 (VS MODE). P2 file empty at this point.
- PLAYER SELECT grid: same 6x4 grid as Training. P1 cursor starts on Jotaro, P2 cursor on Dio (row 0 col 5). P1: right 5100, cross 5250 = Polnareff.
- P2 (port-2 file): down 5400, left 5500 (cursor to D'Bo), cross 5600 = lock D'Bo. P2 start also locks the highlighted cell (an early test with start at 5400 locked Dio).
- Fight load: P1 start 5950 (after both locked) -> Now Loading. Fight with both players attacking.
- Fight-start frame: NOT STABLE across runs. vs_try2 shows fight HUD at 6401; vs_rep3 (same route) still "Now Loading" at 6213 and 6410 and fight at 6608; vs_hud2 still loading at 6449. Sampled fight block 0x800CD268 populated from ~6048 (not a fight flag in VS). Use ~6400-6600.
- Fight lasted through 9707 in vs_try2 (rounds cycled as KOs happened). Attacks: port 1 cross/square/tri/circle every 20 frames from 6450; port 2 same from 6460 offset by 2 steps.
- Resident modules during the fight (which_mods_p2.py, 6600 and 9000): AC_MAIN, AC_TWOP, GAMEVS, PL03 (slot A), PL08X (slot B). Character mapping of PL03/PL08X not verified (GUESS only).
- Screenshots: vs_player_select_f4653.png, vs_player_select_p2_dbo_f5610.png, vs_fight_f6401.png, vs_fight_f7005.png, vs_fight_rep3_f6608.png, vs_mode_highlight_f4361.png
- Files: route_vs.json (port 1), route_vs_p2.txt (port 2). Run dirs: vs_try2 (fresh replay), vs_rep3 (replay), vs_x2..vs_x5 (probes). Discarded probe files: route_vs_p2_probe1.txt, route_vs_p2_probe2.txt.

## Stage select

Not separately measured. Start at the Training grid went straight to loading; stage choice is the cursor on the stage bar (default cell). Not measured.
