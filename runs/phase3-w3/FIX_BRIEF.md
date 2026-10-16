# Brief: hand-write mismatching W3 natives (author only)

Project root: `.` (not a git repo; never run git; never pkill/killall).
You WRITE FILES ONLY. Do not build, do not launch the game, do not run regen scripts: the coordinator batches regeneration,
builds and replays. Never edit generated files (`game/gen_*`, `hybrid/jojo_game_*`, `game/manual.json`, `game/manual.h`,
`game/manual_*.json`).

## Inputs per function (group G, segment SEG, address A)

- Mismatch details: `grep -h 'JOJO_DIFF MISMATCH fn=0xA' runs/<replay run>/replay*/run.log` (replay runs are listed in
  `runs/phase3-w3/wave/tally.json` "runs"; find the ones with your function). The `jojo_diff_A_call1_ref.bin` / `_nat.bin` files in
  the replay run dir are RAM images of the first mismatching call (reference and native).
- Generated C (wrong): `game/gen_<g>.c`, function `fn_<SEG>_A` (and `_body`).
- Hex-Rays pseudocode: the view the group was generated from (`ida/decomp/view_*/` index.tsv rows name the segment; character
  dumps are in `ida/decomp/chars/<SEG>/<a>.c`, mode/menu dumps in `ida/decomp/modes/<SEG>/`; lower-case 8-hex file names).
- The original MIPS (the authority): the module file `extracted/M/<SEG>.BIN` loads unrelocated at its base (slot A characters and
  VS_SEL/TR_SEL/MENU 0x800DF000, slot B characters 0x800F4800, GAMETR/GAMEVS 0x800A1800, AC_TWOP 0x800A3C00; see
  `tools-phase0/iface.py`). Disassemble with `tools-phase2/disasm.py` (read its usage) from offset A - base, for the function size
  in the view's index.tsv.

## What to write

For each function: `game/manual/<SEG>/<A>.c` and `game/manual/<SEG>/<A>.json`, following the existing examples
`game/manual/GAMETR/800A2F6C.*` (module-qualified) and `game/manual/800BBB50.*` (style, comments, `RD8/RD16/RD32/WR*`, `m->call4`).
- Name `man_<SEG>_<A>`; json keys seg, name, nargs, ret, v0in, status "written", why (one or two sentences: what the generated C got
  wrong and what the MIPS does).
- Translate from the MIPS, not from Hex-Rays. Branch delay slots run on both paths of a branch (the 800BBB50 bug: a slot that writes
  `$v0` changes the return value on the taken path). Keep every guest memory access, in order, with the same widths and signedness.
  Calls: arguments exactly as the MIPS leaves `$a0..$a3` at the `jal`; return `$v0` as the MIPS leaves it.
- If a function cannot be written faithfully (self-modifying code, a jump into the middle of another function, an unknown callee
  convention), write no file; report it with the reason.

## Report (under 250 words)

Per function: written / not written, the root cause in one phrase, and anything you are unsure of. List the files written.
