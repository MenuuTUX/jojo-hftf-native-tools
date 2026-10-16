#!/usr/bin/env python3
"""Read-only static extraction; writes evidence only beside this script."""
from pathlib import Path
import collections
import csv
import hashlib
import json
import struct
import sys

OUT = Path(__file__).resolve().parent
ROOT = OUT.parents[1]
BASE = 0x800DF000
sys.dont_write_bytecode = True
sys.path.insert(0, str(ROOT / "tools-phase0"))
import mips

def hx(value):
    return f"0x{value:08X}"

def digest(path):
    b = path.read_bytes()
    return {"path": str(path.relative_to(ROOT)), "bytes": len(b),
            "sha256": hashlib.sha256(b).hexdigest()}

def extract(name, adjacency, normal, special, pointers, records):
    path = ROOT / "extracted/M" / f"{name}.BIN"
    b = path.read_bytes()
    read = lambda address, count: b[address - BASE:address - BASE + count]
    ptrs = struct.unpack("<26I", read(pointers, 26 * 4))
    result = {"source": digest(path), "load_base": hx(BASE),
              "addresses": {k: {"ram": hx(v), "file_offset": hex(v - BASE)}
                            for k, v in dict(adjacency=adjacency, stage_normal=normal,
                                             stage_special=special, random_pointers=pointers,
                                             player_records=records).items()},
              "adjacency_rows_8_bytes": [list(read(adjacency + i * 8, 8)) for i in range(28)],
              "stage_normal_rows": [list(read(normal + i * 4, 4)) for i in range(14)],
              "stage_special_rows": [list(read(special + i * 4, 4)) for i in range(14)],
              "random_row_pointers": [hx(v) for v in ptrs],
              "random_stages_p1_p2_rng3": [[list(read(p + j * 8, 8)) for j in range(26)]
                                            for p in ptrs]}
    return result

tr = extract("TR_SEL", 0x800E1EBC, 0x800E1E34, 0x800E1E6C, 0x800E1DCC, 0x800E2A58)
vs = extract("VS_SEL", 0x800E22DC, 0x800E2248, 0x800E2280, 0x800E21E0, 0x800E2F54)
for key in ["adjacency_rows_8_bytes", "stage_normal_rows", "stage_special_rows",
            "random_stages_p1_p2_rng3"]:
    assert tr[key] == vs[key], key

excluded = {9, 12, 13, 21}
gated = {18: 0x01000000, 23: 0x00200000, 24: 4, 25: 0x8000}
characters = set(range(26)) - excluded
default_characters = characters - gated.keys()
special_characters = {11, 14, 17}

def paths(start, allowed):
    q = collections.deque([start])
    result = {start: []}
    while q:
        cur = q.popleft()
        for direction, nxt in zip(["up", "down", "left", "right"],
                                  tr["adjacency_rows_8_bytes"][cur][:4]):
            # Avoid gated cells: no emulation of the game's skip/rewrite routine needed.
            if nxt in allowed and nxt not in result:
                result[nxt] = result[cur] + [direction]
                q.append(nxt)
    assert set(result) == allowed
    return {f"{k:02X}": v for k, v in sorted(result.items())}

def stage_next(cell, direction, special):
    """TR DF950..DFA34 / VS DFCB4..DFD94, from initial cell 6."""
    cell += 1 if direction == "right" else -1
    if not special:
        return cell % 14
    if direction == "right":
        return 6 if cell >= 14 else 9 if cell == 7 else cell
    return 13 if cell < 6 else 6 if cell < 9 else cell

def stage_paths(special):
    result = {6: []}
    q = collections.deque([6])
    while q:
        cell = q.popleft()
        for direction in ("left", "right"):
            nxt = stage_next(cell, direction, special)
            if nxt not in result:
                result[nxt] = result[cell] + [direction]
                q.append(nxt)
    return result

