# Selection tables: static evidence

Extracted locally on 2026-10-16. No game runs, builds, UI interactions, or internet access. Regenerate with `python3 runs/phase3-continuation/extract_selection_tables.py` from ps1-port. The script writes only the three evidence files beside itself.

## Provenance and decoding

`selection_tables.json` contains complete bytes, SHA-256 provenance, random matrices, recipes, and paths. `selection_tables.asm.txt` preserves the instructions used to decode them. Both selection overlays load at `0x800DF000`; embedded pointers agree with their code/data offsets.

| Table | TR_SEL RAM / file offset | VS_SEL RAM / file offset |
|---|---|---|
| adjacency | 0x800E1EBC / 0x2ebc | 0x800E22DC / 0x32dc |
| stage_normal | 0x800E1E34 / 0x2e34 | 0x800E2248 / 0x3248 |
| stage_special | 0x800E1E6C / 0x2e6c | 0x800E2280 / 0x3280 |
| random_pointers | 0x800E1DCC / 0x2dcc | 0x800E21E0 / 0x31e0 |
| player_records | 0x800E2A58 / 0x3a58 | 0x800E2F54 / 0x3f54 |

Grid edges: 28 rows × 8 bytes; first four columns are up/down/left/right; FF means invalid. Rows indexed by character ID, not screen coordinates. IDs 1A/1B are random cells. BFS paths in JSON use only valid direct edges into selectable IDs, avoiding unlock-dependent rewrites.

Stage cell 6 is random. Other cells index a four-byte row; circle/cross/triangle/square choose columns 0/1/2/3. Either character ID 0B/0E/11 selects the special table. From initial cell 6 its reachable cells are only {6,9,10,11,12,13}: right >=14 wraps to6, 7 becomes9; left <6 wraps to13, 6..8 becomes6. Normal navigation reaches all14 cells. The special table's rows0..5 and7/8 are retained as static data, not route recipes. Random uses `pointers[p1][p2*8+(sub_80025BF8()&7)]`. The two overlays have identical adjacency, explicit-stage and random-stage data.

## Characters

18 selectable with all four unlock bits clear; 22 with all set. Gated IDs 12/17/18/19 use masks 01000000/00200000/00000004/00008000 in word 80066730. IDs 09/0C/0D/15 have all-FF adjacency rows and are explicitly skipped by random portrait cycling.

These four modules are not empty/stub-only. They contain substantial code and object handlers. That proves implementation exists, not that they accept ordinary player input or work in VS without their original encounter setup.

| Module | File bytes | Prologue/return code estimate | Decompiled A functions | Functions >8 bytes |
|---|---:|---:|---:|---:|
| PL09 | 45132 | 26116 | 142 | 123 |
| PL0C | 46320 | 23648 | 147 | 139 |
| PL0D | 26262 | 10572 | 80 | 72 |
| PL15 | 14892 | 9428 | 49 | 42 |

Examples: PL0C `800df10c.c` installs 29 handler pointers and initializes object state; PL0D `800df070.c` installs 28 handler pointers and initializes object/animation state; PL15 `800df7ec.c` and `800df980.c` implement movement, collision/landing and animation state changes; PL09 has 142 decompiled functions including 1360-byte `800e2ad0.c`, a movement/attack state machine. PL09 `800df1b0.c` has suspicious leading pseudocode (`syscall`, uninitialized locals), so it is not used as control-flow proof. All examples reside in `ida/decomp/chars/PLxx/`. Code estimates come from `tools-phase0/codesize.json`; counts from each `index_PLxx.tsv`. Estimates are heuristic, not exact instruction ownership.

## Stage counts

| Route family | Explicit choice IDs | Random IDs | Union IDs |
|---|---:|---:|---:|
| VS, default18 | 28 | 32 | 33 |
| VS, unlocked22 | 28 | 32 | 33 |
| Training, default18, Dio dummy | 11 | 14 | 15 |
| Training, unlocked22, Dio dummy | 11 | 15 | 16 |

Training can select its dummy through main substate 2; the Dio rows above describe existing routes, which bypass dummy selection via START. Selecting other dummies permits the same 33-stage navigation-reachable union as VS.

Explicit stage IDs (decimal): 0, 1, 2, 3, 4, 5, 6, 8, 10, 11, 12, 13, 14, 15, 16, 23, 24, 25, 26, 27, 28, 29, 30, 33, 34, 35, 36, 37.

Random-only extra IDs: 18,38,39,40,41. Each JSON recipe records one character pair and required RNG low-three-bit outcome. These are table-reachable outcomes, not verified deterministic pad schedules. A deterministic route must establish/observe that RNG outcome or record a proved input schedule on clean state. Do not silently count a random recipe as a completed route.

Stage ID7 occurs only in special raw row4 (square), which cannot be reached from initial stage cell6. It was incorrectly counted in the earlier34 raw-table union; the corrected navigation-reachable union is33. IDs 9,17,19,20,21,22,31,32 are absent from both explicit and random tables. The executable has rendering handling for some (e.g. `ida/decomp/fight/TEXT/800297ac.c`, `800299fc.c`, `80029f70.c`). Their encounter origins and working VS/training compatibility are not established. 33 is the static navigation-reachable menu union, not proof that every stage in the whole game is covered. The correction is supported by original instructions at TR_SEL800DF9B8..800DFA34 and VS_SEL800DFD18..800DFD94, preserved in selection_tables.asm.txt.

## Runtime state and candidate route procedure

Final match bytes: P1=8006D2D4, P2=8006D2D5, stage=8006D2D1. `ida/decomp/fight/TEXT/8001a600.c:14-26` passes these through the real loaders. `8001c7fc.c:23-32` selects each character's descriptor from 80059FE8. `8001a6f4.c:6` selects stage art from 80059EFC.

Per-player selection record stride 20 hex; offsets 12 hex=cursor,05=resolved ID,04=locked,02=substate, 0A=stage cursor(default 6),13=color. Main substate u16 at 80066C4C; Training 1=P1,2=dummy,3=stage,4=countdown,5=exit. VS stage-owner byte 800E2F94&7F chooses record 0/1. Training controller side=byte 80066C6A&1.

1. Follow the existing measured boot-to-mode routes in `runs/phase3-w3/menus/menu_map.md`.
2. Apply a JSON character path with separated button pulses; verify record cursor/resolved IDs before confirming. VS confirmation enters health selection; another face-button confirmation advances it. START shortcuts the remaining selections.
3. For explicit stages, reach the owning player's stage substate, move left/right from cell 6, then confirm with the recipe's face button. For Training confirm P1 then dummy before stage. Check final globals and loaded module bytes before treating a route as valid.
4. For excluded characters or missing stage IDs, use separately documented encounter routes or explicitly labeled planted fixtures. Do not describe RAM planting as menu reachability.

All route paths/recipes here are static candidates; live validation remains required.
