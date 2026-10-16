"""usage: python3 -I shard_callers.py <addr hex> [...]
For each guest function address: the shard that defines it, and every generated function (with its shard) that calls it directly
(`func_ADDR(cpu)` or `CPS jal -> 0xADDR`). The replacement mechanism (psxrecomp_select_guest_implementation) renames the original in its
defining shard only, so direct callers inside that same shard keep calling the original body: they must be listed and handled."""
import sys, os, re, glob, collections
HERE = os.path.dirname(os.path.abspath(__file__))
GEN = os.path.join(HERE, '..', 'JoJoPS1', 'generated')
def load():
    shards = {}
    for f in sorted(glob.glob(os.path.join(GEN, 'SLUS_010.60_full_*.c'))): shards[os.path.basename(f)] = open(f).read().split('\n')
    return shards
def analyse(addrs, shards=None):
    shards = shards or load(); out = {}
    for a in addrs:
        key = '%08X' % a; defn = None; callers = collections.defaultdict(set)
        pdef = re.compile(r'^void func_([0-9A-F]{8})\(CPUState\* cpu\)$'); pcall = re.compile(r'func_%s\(cpu\)|CPS jal -> 0x%s' % (key, key))
        for name, lines in shards.items():
            cur = None
            for l in lines:
                m = pdef.match(l)
                if m:
                    cur = m.group(1)
                    if cur == key: defn = name
                    continue
                if cur and cur != key and pcall.search(l) and not l.lstrip().startswith('/*'): callers[name].add(cur)
        out[a] = (defn, {k: sorted(v) for k, v in callers.items()})
    return out
if __name__ == '__main__':
    for a, (defn, cs) in analyse([int(x, 16) for x in sys.argv[1:]]).items():
        same = cs.get(defn, [])
        print('%08X defined in %s; callers by shard: %s; SAME-SHARD callers: %s' % (a, defn, {k: len(v) for k, v in cs.items()}, same or 'none'))