stage_navigation = {"normal": stage_paths(False), "special": stage_paths(True)}
assert set(stage_navigation["normal"]) == set(range(14))
assert set(stage_navigation["special"]) == {6, 9, 10, 11, 12, 13}

def stage_summary(allowed, fixed_p2=None):
    explicit, random = {}, {}
    for p1 in sorted(allowed):
        for p2 in ([fixed_p2] if fixed_p2 is not None else sorted(allowed)):
            special = bool({p1, p2} & special_characters)
            table_name = "special" if special else "normal"
            table = tr[f"stage_{table_name}_rows"]
            for cell, row in enumerate(table):
                if cell == 6 or cell not in stage_navigation[table_name]:
                    continue
                for variant, stage in enumerate(row):
                    explicit.setdefault(stage, {"p1": p1, "p2": p2, "stage_cell": cell,
                        "confirm": ["circle", "cross", "tri", "square"][variant],
                        "table": table_name,
                        "stage_moves_from_initial6": stage_navigation[table_name][cell]})
            for rng, stage in enumerate(tr["random_stages_p1_p2_rng3"][p1][p2]):
                random.setdefault(stage, {"p1": p1, "p2": p2, "stage_cell": 6,
                                         "rng_return_low3": rng})
    union = set(explicit) | set(random)
    return {"explicit_count": len(explicit), "explicit_ids": sorted(explicit),
            "random_count": len(random), "random_ids": sorted(random),
            "union_count": len(union), "union_ids": sorted(union),
            "random_only_ids": sorted(set(random) - set(explicit)),
            "explicit_recipes": {str(k): v for k, v in sorted(explicit.items())},
            "random_recipes": {str(k): v for k, v in sorted(random.items())}}

code_estimates = {row[0]: row for row in json.loads((ROOT / "tools-phase0/codesize.json").read_text())}
hidden = {}
for char in sorted(excluded):
    name = f"PL{char:02X}"
    with (ROOT / f"ida/decomp/chars/index_{name}.tsv").open() as f:
        rows = [r for r in csv.DictReader(f, delimiter="\t") if r["segment"] == name]
    estimate = code_estimates[f"M/{name}.BIN"]
    largest = sorted(rows, key=lambda r: int(r["size"]), reverse=True)[:3]
    hidden[f"{char:02X}"] = {"source": digest(ROOT / f"extracted/M/{name}.BIN"),
        "decompiled_function_count": len(rows),
        "functions_larger_than_return_stub": sum(int(r["size"]) > 8 for r in rows),
        "code_estimate_bytes_prologue_to_return": estimate[2],
        "largest_functions": [{"address": "0x" + r["addr"].upper(), "bytes": int(r["size"]),
                               "path": f"ida/decomp/chars/{name}/{r['addr']}.c"} for r in largest],
        "conclusion": "Substantial object/combat code; not an empty or stub-only module. "
                      "Static extraction does not prove normal player input control or VS compatibility."}

