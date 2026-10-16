#!/usr/bin/env python3
"""W3 capture route: menu selection (select_route.py) for a character pair and stage, then random fight input for both players.

    python3 -I w3_route.py --mode vs --p1 03 --p2 08 --stage 12 --seed 1 --end 16000 --out ../runs/phase3-w3/routes/vs_03_08_s12

Writes OUT.json (port 1, vblank-keyed JSON route), OUT_p2.txt (port 2, JOJO_ROUTE_P2 format; VS only; training plays port 1 only)
and OUT.meta.json with the environment a run needs: JOJO_ROUTE_P2 and JOJO_RAM_OR (unlock bits for gated characters, OR-ed in from
frame 3000 on, before character select). Fight input starts FIGHT_DELAY frames after the stage confirm: motion inputs with a
button, single presses, held directions (monkey_route.py's mix), separate seeds per player. Start is never pressed (it opens the
pause and training menus); a cross every ~2,000 frames moves result screens on. Each port stays under the 3,900-step route limit."""
import argparse, json, os, random, sys
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.join(HERE, '..', 'tools-phase1'))
import select_route
from runlib import mask

BUTTONS = ['square', 'cross', 'tri', 'circle', 'l1', 'r1']
MOTIONS = {'236': ['down', ('down', 'F'), 'F'], '214': ['down', ('down', 'B'), 'B'], '623': ['F', 'down', ('down', 'F')],
           '41236': ['B', ('down', 'B'), 'down', ('down', 'F'), 'F'], '63214': ['F', ('down', 'F'), 'down', ('down', 'B'), 'B'],
           '236236': ['down', ('down', 'F'), 'F', 'down', ('down', 'F'), 'F'], '22': ['down', None, 'down']}
FIGHT_DELAY = 1200
UNLOCK_FROM = 3000


def fight(rnd, start, end, budget):
    ev, f, steps = [], start, 0
    while f < end and steps < budget:
        fwd, back = rnd.choice([('right', 'left'), ('left', 'right')])
        if (f // 2000) != ((f + 40) // 2000):
            ev.append([f, ['cross'], 6]); f += 40; steps += 2; continue
        r = rnd.random()
        if r < 0.45:
            btn = rnd.choice(BUTTONS) if rnd.random() < 0.8 else None
            seq = MOTIONS[rnd.choice(list(MOTIONS))]
            for i, d in enumerate(seq):
                names = [fwd if x == 'F' else back if x == 'B' else x for x in (d if isinstance(d, tuple) else (d,)) if x]
                if i == len(seq) - 1 and btn: names.append(btn)
                ev.append([f, names, 3]); f += 3; steps += 1
            f += rnd.randint(2, 12); steps += 1
        elif r < 0.8:
            ev.append([f, [rnd.choice(BUTTONS)], rnd.randint(2, 5)]); f += rnd.randint(6, 18); steps += 2
        else:
            d = rnd.choice([fwd, back, 'down', 'up', back])
            n = rnd.randint(10, 50); ev.append([f, [d], n]); f += n + rnd.randint(1, 6); steps += 2
    return ev


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--mode', choices=('training', 'vs'), required=True)
    ap.add_argument('--p1', required=True); ap.add_argument('--p2', required=True)
    ap.add_argument('--stage', type=int, required=True)
    ap.add_argument('--seed', type=int, default=1); ap.add_argument('--end', type=int, default=16000)
    ap.add_argument('--out', required=True)
    ap.add_argument('--force-p1', default='', help='hex ID written to the P1 match byte 0x8006D2D4 after the stage confirm (encounter-only characters)')
    ap.add_argument('--force-p2', default='', help='same for P2, 0x8006D2D5')
    ap.add_argument('--cpu', action='store_true', help='both fighters CPU-controlled (flag 0x800CDF4D P1, +0x390 P2) from the fight; no random input')
    a = ap.parse_args(argv)
    port1, port2, meta = select_route.generate(a.mode, int(a.p1, 16), int(a.p2, 16), a.stage)
    confirm = max(e[0] for e in port1 if e[1])
    port1 = [e for e in port1 if e[1]]                                   # drop the empty observe marker
    start = confirm + FIGHT_DELAY
    used1 = 2 * len(port1)
    if a.cpu:   # screens after a round or match still need a press; the CPU plays the fight
        port1 += [[f, ['cross'], 6] for f in range(start + 2000, a.end, 2000)]
    else:
        port1 += fight(random.Random(a.seed * 2 + 1), start, a.end, 3900 - used1)
        if a.mode == 'vs':
            port2 += fight(random.Random(a.seed * 2 + 2), start + 7, a.end, 3900 - 2 * len(port2))
    for evs in (port1, port2):
        evs.sort(key=lambda e: e[0])
        for x, y in zip(evs, evs[1:]):
            if x[0] + x[2] > y[0]: x[2] = max(1, y[0] - x[0])         # no overlapping steps
    os.makedirs(os.path.dirname(os.path.abspath(a.out)), exist_ok=True)
    # Port 1 is played from a file at boot (JOJO_ROUTE_P1, hybrid/jojo_pad.c), like port 2: a TCP install of a long route races
    # the running game. OUT.json is a one-step stub at the end frame, so tools that install a route (and size the run from it) work.
    env = {}
    p1 = a.out + '_p1.txt'
    open(p1, 'w').write(''.join('%d %04x %d\n' % (f, mask(*b), d) for f, b, d in port1))
    env['JOJO_ROUTE_P1'] = os.path.abspath(p1)
    json.dump([[a.end, [], 1]], open(a.out + '.json', 'w'))
    if a.mode == 'vs':
        p2 = a.out + '_p2.txt'
        open(p2, 'w').write(''.join('%d %04x %d\n' % (f, mask(*b), d) for f, b, d in port2))
        env['JOJO_ROUTE_P2'] = os.path.abspath(p2)
    fx = meta.get('unlock_byte_fixtures') or []
    groups = []
    if fx:
        groups.append(','.join('%s=%02X' % (x['address'][2:], x['mask']) for x in fx) + '@%d' % UNLOCK_FROM)
    if a.cpu:
        groups.append('800CDF4D=01,800CE2DD=01@%d' % start)
    if groups:
        env['JOJO_RAM_OR'] = ';'.join(groups)
    sets = []
    for port, addr, fid in ((1, '8006D2D4', a.force_p1), (2, '8006D2D5', a.force_p2)):
        if not fid: continue
        sets.append('%s=%02X@%d-%d' % (addr, int(fid, 16), confirm, confirm + 600))
        meta['expected_memory_u8']['0x' + addr] = int(fid, 16)
        meta['expected_character_modules'][port - 1] = 'PL%02X' % int(fid, 16) + ('X' if port == 2 else '')
    if sets:
        env['JOJO_RAM_SET'] = ';'.join(sets)
    meta.update(environment=env, cpu=a.cpu, fight_input_from=start, end=a.end, seed=a.seed, route_steps=[len(port1), len(port2)])
    json.dump(meta, open(a.out + '.meta.json', 'w'), indent=1)
    print('%s: steps p1 %d p2 %d, fight input from %d, env %s' % (a.out, len(port1), len(port2), start, env))


if __name__ == '__main__':
    main()
