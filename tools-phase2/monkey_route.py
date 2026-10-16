"""Writes a random-input fight route for capture runs (more code paths than the recorded routes: specials, supers, throws, hits).

    python3 -I monkey_route.py --seed 1 --end 30000 --out routes/monkey_1.json

The menu part is the boot route's (tools-phase1/scripts/boot_fight_a.json) up to the fight at frame 4469; from frame 4500 on the
route is random: motion inputs (quarter and half circles, dragon punch, double quarter circle, down-down) with a button, single
presses, held directions, and every ~2,000 frames a start/cross pair so screens after a round or a match move on. Deterministic per
seed. Fits the debug server's 4,096-step route limit."""
import argparse, json, os, random
HERE = os.path.dirname(os.path.abspath(__file__))
BOOT = os.path.join(HERE, '..', 'tools-phase1', 'scripts', 'boot_fight_a.json')
BUTTONS = ['square', 'cross', 'tri', 'circle', 'l1', 'r1']
MOTIONS = {'236': ['down', ('down', 'F'), 'F'], '214': ['down', ('down', 'B'), 'B'], '623': ['F', 'down', ('down', 'F')],
           '41236': ['B', ('down', 'B'), 'down', ('down', 'F'), 'F'], '63214': ['F', ('down', 'F'), 'down', ('down', 'B'), 'B'],
           '236236': ['down', ('down', 'F'), 'F', 'down', ('down', 'F'), 'F'], '22': ['down', None, 'down']}

def main():
    ap = argparse.ArgumentParser(); ap.add_argument('--seed', type=int, default=1); ap.add_argument('--end', type=int, default=30000)
    ap.add_argument('--out', required=True)
    a = ap.parse_args()
    rnd = random.Random(a.seed)
    ev = [e for e in json.load(open(BOOT)) if e[0] < 4470]
    f, steps = 4500, 2 * len(ev)
    while f < a.end and steps < 3900:
        fwd, back = rnd.choice([('right', 'left'), ('left', 'right')])
        r = rnd.random()
        if (f // 2000) != ((f + 60) // 2000):          # screens after a round or match: cross, then start
            ev.append([f, ['cross'], 6]); ev.append([f + 30, ['start'], 6]); f += 60; steps += 4; continue
        if r < 0.45:
            seq = MOTIONS[rnd.choice(list(MOTIONS))]
            btn = rnd.choice(BUTTONS) if rnd.random() < 0.8 else None
            for i, d in enumerate(seq):
                names = []
                for x in (d if isinstance(d, tuple) else (d,)):
                    if x: names.append(fwd if x == 'F' else back if x == 'B' else x)
                if i == len(seq) - 1 and btn: names.append(btn)
                ev.append([f, names, 3]); f += 3; steps += 1
            if btn and rnd.random() < 0.5: ev.append([f, [btn, rnd.choice(BUTTONS)], 3]); f += 3; steps += 1
            f += rnd.randint(2, 12); steps += 1
        elif r < 0.8:
            names = [rnd.choice(BUTTONS)]
            if rnd.random() < 0.6: names.append(rnd.choice(['up', 'down', fwd, back]))
            if rnd.random() < 0.2: names.append(rnd.choice(BUTTONS))
            d = rnd.randint(2, 10); ev.append([f, sorted(set(names)), d]); f += d + rnd.randint(1, 10); steps += 2
        else:
            d = rnd.randint(10, 40); ev.append([f, [rnd.choice(['up', 'down', fwd, back])], d]); f += d + rnd.randint(1, 8); steps += 2
    os.makedirs(os.path.dirname(os.path.abspath(a.out)), exist_ok=True)
    json.dump(ev, open(a.out, 'w'))
    print('route %s: %d events, last frame %d' % (a.out, len(ev), max(e[0] + e[2] for e in ev)))

if __name__ == '__main__':
    main()
