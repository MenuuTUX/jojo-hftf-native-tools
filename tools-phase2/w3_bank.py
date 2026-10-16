#!/usr/bin/env python3
"""Banks every W3 module group with bank_replay.py --group, from the wave replays plus the post-fix replays.

    python3 -I w3_bank.py --wave ../runs/phase3-w3/wave --post ../runs/phase2-1581 [--dry-run]

Evidence per group G:
- the wave replays (<wave>/*.result.json, plain result set), with the functions later hand-written (game/manual/<SEG>/) removed:
  their wave states tested generated code that no longer exists. The filtered summaries are written to
  ../runs/phase3-w3/bankview/<run>/replay_summary.json (the run's own file is not changed);
- the targeted post-fix replays (<wave>/*.fix1.result.json) and every --post run, unfiltered.
Only runs whose module-tagged summary contains G are passed (bank_replay.py requires that). Legacy Phase 2 groups are not touched.
Prints bank_replay.py's per-group line and writes ../runs/phase3-w3/bank_w3.json (group: verified, converted, runs used)."""
import argparse, glob, json, os, subprocess, sys
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.abspath(os.path.join(HERE, '..'))
LEGACY = {'acmain', 'gamess', 'pl00', 'pl02x', 'ss_vs', 'text', 'hit', 'animh', 'animidx', 'anim', 'sched'}


def runs_of(wave, suffix):
    out = []
    for rp in sorted(glob.glob(os.path.join(wave, '*' + suffix + '.result.json'))):
        if os.path.basename(rp)[:-len(suffix + '.result.json')].count('.'): continue
        r = json.load(open(rp))
        if r.get('replay_run'): out.append(os.path.join(ROOT, 'runs', r['replay_run']))
    return out


def main(argv=None):
    ap = argparse.ArgumentParser(); ap.add_argument('--wave', required=True); ap.add_argument('--post', nargs='*', default=[])
    ap.add_argument('--dry-run', action='store_true')
    a = ap.parse_args(argv)
    fixed = {}   # group -> set of hand-written addresses
    for p in glob.glob(os.path.join(ROOT, 'game', 'manual', '*', '*.c')):
        fixed.setdefault(os.path.basename(os.path.dirname(p)).lower(), set()).add(os.path.basename(p)[:-2].upper())
    view = os.path.join(ROOT, 'runs', 'phase3-w3', 'bankview')
    wave_runs = []
    for r in runs_of(a.wave, ''):
        s = json.load(open(os.path.join(r, 'replay_summary.json')))
        s['groups'] = {g: {k: v for k, v in f.items() if k not in fixed.get(g, set())} for g, f in s.get('groups', {}).items()}
        d = os.path.join(view, os.path.basename(r)); os.makedirs(d, exist_ok=True)
        json.dump(s, open(os.path.join(d, 'replay_summary.json'), 'w'))
        wave_runs.append(d)
    post = runs_of(a.wave, '.fix1') + [os.path.abspath(p) for p in a.post]
    groups = set()
    for r in wave_runs + post:
        groups |= set(json.load(open(os.path.join(r, 'replay_summary.json'))).get('groups', {}))
    out = {}
    for g in sorted(groups - LEGACY):
        if not os.path.exists(os.path.join(ROOT, 'game', 'gen_%s.spec.json' % g)): continue
        use = [r for r in wave_runs + post if g in json.load(open(os.path.join(r, 'replay_summary.json'))).get('groups', {})]
        if not use: continue
        if a.dry_run:
            print(g, len(use), 'runs'); continue
        p = subprocess.run([sys.executable, '-I', 'bank_replay.py'] + use + ['--group', g], cwd=HERE, capture_output=True, text=True)
        line = [l for l in p.stdout.splitlines() if l.startswith(g + ':')]
        tail = [l for l in p.stdout.splitlines() if l.startswith('verified total')]
        print(line[0] if line else '%s: FAILED %s' % (g, (p.stderr or p.stdout).strip().splitlines()[-1:]))
        out[g] = dict(line=line[0] if line else None, total=tail[0] if tail else None, runs=[os.path.basename(x) for x in use], rc=p.returncode)
    if not a.dry_run:
        json.dump(out, open(os.path.join(ROOT, 'runs', 'phase3-w3', 'bank_w3.json'), 'w'), indent=1)


if __name__ == '__main__':
    main()
