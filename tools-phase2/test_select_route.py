"""Static route regression. Run with python3; no game process or build."""
import contextlib
import io
import json
from pathlib import Path
import tempfile

import select_route as route


def main():
    data = json.loads(route.TABLES.read_text())
    allowed = [int(s, 16) for s in data['characters']['unlocked_selectable_hex']]
    for mode in ('training', 'vs'):
        module = data['modules']['TR_SEL' if mode == 'training' else 'VS_SEL']
        for char in allowed:
            p1, p2, meta = route.generate(mode, char, char, 12)
            for start, path in ((0, meta['character_paths']['p1']),
                                (11, meta['character_paths']['p2'])):
                cursor = start
                for button in path:
                    cursor = module['adjacency_rows_8_bytes'][cursor][route.DIRECTIONS.index(button)]
                    assert cursor in allowed
                assert cursor == char
            mask = 0
            for fixture in meta['unlock_byte_fixtures']:
                shift = (int(fixture['address'], 16) - 0x80066730) * 8
                mask |= fixture['mask'] << shift
            assert mask == int(data['state']['unlock_masks_by_character_hex'].get(f'{char:02X}', '0'), 16)
            boot = json.loads((route.MENUS / f'route_{mode}.json').read_text())
            assert [event for event in p1 if event[0] < 5100] == [e for e in boot if e[0] < 5100]
            for events in (p1, p2):
                assert all(a[0] + a[2] < b[0] for a, b in zip(events, events[1:]))
            assert not meta['timing_validated_live']
            if mode == 'vs':
                confirms = {c['purpose']: c['vblank'] for c in meta['checkpoints']}
                assert confirms['P2 health confirm'] < confirms['P1 health confirm; stage owner P1']
            else:
                assert not p2
        # Check both table families, including skipped stage cells and all variants.
        for pair, table_name in (((0, 1), 'normal'), ((0, 11), 'special')):
            table = module[f'stage_{table_name}_rows']
            for stage in data['stages']['vs_unlocked']['explicit_ids']:
                compatible = any(stage in row for cell, row in enumerate(table)
                                 if cell != 6 and not (table_name == 'special' and cell < 9))
                try:
                    _, _, meta = route.generate(mode, *pair, stage)
                except ValueError:
                    assert not compatible
                    continue
                assert compatible
                recipe = meta['stage_recipe']
                cell = 6
                cells = [6, 9, 10, 11, 12, 13] if table_name == 'special' else list(range(14))
                for button in recipe['path_from_6']:
                    cell = cells[(cells.index(cell) + (-1 if button == 'left' else 1)) % len(cells)]
                assert cell == recipe['cell'] != 6
                assert table[cell][data['decoding']['confirm_variants'][recipe['confirm']]] == stage
                assert meta['expected_memory_u8']['0x8006D2D1'] == stage
        try:
            route.generate(mode, 0, 11, 0)
        except ValueError as error:
            assert 'no explicit selection' in str(error)
        else:
            raise AssertionError('special-table route entered inaccessible cell 0')
        for character, stage in ((9, 0), (12, 0), (13, 0), (21, 0), (26, 0), (0, 38), (0, 18), (0, 9)):
            try:
                route.generate(mode, character, 1, stage)
            except ValueError:
                pass
            else:
                raise AssertionError(f'unsupported request accepted: {character}, {stage}')
    with tempfile.TemporaryDirectory() as td, contextlib.redirect_stdout(io.StringIO()):
        output = Path(td) / 'route.json'
        route.main(['--mode', 'vs', '--p1', '12', '--p2', '19', '--stage', '33', '--out', str(output)])
        meta = json.loads(output.with_suffix('.meta.json').read_text())
        assert meta['expected_memory_u8'] == {'0x8006D2D4': 18, '0x8006D2D5': 25, '0x8006D2D1': 33}
        lines = output.with_name('route_p2.txt').read_text().splitlines()
        assert lines and all(len(line.split()) == 3 for line in lines)
        assert Path(meta['environment']['JOJO_ROUTE_P2']).exists()
    print('selection paths, explicit stage recipes, unlock fixtures, VS ownership, CLI sidecars: PASS')


if __name__ == '__main__':
    main()
