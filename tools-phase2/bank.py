"""Banks harness results per function: reads the summary.json of the given runs (run_batch.py output) and keeps, for each function,
the evidence from every run that armed it.

    python3 -I bank.py ../game/gen_acmain.bank.json ../runs/phase2-097 ../runs/phase2-098 ...      (add runs)
    python3 -I bank.py ../game/gen_acmain.bank.json --report                                        (print the lists)

A function is VERIFIED when it was compared at least once (route runs and/or fuzz runs) and has no mismatch in any run.
It is MISMATCH when any run shows a mismatch (manual queue, never native). Everything else armed but never compared is UNREACHED
(not native either). verified.txt (one address per line) is what the glue uses to switch a function on in JOJO_GAME runs."""
import json, os, sys
bank_path = sys.argv[1]
bank = json.load(open(bank_path)) if os.path.exists(bank_path) else {}
args = sys.argv[2:]
if args and args[0] != '--report':
    for rd in args:
        sp = os.path.join(rd, 'summary.json')
        if not os.path.exists(sp): print('no summary in', rd); continue
        name = os.path.basename(os.path.abspath(rd))
        for a, f in json.load(open(sp)).items():
            if 'calls' not in f: continue            # printed only by the hook counter (not armed in this run)
            e = bank.setdefault(a, {'runs': {}})
            e['runs'][name] = dict(compared=f['compared'], mismatches=f['mismatches'], reference_only=f['reference_only'],
                                   nested=f['nested'], unsampled=f['unsampled'])
    json.dump(bank, open(bank_path, 'w'), indent=1, sort_keys=True)
ver, mis, unr = [], [], []
for a, e in sorted(bank.items()):
    comp = sum(r['compared'] for r in e['runs'].values()); bad = sum(r['mismatches'] for r in e['runs'].values())
    (mis if bad else ver if comp else unr).append(a)
base = os.path.splitext(bank_path)[0]
open(base + '.verified.txt', 'w').write('\n'.join(ver) + '\n')
open(base + '.mismatch.txt', 'w').write('\n'.join(mis) + '\n')
open(base + '.unreached.txt', 'w').write('\n'.join(unr) + '\n')
print('verified %d, mismatch %d, armed but never compared %d' % (len(ver), len(mis), len(unr)))
