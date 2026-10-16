#!/usr/bin/env python3
"""Live check of a w3_route.py route (natives off): final selection bytes, resident modules, a mid-fight screenshot.

    python3 -I w3_check_route.py ../runs/phase3-w3/routes/vs_03_08_s12 --port 5960 [--bin ../JoJoPS1/build-w1/JoJoPS1]

Reads OUT.json and OUT.meta.json. At fight_input_from + 600 it reads the expected bytes (P1, P2, stage IDs) and matches RAM against
every module file at its load base (tools-phase0/iface.py base_for); at --shot it saves OUT.fight.png. Writes OUT.check.json; exit 1
when a byte or a character module differs from the metadata."""
import argparse, glob, json, os, sys
HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.join(HERE, '..')
sys.path.insert(0, os.path.join(ROOT, 'tools-phase1')); sys.path.insert(0, os.path.join(ROOT, 'tools-phase0'))
import runlib, routes, iface


def main(argv=None):
    ap = argparse.ArgumentParser(); ap.add_argument('route'); ap.add_argument('--port', type=int, default=5960)
    ap.add_argument('--bin', default=os.path.join(ROOT, 'JoJoPS1', 'build-w1', 'JoJoPS1')); ap.add_argument('--shot', type=int, default=0)
    a = ap.parse_args(argv)
    meta = json.load(open(a.route + '.meta.json'))
    ev = [(f, tuple(b), d) for f, b, d in json.load(open(a.route + '.json'))]
    mods = {}
    for p in glob.glob(os.path.join(ROOT, 'extracted', 'M', '*.BIN')):
        b = iface.base_for('M/' + os.path.basename(p))
        if b: mods[os.path.basename(p)[:-4]] = (b, open(p, 'rb').read(512))
    at = meta['fight_input_from'] + 600
    shot = a.shot or at + 1500
    rd = runlib.new_run_dir('phase3')
    g = runlib.Game(rd, 'chk', env=meta.get('environment', {}), port=a.port, binary=a.bin); g.start()
    out = dict(route=os.path.abspath(a.route), run=rd, at=at)
    try:
        routes.install(g, ev, first_frame=2500)
        g.wait_frame(at)
        out['bytes'] = {k: g.dbg.ram(int(k, 16), 1)[0] for k in meta['expected_memory_u8']}
        out['resident'] = sorted(n for n, (b, d) in mods.items() if g.dbg.ram(b, 512) == d)
        g.wait_frame(shot)
        png = os.path.abspath(a.route + '.fight.png')
        g.call('screenshot_file', path=png); out['screenshot'] = png
        out['fight_block_nonzero'] = sum(1 for x in g.dbg.ram(0x800CD268, 1024) if x)
    finally:
        g.stop()
    ok_b = all(out['bytes'][k] == v for k, v in meta['expected_memory_u8'].items())
    ok_m = all(m in out['resident'] for m in meta['expected_character_modules'])
    out.update(bytes_ok=ok_b, modules_ok=ok_m)
    json.dump(out, open(a.route + '.check.json', 'w'), indent=1)
    print(json.dumps({k: out[k] for k in ('bytes', 'resident', 'bytes_ok', 'modules_ok', 'fight_block_nonzero')}))
    return 0 if ok_b and ok_m else 1


if __name__ == '__main__':
    sys.exit(main())
