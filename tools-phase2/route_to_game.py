"""Converts a vblank-keyed input route into a game-frame route for JOJO_ROUTE_GAME (hybrid/jojo_pad.c).

    python3 -I route_to_game.py ../tools-phase1/scripts/boot_fight_a.json ../runs/phase2-206/enh/state.jsl.gz routes/boot_fight_a.game.txt

The run's state log gives the main-loop counter (byte 0x80066C61, wrapping) at each vblank; game frame g(v) = the counter's increments
since the first logged vblank. Each event (vblank v, buttons, duration d) covers game frames g(v) .. g(v+d). Output lines:
"<game frame> <pad word hex> <frames>"."""
import json, os, sys
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'tools-phase1'))
import runlib, statelog

def main():
    route, log, out = sys.argv[1:4]
    regs, x = statelog.read(log)
    gi = statelog.REGION_NAMES.index('fight_globals')
    off = 0x80066C61 - regs[gi][0]
    g, last, gmap = 0, None, {}
    for f in sorted(x):
        c = x[f][0][gi][off]
        if last is not None: g += (c - last) & 0xFF
        last = c; gmap[f] = g
    frames = sorted(gmap)
    def gat(v):
        best = None
        for f in frames:
            if f > v: break
            best = f
        return gmap[best] if best is not None else 0
    lines = []
    for v, names, d in json.load(open(route)):
        g0, g1 = gat(v), gat(v + d)
        if g1 <= g0: g1 = g0 + 1
        lines.append('%d %04x %d' % (g0, runlib.mask(*names), g1 - g0))
    os.makedirs(os.path.dirname(os.path.abspath(out)), exist_ok=True)
    open(out, 'w').write('\n'.join(lines) + '\n')
    print('%d events -> %s (game frames %d..%d)' % (len(lines), out, int(lines[0].split()[0]), int(lines[-1].split()[0])))

if __name__ == '__main__':
    main()