data = {"method": "Static bytes + existing Hex-Rays dumps; no game run or build.",
    "modules": {"TR_SEL": tr, "VS_SEL": vs},
    "decoding": {"adjacency": "row=cursor_id*8, direction columns up/down/left/right=0/1/2/3; 255=invalid",
        "stage": "table[stage_cell*4+confirm_variant]; cell6 instead indexes random[p1][p2][sub_80025BF8()&7]",
        "special_table": "Either resolved character ID in decimal {11,14,17}; "
                         "from initial6 only {6,9,10,11,12,13} reachable. Raw rows0..5,7,8 remain dumped but not routable.",
        "stage_navigation_from_initial6": stage_navigation,
        "stage_navigation_provenance": "TR_SEL 800DF950..800DFA34 / VS_SEL 800DFCB4..800DFD94: "
            "special right >=14 wraps6 and7 becomes9; special left <6 wraps13 and6..8 becomes6.",
        "confirm_variants": {"circle": 0, "cross": 1, "tri": 2, "square": 3},
        "input_note": "80011020 swaps the raw pad bytes before complementing; low-nibble face bits are 20/40/10/80 hex.",
        "routing_note": "BFS paths omit gated targets and random cells; skip/rewrite logic cannot alter these edges. "
                        "Paths assume initial resolved cursor IDs00 (P1),0B (P2). Reused VS selection retains old IDs.",
        "rng_note": "Random recipes specify the RNG outcome, not a proven pad-only schedule. "
                    "Variable loading timing makes vblank-only control insufficient proof of a chosen outcome."},
    "state": {"match_p1_id": "0x8006D2D4", "match_p2_id": "0x8006D2D5", "match_stage_id": "0x8006D2D1",
        "main_substate_u16": "0x80066C4C", "training_substates": {"1": "P1", "2": "dummy", "3": "stage", "4": "countdown", "5": "exit"},
        "player_record_stride": 32,
        "record_offsets": {"cursor_id": 18, "resolved_character_id": 5, "locked": 4,
                           "substate": 2, "stage_cursor": 10, "color": 19},
        "vs_stage_owner": "byte[0x800E2F94]&0x7F selects record 0/1",
        "training_control_side": "byte[0x80066C6A]&1",
        "unlock_word": "0x80066730", "unlock_masks_by_character_hex": {f"{k:02X}": hx(v) for k, v in gated.items()}},
    "characters": {"default_selectable_count": len(default_characters), "default_selectable_hex": [f"{v:02X}" for v in sorted(default_characters)],
        "unlocked_selectable_count": len(characters), "unlocked_selectable_hex": [f"{v:02X}" for v in sorted(characters)],
        "excluded_hex": [f"{v:02X}" for v in sorted(excluded)], "excluded_module_evidence": hidden,
        "paths": {mode: {f"from_{start:02X}": paths(start, allowed) for start in [0,11]}
                  for mode, allowed in [("default", default_characters), ("unlocked", characters)]}},
    "stages": {"vs_default": stage_summary(default_characters), "vs_unlocked": stage_summary(characters),
        "training_default_dummy_dio": stage_summary(default_characters, 11),
        "training_unlocked_dummy_dio": stage_summary(characters, 11),
        "not_navigation_reachable_within_0_through_41": sorted(set(range(42)) - set(stage_summary(characters)["union_ids"])),
        "raw_table_only_stage_ids_excluded_by_navigation": [7],
        "raw_table_counts_not_route_counts": {"explicit_normal_and_special_rows_excluding_random": 29,
            "union_with_random_for_selectable_pairs": 34},
        "not_present_in_raw_menu_tables_within_0_through_41": [9,17,19,20,21,22,31,32],
        "scope_note": "Static stage IDs are not names or independent artwork counts. Max menu ID41 establishes at least42 IDs. "
                      "Missing IDs have some exe rendering branches, but a working VS/training route is unproven."}}
(OUT / "selection_tables.json").write_text(json.dumps(data, indent=2) + "\n")

# Preserve actual instructions establishing the meaning of the extracted data.
disassembly = []
for name, ranges in [("TR_SEL", [(0x800DF6A8,0x800DF950),(0x800DF950,0x800DFAD4),
                                  (0x800DFAD4,0x800E0054)]),
                     ("VS_SEL", [(0x800DF3C0,0x800DF778),(0x800DF8EC,0x800DFB38),
                                  (0x800DFCB4,0x800DFE48),(0x800E00E0,0x800E0194)])]:
    b = (ROOT / f"extracted/M/{name}.BIN").read_bytes()
    disassembly.append(f"# {name}, load base {hx(BASE)}, sha256 {hashlib.sha256(b).hexdigest()}")
    for lo, hi in ranges:
        for address in range(lo, hi, 4):
            word = struct.unpack_from("<I", b, address - BASE)[0]
            disassembly.append(f"{address:08X}: {word:08X}  {mips.dis(word,address)}")
(OUT / "selection_tables.asm.txt").write_text("\n".join(disassembly) + "\n")

