"""Parse the `JOJO_OVL fn=0x... hook_entries=N guard_reject=M` lines of a run log into {addr: (entries, rejects)}.
    python3 -I ovl_log.py runs/phase2-NNN/<name>/run.log [more logs...]   -> prints counts; sums over the given logs"""
import re, sys, json
def parse(path):
    d = {}
    for l in open(path, errors='replace'):
        m = re.match(r'JOJO_OVL fn=0x([0-9A-F]{8}) hook_entries=(\d+) guard_reject=(\d+)', l)
        if m: d[m.group(1)] = (int(m.group(2)), int(m.group(3)))
    return d
if __name__ == '__main__':
    tot = {}
    for p in sys.argv[1:]:
        for k, (e, r) in parse(p).items():
            a = tot.get(k, (0, 0)); tot[k] = (a[0] + e, a[1] + r)
    seen = sum(1 for v in tot.values() if v[0] > 0)
    print('functions with hook output: %d, with entries > 0: %d, with guard rejects: %d' % (len(tot), seen, sum(1 for v in tot.values() if v[1] > 0)))
    json.dump(tot, sys.stdout if False else open('/dev/stderr', 'w')) if False else None
