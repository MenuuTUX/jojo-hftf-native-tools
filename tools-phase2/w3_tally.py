#!/usr/bin/env python3
"""Per-group totals of the W3 wave replays (module-tagged replay_summary.json "groups").

    python3 -I w3_tally.py ../runs/phase3-w3/wave [--md OUT.md] [--json OUT.json]

For each group: converted functions (game/gen_<g>.spec.json), functions with compared states, clean (compared, 0 mismatches in every
run), mismatching (any run), blocked-only; states compared. A function counts as clean only if no wave run mismatched it."""
import argparse, glob, json, os
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.join(HERE, '..')


def main(argv=None):
    ap = argparse.ArgumentParser(); ap.add_argument('wave'); ap.add_argument('--md'); ap.add_argument('--json'); ap.add_argument('--suffix', default='', help='result set, e.g. .fix1 (default: the plain wave results)')
    a = ap.parse_args(argv)
    per = {}
    runs = []
    for rp in sorted(glob.glob(os.path.join(a.wave, '*' + a.suffix + '.result.json'))):
        if os.path.basename(rp)[:-len(a.suffix + '.result.json')].count('.'): continue   # another result set
        r = json.load(open(rp))
        if not r.get('replay_run'): continue
        runs.append(r['replay_run'])
        s = json.load(open(os.path.join(ROOT, 'runs', r['replay_run'], 'replay_summary.json')))
        for g, fs in s.get('groups', {}).items():
            for addr, v in fs.items():
                e = per.setdefault(g, {}).setdefault(addr, dict(compared=0, mismatches=0, runs=[]))
                e['compared'] += v.get('compared', 0); e['mismatches'] += v.get('mismatches', 0)
                if v.get('mismatches'): e['runs'].append(r['replay_run'])
    rows = []
    for g in sorted(per):
        spec = os.path.join(ROOT, 'game', 'gen_%s.spec.json' % g)
        conv = len(json.load(open(spec))) if os.path.exists(spec) else None
        fs = per[g]
        clean = sorted(x for x, e in fs.items() if e['compared'] and not e['mismatches'])
        bad = sorted(x for x, e in fs.items() if e['mismatches'])
        rows.append(dict(group=g, converted=conv, reached=sum(1 for e in fs.values() if e['compared']), clean=len(clean), mismatching=bad,
                         states=sum(e['compared'] for e in fs.values())))
    out = dict(runs=runs, groups=rows)
    if a.json: json.dump(out, open(a.json, 'w'), indent=1)
    L = ['| group | converted | reached | clean | mismatching | states |', '|---|---|---|---|---|---|']
    L += ['| %s | %s | %d | %d | %d | %d |' % (r['group'], r['converted'], r['reached'], r['clean'], len(r['mismatching']), r['states']) for r in rows]
    L.append('| total | %d | %d | %d | %d | %d |' % (sum(r['converted'] or 0 for r in rows), sum(r['reached'] for r in rows),
                                                   sum(r['clean'] for r in rows), sum(len(r['mismatching']) for r in rows), sum(r['states'] for r in rows)))
    txt = '\n'.join(L) + '\n\nReplay runs: ' + ', '.join(runs) + '\n'
    if a.md: open(a.md, 'w').write(txt)
    print(txt)


if __name__ == '__main__':
    main()
