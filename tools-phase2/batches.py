"""Splits the converted functions of a spec into harness batches: functions of one batch never call each other, so none is nested
inside another when the whole batch is armed in one run. Level = longest chain of direct calls to other converted functions.
Functions that call through a pointer go to later batches (their targets are armed in earlier batches, not in the same one).

    python3 -I batches.py ../game/gen_acmain.spec.json OUTDIR      -> OUTDIR/batch_NN.txt (hex addresses), OUTDIR/batches.json"""
import json, os, sys
spec = json.load(open(sys.argv[1])); out = sys.argv[2]; os.makedirs(out, exist_ok=True)
by = {e['addr']: e for e in spec}
lvl = {}
def level(a, stack=()):
    if a in lvl: return lvl[a]
    if a in stack: return 0                  # recursion: treat the back edge as a leaf call
    m = -1
    for c in by[a]['calls']:
        if c in by and c != a: m = max(m, level(c, stack + (a,)))
    lvl[a] = m + 1
    return lvl[a]
for a in by: level(a)
direct = {a: l for a, l in lvl.items() if not by[a].get('indirect')}
ind = {a: l for a, l in lvl.items() if by[a].get('indirect')}
batches = []
for L in sorted(set(direct.values())):
    batches.append(sorted(a for a, l in direct.items() if l == L))
base = len(batches)
for L in sorted(set(ind.values())):
    batches.append(sorted(a for a, l in ind.items() if l == L))
for i, b in enumerate(batches):
    open(os.path.join(out, 'batch_%02d.txt' % i), 'w').write(','.join(b) + '\n')
json.dump(batches, open(os.path.join(out, 'batches.json'), 'w'))
print('functions %d, direct batches %d, indirect batches %d' % (len(by), base, len(batches) - base))
print('sizes', [len(b) for b in batches])