lines = ["# Selection tables: static evidence", "",
"Extracted locally on 2026-10-16. No game runs, builds, UI interactions, or internet access. "
"Regenerate with `python3 runs/phase3-continuation/extract_selection_tables.py` from ps1-port. "
"The script writes only the three evidence files beside itself.", "",
"## Provenance and decoding", "",
"`selection_tables.json` contains complete bytes, SHA-256 provenance, random matrices, recipes, "
"and paths. `selection_tables.asm.txt` preserves the instructions used to decode them. "
"Both selection overlays load at `0x800DF000`; embedded pointers agree with their code/data offsets.", "",
"| Table | TR_SEL RAM / file offset | VS_SEL RAM / file offset |", "|---|---|---|"]
for key in ["adjacency", "stage_normal", "stage_special", "random_pointers", "player_records"]:
    a,b=tr["addresses"][key],vs["addresses"][key]
    lines.append(f"| {key} | {a['ram']} / {a['file_offset']} | {b['ram']} / {b['file_offset']} |")
lines += ["", "Grid edges: 28 rows × 8 bytes; first four columns are up/down/left/right; FF means invalid. "
"Rows indexed by character ID, not screen coordinates. IDs 1A/1B are random cells. "
"BFS paths in JSON use only valid direct edges into selectable IDs, avoiding unlock-dependent rewrites.", "",
"Stage cell 6 is random. Other cells index a four-byte row; circle/cross/triangle/square choose columns 0/1/2/3. "
"Either character ID 0B/0E/11 selects the special table. From initial cell 6 its reachable cells are only "
"{6,9,10,11,12,13}: right >=14 wraps to6, 7 becomes9; left <6 wraps to13, 6..8 becomes6. "
"Normal navigation reaches all14 cells. The special table's rows0..5 and7/8 are retained as static data, not route recipes. "
"Random uses `pointers[p1][p2*8+(sub_80025BF8()&7)]`. "
"The two overlays have identical adjacency, explicit-stage and random-stage data.", "",
"## Characters", "",
"18 selectable with all four unlock bits clear; 22 with all set. "
"Gated IDs 12/17/18/19 use masks 01000000/00200000/00000004/00008000 in word 80066730. "
"IDs 09/0C/0D/15 have all-FF adjacency rows and are explicitly skipped by random portrait cycling.", "",
"These four modules are not empty/stub-only. They contain substantial code and object handlers. "
"That proves implementation exists, not that they accept ordinary player input or work in VS without their original encounter setup.", "",
"| Module | File bytes | Prologue/return code estimate | Decompiled A functions | Functions >8 bytes |", "|---|---:|---:|---:|---:|"]
for ch,h in hidden.items():
    lines.append(f"| PL{ch} | {h['source']['bytes']} | {h['code_estimate_bytes_prologue_to_return']} | {h['decompiled_function_count']} | {h['functions_larger_than_return_stub']} |")
lines += ["", "Examples: PL0C `800df10c.c` installs 29 handler pointers and initializes object state; "
"PL0D `800df070.c` installs 28 handler pointers and initializes object/animation state; "
"PL15 `800df7ec.c` and `800df980.c` implement movement, collision/landing and animation state changes; "
"PL09 has 142 decompiled functions including 1360-byte `800e2ad0.c`, a movement/attack state machine. "
"PL09 `800df1b0.c` has suspicious leading pseudocode (`syscall`, uninitialized locals), so it is not used as control-flow proof. "
"All examples reside in `ida/decomp/chars/PLxx/`. Code estimates come from `tools-phase0/codesize.json`; "
"counts from each `index_PLxx.tsv`. Estimates are heuristic, not exact instruction ownership.", "",
"## Stage counts", "",
"| Route family | Explicit choice IDs | Random IDs | Union IDs |", "|---|---:|---:|---:|"]
for label,key in [("VS, default18", "vs_default"),("VS, unlocked22", "vs_unlocked"),
                  ("Training, default18, Dio dummy", "training_default_dummy_dio"),
                  ("Training, unlocked22, Dio dummy", "training_unlocked_dummy_dio")]:
    s=data["stages"][key];lines.append(f"| {label} | {s['explicit_count']} | {s['random_count']} | {s['union_count']} |")
