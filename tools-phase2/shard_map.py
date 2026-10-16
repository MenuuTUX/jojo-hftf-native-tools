"""Writes game/shard_map.txt: "func_XXXXXXXX SHARD" for every function defined in JoJoPS1/generated/SLUS_010.60_full_*.c.
CMakeLists (jojo_select) uses it to give each guest-implementation family only the shards that define its symbols: the psxrecomp
family check scans every GENERATED_SOURCES file once per symbol, and all 29 shards for every family made each configure take
several minutes. The shards are the fixed translation of the original exe, so the map only changes if they are regenerated.

    python3 -I shard_map.py"""
import glob, os, re
HERE = os.path.dirname(os.path.abspath(__file__))
rx = re.compile(r'(?:^|\n)[ \t]*void[ \t\r\n]+(func_[0-9A-Fa-f]{8})[ \t\r\n]*\(')
rows = []
for p in sorted(glob.glob(os.path.join(HERE, '..', 'JoJoPS1', 'generated', 'SLUS_010.60_full_*.c'))):
    for m in rx.finditer(open(p, errors='replace').read()):
        rows.append('%s %s' % (m.group(1), os.path.basename(p)))
open(os.path.join(HERE, '..', 'game', 'shard_map.txt'), 'w').write('\n'.join(rows) + '\n')
print('shard_map: %d functions' % len(rows))
