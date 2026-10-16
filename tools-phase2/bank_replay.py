"""Banks replay results (evidence class REPLAY) together with the live bank, per overlay group.

    python3 -I bank_replay.py ../runs/phase2-134 ../runs/phase2-135 [--live ../game/gen_acmain.bank.round1.json ...]

A function is verified when it is converted now (game/gen_<group>.spec.json) and has at least one compared replay state and no
mismatch in any listed replay run, or is in the live bank's verified list and has no replay mismatch. Writes
game/gen_<group>.bank.verified.txt (read by regen_ovl.sh: these functions may run natively under JOJO_GAME) and game/bank.json
(per function: group, evidence classes, compared counts). Prints the totals."""
import argparse, glob, json, os
MIN_STATES = 2
HERE = os.path.dirname(os.path.abspath(__file__))
GAME = os.path.join(HERE, '..', 'game')
LEGACY_GROUPS = {'acmain', 'gamess', 'pl00', 'pl02x', 'ss_vs', 'text'}

def main():
    ap = argparse.ArgumentParser(); ap.add_argument('runs', nargs='+'); ap.add_argument('--live', nargs='*', default=[])
    ap.add_argument('--group', help='bank one module using module-tagged replay evidence, without changing the Phase 2 bank')
    a = ap.parse_args()
    if a.group and a.live: ap.error('--group requires module-tagged replay evidence; untagged --live banks are ambiguous')
    conv = {}
    for p in glob.glob(os.path.join(GAME, 'gen_*.spec.json')):
        g = os.path.basename(p)[4:-10]
        if g not in ({a.group} if a.group else LEGACY_GROUPS): continue
        for f in json.load(open(p)): conv[f['addr']] = g
    rep = {}
    for r in a.runs:
        summary = json.load(open(os.path.join(r, 'replay_summary.json')))
        if summary.get('control') != 'native' or not summary.get('done'):
            ap.error('banking requires a complete native replay: ' + r)
        if a.group:
            if a.group not in summary.get('groups', {}): ap.error('no module-tagged evidence for %s in %s' % (a.group, r))
            functions = summary['groups'][a.group]
        else:
            if set(summary.get('groups', {})) - LEGACY_GROUPS - {'hit', 'animh', 'sched'}:
                ap.error('mixed-module replay requires --group: ' + r)
            functions = summary['functions']
        for k, f in functions.items():
            e = rep.setdefault(k, dict(compared=0, mismatches=0, runs=[]))
            e['cyc'] = e.get('cyc', 0) + f.get('cyc_ref', 0) - f.get('cyc_nat', 0)
            e['ops'] = e.get('ops', 0) + f.get('mem_ops', 0)
            e['compared'] += f.get('compared', 0); e['mismatches'] += f.get('mismatches', 0); e['runs'].append(os.path.basename(os.path.normpath(r)))
            if 'blocking' in f: e['blocking'] = f['blocking']   # hung or aborted on some state: never verified
        # An aborted attempt can restart with an address skipped before its module is known.
        # Such a run cannot verify that address in any group, even if another run was clean.
        for k in summary.get('skip', []):
            rep.setdefault(k, dict(compared=0, mismatches=0, runs=[]))['blocking'] = 'skipped after replay abort'
    live = set()
    for p in a.live:
        d = json.load(open(p))
        for k, v in d.items():   # bank.py output {addr: {runs: {run: counts}}} or run_batch.py summary.json {addr: counts}
            runs = list(v['runs'].values()) if 'runs' in v else [v]
            if sum(x.get('compared', 0) for x in runs) >= MIN_STATES and sum(x.get('mismatches', 0) for x in runs) == 0: live.add(k)
    bank = {}
    for addr, g in sorted(conv.items()):
        r = rep.get(addr)
        ev = []
        bad_r = bool(r and (r['mismatches'] or r.get('blocking')))
        if r and r['compared'] >= MIN_STATES and not bad_r: ev.append('REPLAY')   # working rule: never on a single call
        if addr in live and not bad_r: ev.append('LIVE')
        if ev: bank[addr] = dict(group=g, evidence=ev, replay_compared=r['compared'] if r else 0, replay_runs=r['runs'] if r else [])
    thin = sorted(a_ for a_, r in rep.items() if a_ in conv and 0 < r['compared'] < MIN_STATES and not (r['mismatches'] or r.get('blocking')))
    bank_name = 'gen_%s.bank.json' % a.group if a.group else 'bank.json'
    json.dump(bank, open(os.path.join(GAME, bank_name), 'w'), indent=1)
    # guest cycles the original spends per call beyond the guest code a native body still calls (mean over compared states):
    # the glue charges it after a native call in live play, so the game's timing stays the original's
    with open(os.path.join(GAME, 'gen_%s.cycles.tsv' % a.group if a.group else 'cycles.tsv'), 'w') as cf:
        for a_, r in sorted(rep.items()):
            if r['compared'] and r.get('cyc', 0) > 0:   # addr, mean cycles per call, cycles per GuestMem operation (16.16; 0 = use the mean)
                cf.write('%s\t%d\t%d\n' % (a_, r['cyc'] // r['compared'], (r['cyc'] << 16) // r['ops'] if r.get('ops') else 0))
    open(os.path.join(GAME, 'gen_%s.bank.thin.txt' % a.group if a.group else 'bank.thin.txt'), 'w').write(''.join(x + '\n' for x in thin))
    print('thin (1 compared state, not banked): %d' % len(thin))
    for g in sorted(set(conv.values())):
        ver = sorted(a_ for a_, b in bank.items() if b['group'] == g)
        open(os.path.join(GAME, 'gen_%s.bank.verified.txt' % g), 'w').write(''.join(x + '\n' for x in ver))
        print('%s: converted %d, verified %d (replay %d, live only %d)' % (g, sum(1 for v in conv.values() if v == g), len(ver),
              sum(1 for x in ver if 'REPLAY' in bank[x]['evidence']), sum(1 for x in ver if bank[x]['evidence'] == ['LIVE'])))
    bad = sorted(k for k, v in rep.items() if v['mismatches'])
    blk = sorted(k for k, v in rep.items() if v.get('blocking'))
    print('verified total %d; replay mismatching: %s; blocking: %s' % (len(bank), ' '.join(bad) or 'none', ' '.join(blk) or 'none'))

if __name__ == '__main__':
    main()
