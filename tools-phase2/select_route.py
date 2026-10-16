#!/usr/bin/env python3
"""Generate static candidate menu routes; validate timing and identities live before use."""
import argparse
from collections import deque
import json
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parents[1]
TABLES = ROOT / 'runs/phase3-continuation/selection_tables.json'
MENUS = ROOT / 'runs/phase3-w3/menus'
sys.path.insert(0, str(ROOT / 'tools-phase1'))
from runlib import mask

DIRECTIONS = ('up', 'down', 'left', 'right')
PULSE = 6
GAP = 120
TRANSITION = 360


def path_to(start, target, edges, allowed, buttons):
    queue = deque([(start, [])])
    seen = {start}
    while queue:
        cursor, path = queue.popleft()
        if cursor == target:
            return path
        for button, nxt in zip(buttons, edges[cursor]):
            if nxt in allowed and nxt not in seen:
                seen.add(nxt)
                queue.append((nxt, path + [button]))
    raise ValueError(f'No direct menu path from {start:02X} to {target:02X}')


def generate(mode, p1, p2, stage):
    if mode not in ('training', 'vs'):
        raise ValueError('mode must be training or vs')
    data = json.loads(TABLES.read_text())
    selectable = {int(s, 16) for s in data['characters']['unlocked_selectable_hex']}
    for player, character in (('P1', p1), ('P2', p2)):
        if character not in selectable:
            raise ValueError(f'{player} character {character:02X} has no supported direct selection route; '
                             '09/0C/0D/15 are encounter-only or unproven, 1A/1B are random cells')
    special = bool({p1, p2} & {0x0B, 0x0E, 0x11})
    module = data['modules']['TR_SEL' if mode == 'training' else 'VS_SEL']
    table_name = 'special' if special else 'normal'
    stage_table = module[f'stage_{table_name}_rows']
    # Special navigation wraps 13->6 and 6->13, skipping cells 0..5 as well as 7/8.
    # TR_SEL 800DF9B8..800DFA34 and VS_SEL 800DFCB4..800DFDB0 establish these bounds.
    cells = {6, 9, 10, 11, 12, 13} if special else set(range(len(stage_table)))
    recipes = [(cell, button) for cell, row in enumerate(stage_table)
               if cell in cells and cell != 6
               for button, column in data['decoding']['confirm_variants'].items()
               if row[column] == stage]
    if not recipes:
        if stage in data['stages']['vs_unlocked']['random_only_ids']:
            raise ValueError(f'Stage {stage} is random-only; a deterministic pad schedule is unproven')
        raise ValueError(f'Stage {stage} has no explicit selection for character pair {p1:02X}/{p2:02X} '
                         f'using the {table_name} table')
    stage_cell, confirm = recipes[0]
    ordered_cells = sorted(cells)
    stage_edges = {cell: (ordered_cells[(i - 1) % len(ordered_cells)],
                          ordered_cells[(i + 1) % len(ordered_cells)])
                   for i, cell in enumerate(ordered_cells)}
    stage_path = path_to(6, stage_cell, stage_edges, cells, ('left', 'right'))
    # Only requested gated characters are enabled; paths avoid other gated cells.
    allowed = {int(s, 16) for s in data['characters']['default_selectable_hex']} | {p1, p2}
    adjacency = [row[:4] for row in module['adjacency_rows_8_bytes']]
    paths = [path_to(start, target, adjacency, allowed, DIRECTIONS)
             for start, target in ((0, p1), (0x0B, p2))]
    port1 = [event for event in json.loads((MENUS / f'route_{mode}.json').read_text())
             if event[0] < 5100]
    port2 = []
    checkpoints = []

    def pulse(port, frame, button, purpose):
        (port1 if port == 1 else port2).append([frame, [button], PULSE])
        checkpoints.append({'vblank': frame, 'port': port, 'purpose': purpose})
        return frame + GAP

    def character(port, frame, index):
        for button in paths[index]:
            frame = pulse(port, frame, button, f'P{index + 1} cursor')
        frame = pulse(port, frame, 'cross', f'P{index + 1} character confirm')
        return frame + TRANSITION

    if mode == 'training':
        frame = character(1, 5100, 0)
        frame = character(1, frame, 1)
    else:
        # The last health confirmation owns stage selection. Finish P2 first.
        frame = character(2, 5100, 1)
        frame = pulse(2, frame, 'cross', 'P2 health confirm') + TRANSITION
        frame = character(1, frame, 0)
        frame = pulse(1, frame, 'cross', 'P1 health confirm; stage owner P1') + TRANSITION
    for button in stage_path:
        frame = pulse(1, frame, button, 'explicit stage cursor')
    pulse(1, frame, confirm, 'explicit stage confirm')
    observe = frame + 1800
    port1.append([observe, [], 1])
    unlock_mask = 0
    for character_id in (p1, p2):
        unlock_mask |= int(data['state']['unlock_masks_by_character_hex'].get(f'{character_id:02X}', '0'), 16)
    unlock_base = int(data['state']['unlock_word'], 16)
    fixtures = [{'address': f'0x{unlock_base + i:08X}', 'operation': 'or',
                 'mask': (unlock_mask >> (8 * i)) & 255}
                for i in range(4) if (unlock_mask >> (8 * i)) & 255]
    metadata = {
        'mode': mode, 'timing_validated_live': False,
        'status': 'Static candidate; vblank timing and final identities require live validation.',
        'source_tables': str(TABLES.relative_to(ROOT)), 'source_overlay': module['source'],
        'boot_source': str((MENUS / f'route_{mode}.json').relative_to(ROOT)),
        'initial_state': {'fresh_boot': True, 'empty_memory_card': True,
                          'p1_cursor': 0, 'p2_cursor': 11, 'stage_cursor': 6,
                          'training_control_side': 1 if mode == 'training' else None},
        'expected_memory_u8': {data['state']['match_p1_id']: p1,
                               data['state']['match_p2_id']: p2,
                               data['state']['match_stage_id']: stage},
        'expected_character_modules': [f'PL{p1:02X}', f'PL{p2:02X}X'],
        'character_paths': {'p1': paths[0], 'p2': paths[1]},
        'stage_recipe': {'table': table_name, 'cell': stage_cell,
                         'path_from_6': stage_path, 'confirm': confirm, 'owner_port': 1},
        'unlock_byte_fixtures': fixtures,
        'fixture_instructions': 'OR each mask into the existing byte after boot/menu entry and before vblank 5100. '
                                'These unlock fixtures do not replace character or stage selection.',
        'checkpoints': checkpoints, 'observe_after_vblank': observe,
        'validation_required': ['Check selection cursor and resolved character IDs before confirming.',
                                'Check final expected_memory_u8 and loaded character/stage modules.',
                                'VS requires the port-2 route configured before boot.' if mode == 'vs'
                                else 'Training dummy selection uses the same port-1 controller.'],
    }
    return port1, port2, metadata


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--mode', choices=('training', 'vs'), required=True)
    parser.add_argument('--p1', type=lambda s: int(s, 16), required=True, help='hex character ID')
    parser.add_argument('--p2', type=lambda s: int(s, 16), required=True, help='hex character ID')
    parser.add_argument('--stage', type=int, required=True, help='decimal explicit stage ID')
    parser.add_argument('--out', type=Path, required=True)
    args = parser.parse_args(argv)
    try:
        port1, port2, metadata = generate(args.mode, args.p1, args.p2, args.stage)
    except ValueError as error:
        parser.error(str(error))
    args.out.parent.mkdir(parents=True, exist_ok=True)
    if args.mode == 'vs':
        p2_file = args.out.with_name(args.out.stem + '_p2.txt')
        p2_file.write_text(''.join(f'{frame} {mask(*buttons):04x} {duration}\n'
                                   for frame, buttons, duration in port2))
        metadata['environment'] = {'JOJO_ROUTE_P2': str(p2_file.resolve())}
    args.out.write_text(json.dumps(port1, indent=2) + '\n')
    meta_file = args.out.with_suffix('.meta.json')
    meta_file.write_text(json.dumps(metadata, indent=2) + '\n')
    print(f'{args.out} and {meta_file}: static candidate, live timing unverified')


if __name__ == '__main__':
    main()
