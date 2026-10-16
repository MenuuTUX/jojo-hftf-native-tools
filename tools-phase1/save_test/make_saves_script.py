"""Writes tools-phase1/scripts/saves_<name>.json: the boot and menu events of scripts/boot_fight_a.json (up to frame 9000, the first fight
input), then the same fixed-seed fight inputs as make_script.py, continued to an end frame. Nothing shared is overwritten.

    python3 -I save_test/make_saves_script.py <name> <end_frame>"""
import json, os, sys
HERE = os.path.dirname(os.path.abspath(__file__))
TOOLS = os.path.dirname(HERE)
name, end = sys.argv[1], int(sys.argv[2])
base = json.load(open(os.path.join(TOOLS, 'scripts', 'boot_fight_a.json')))
ev = [e for e in base if e[0] < 9000]
seed = 12345
def rnd():
    global seed
    seed = (seed * 1103515245 + 12345) & 0x7FFFFFFF
    return seed >> 8
dirs = [[], ['right'], ['left'], ['down'], ['down', 'right'], ['right'], ['left'], ['up'], ['down', 'left']]
btns = [['square'], ['cross'], ['tri'], ['circle'], ['r1'], ['l1'], ['square'], ['cross'], []]
f = 9000
while f < end:
    d = dirs[rnd() % len(dirs)]; b = btns[rnd() % len(btns)]; dur = 4 + rnd() % 8
    if d or b: ev.append([f, d + b, dur])
    f += dur + 3 + rnd() % 6
out = os.path.join(TOOLS, 'scripts', 'saves_%s.json' % name)
json.dump(ev, open(out, 'w')); print(out, len(ev), 'events, ends at', max(e[0] + e[2] for e in ev))