lines += ["", "Training can select its dummy through main substate 2; the Dio rows above describe existing routes, "
"which bypass dummy selection via START. Selecting other dummies permits the same 33-stage navigation-reachable union as VS.", "",
"Explicit stage IDs (decimal): " + ", ".join(map(str,data["stages"]["vs_default"]["explicit_ids"])) + ".", "",
"Random-only extra IDs: 18,38,39,40,41. Each JSON recipe records one character pair and required RNG low-three-bit outcome. "
"These are table-reachable outcomes, not verified deterministic pad schedules. "
"A deterministic route must establish/observe that RNG outcome or record a proved input schedule on clean state. "
"Do not silently count a random recipe as a completed route.", "",
"Stage ID7 occurs only in special raw row4 (square), which cannot be reached from initial stage cell6. "
"It was incorrectly counted in the earlier34 raw-table union; the corrected navigation-reachable union is33. "
"IDs 9,17,19,20,21,22,31,32 are absent from both explicit and random tables. "
"The executable has rendering handling for some (e.g. `ida/decomp/fight/TEXT/800297ac.c`, "
"`800299fc.c`, `80029f70.c`). Their encounter origins and working VS/training compatibility are not established. "
"33 is the static navigation-reachable menu union, not proof that every stage in the whole game is covered. "
"The correction is supported by original instructions at TR_SEL800DF9B8..800DFA34 and VS_SEL800DFD18..800DFD94, "
"preserved in selection_tables.asm.txt.", "",
"## Runtime state and candidate route procedure", "",
"Final match bytes: P1=8006D2D4, P2=8006D2D5, stage=8006D2D1. "
"`ida/decomp/fight/TEXT/8001a600.c:14-26` passes these through the real loaders. "
"`8001c7fc.c:23-32` selects each character's descriptor from 80059FE8. "
"`8001a6f4.c:6` selects stage art from 80059EFC.", "",
"Per-player selection record stride 20 hex; offsets 12 hex=cursor,05=resolved ID,04=locked,02=substate, "
"0A=stage cursor(default 6),13=color. Main substate u16 at 80066C4C; Training 1=P1,2=dummy,3=stage,4=countdown,5=exit. "
"VS stage-owner byte 800E2F94&7F chooses record 0/1. Training controller side=byte 80066C6A&1.", "",
"1. Follow the existing measured boot-to-mode routes in `runs/phase3-w3/menus/menu_map.md`.",
"2. Apply a JSON character path with separated button pulses; verify record cursor/resolved IDs before confirming. "
"VS confirmation enters health selection; another face-button confirmation advances it. START shortcuts the remaining selections.",
"3. For explicit stages, reach the owning player's stage substate, move left/right from cell 6, "
"then confirm with the recipe's face button. For Training confirm P1 then dummy before stage. "
"Check final globals and loaded module bytes before treating a route as valid.",
"4. For excluded characters or missing stage IDs, use separately documented encounter routes or explicitly labeled planted fixtures. "
"Do not describe RAM planting as menu reachability.", "",
"All route paths/recipes here are static candidates; live validation remains required.", ""]
(OUT / "selection_tables.md").write_text("\n".join(lines))
print(json.dumps({"files": ["selection_tables.json","selection_tables.md","selection_tables.asm.txt"],
                  "characters_default":18,"characters_unlocked":22,
                  "explicit_stage_ids":data["stages"]["vs_default"]["explicit_count"],
                  "menu_stage_union":data["stages"]["vs_default"]["union_count"],
                  "hidden_modules_nonempty":list(hidden)}, indent=2))
