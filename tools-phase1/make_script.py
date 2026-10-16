"""Writes scripts/boot_fight_a.json: boot, title, load prompt (YES, so the card is read), Mode Menu, ARCADE, Jotaro, cutscene skipping, then
pseudo-random fight inputs to the given end frame. Menu timings were found with explore runs on the REFERENCE build (turbo, frame-keyed route);
the same script is replayed on every build. Events are [frame, [buttons], duration]; the fight part comes from a fixed-seed generator.

    python3 -I make_script.py [end_frame]   (default 14000)"""
import json, sys, os
end = int(sys.argv[1]) if len(sys.argv) > 1 else 14000
ev = [[2650, ['start'], 6], [2800, ['cross'], 6], [3000, ['up'], 6], [3100, ['cross'], 6], [3500, ['cross'], 6],
      [4300, ['down'], 6], [4400, ['cross'], 6], [4900, ['cross'], 6]]
f = 5200
while f < 9000: ev.append([f, ['cross'], 4]); f += 60            # character confirm and cutscene text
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
out = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'scripts', 'boot_fight_a.json')
json.dump(ev, open(out, 'w')); print(out, len(ev), 'events, ends at', max(e[0] + e[2] for e in ev))
