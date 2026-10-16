# Pass 6 working notes (facts found while closing Phase 0; folded into PHASE0_REPORT.md later)

All reproducible with scripts in this directory. Run with `python3 -I <script>` from `tools-phase0/`.

## Assets
- S1 sprites: `verify_sprites.py` -> 209 of 250 PACs that have a 0x08xx entry have a (table, pool) pair that passes all four structural checks
  (table self-consistent, mask popcount == tile_count, every tile decodes to 128 bytes, tiles tile the pool exactly). 439,777 distinct tiles, 28,699 cells.
  Roles are NOT fixed by tag: KPLN00 uses table=0x0802, pool=0x0801; KACCNT00 uses table=0x0801, pool=0x0800.
- Correction of section 21: tile order inside a cell piece is column-major (outer loop over w, inner over h), and the mask is MSB-first. Earlier "row-major, 1 bit per tile LSB first" was wrong
  (it was only right when all tiles were present). Source: emitter 0x800216DC (outer loop count = byte 2 of the record, inner = byte 3; mask byte tested with andi 0x80 then shifted left).
- S2 pixel meaning: `render_sprite.py KPLN00` renders Jotaro correctly with 4bpp (low nibble = left pixel) and the 16-colour palettes in the 0x0803 entry (32 bytes each, BGR555, index 0 transparent).
  Palette 0 = default costume, 1 = red alt, 2 = ice, 3 = black, 4 = white. Images in `out/`.
- I1 `verify_images.py`: the word LZ (exe 0x80026768) decodes 253 entries to exactly-sized valid 8-bit TIMs: 240 in tag 0x0122, 1 in 0x0123, 12 in the three *_SND PACs (KJO_SND, KKA_SND, KPO_SND: tags 0x800/0x801/0x802/0x81f). 153 more entries are plain TIMs.
  The other "decodes to an end marker" cases (151) are spurious: output is tiny relative to input.
- 0x02xx family: read from loader 0x80018480/0x80018FEC: raw data streamed into VRAM through LoadImage in chunks, rectangle from the 28-byte row at 0x80059610. No decompression. (READ)
- Of the 41 PACs with a 0x08xx entry but no verified pair, most hold only palettes (0x803/0x804). Real unresolved: KSSEL, KLMENU, LPOKE (cell table 0x808/0x809 with the pool in a 0x02xx raw entry), MN02_2, MN03, MN05_2 (tables 0x819..0x821). Small.

## Fight engine architecture (MEASURED by disassembly + live RAM)
- `0x800A789C` (AC_MAIN) is the per-frame fight function (173 instr). It has no direct caller (installed through a callback).
  Order: 0x80024C7C, 0x800A7B50, [mode 3: 0x800A2138], then either a hit-stop branch (counter at 0x80066CB1; while it counts down only scheduler list 6 runs, plus input 0x800AE550 in some cases)
  or the normal branch: input 0x800AE550, 0x800A7DB8, effect loop 0x800293AC, scheduler lists 2,3 (depending on bits of 0x80066CB0), 4 (or 5), 6, 7, then 0x800A7630; [mode 3: 0x800A1D68, 0x800A54F0, 0x800A1F34].
- Scheduler `0x80029300(list_id)` (43 instr): list head table at 0x80073B40, nodes linked at +0x5C, node byte 0 = active, byte 2 = type; handler = word at 0x8005AA8C + 4*(hw[0x8005AA4C + 2*id] + type); called with the node as a0.
  `0x800293AC` (34 instr): 24 slots of 40 bytes, handler = word at 0x8005AF0C + 4*type.
- Dispatch tables in the live RAM dump: list 0/1/7 (base 0): 62 handlers (28 AC_MAIN, 25 character module slot A, 9 exe); list 8: 23 handlers; list 6: 19; lists 2..5 (players): filled at load time from the character modules (slot A for P1 lists 2 and 4, slot B for P2 lists 3 and 5).
- Player behaviour function in PL00 (0x800E6738, 15 instr) is just a state dispatch: `table[obj.byte5](obj)`, table at 0x800E7E5C: 22 state handlers, 1,137 instructions in total. Handlers set up Stand objects, call set_anim (0x800268BC) and tick (0x80026A04).
  So per-character logic is small; the moves are animation bytecode (data) run by the exe VM.
- Damage: 36 store sites to +0x16A in AC_MAIN (plus a few in AC_ONEP, AC_TWOP, GAMETR, SS_JUG, SS_JUS, SS_LOVE, PL02, PL09). Hit resolution `0x800A9828` copies fields of a 48-byte attack row
  (descriptor +0x12C -> +0x18, indexed by obj+0x138) into the defender; `0x800A9280` is a contact-hit loop over the enemy list (hit test `0x800AA8E8`, apply `0x800AABEC`, hardcoded -10 damage).

## Animation census (A2)
- `animwalk.py`: fault-free streams in all 26 PLxx modules: 36,326 FRAME records of length 10, 3,138 FRAME_SHORT of length 6, 46 odd records of about 39,500 (0.12 percent), checked to be spill into pointer tables.
  RETRACTION: the earlier claim "about 8 percent of frame records are longer than 10 bytes" was wrong (noise from walking into tables).
