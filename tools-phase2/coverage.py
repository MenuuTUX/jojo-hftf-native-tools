"""Branch coverage of the native game code over clean replayed states (coverage build: CMake -DJOJO_COVERAGE=ON, build-cov).

    python3 -I coverage.py ../runs/phase2-NNN [--binary ../JoJoPS1/build-cov/JoJoPS1]
    python3 -I coverage.py ../runs/phase2-NNN --live ../runs/phase2-AAA ../runs/phase2-BBB ...   fight-path check

--live: the runs of livecov.py (live play, every banked native on). Writes <run>/fightpaths.tsv: per address, regions and branch
sides executed live, and how many of those the clean replays never covered (the fight-path gap; 0 = every path the fight takes
was compared).

Merges <run>/cov-*.profraw (written by forked compare copies whose state compared clean, hybrid/jojo_replay.c) and writes
<run>/coverage.tsv: per game function address, regions covered/total and branches covered/total, summed over every C function
whose name carries that address (fn_X, fn_X_body, man_X, ...). A region or branch side that never ran was never compared.
Limit: this measures the C, not the MIPS; a path the translator dropped has no region, so full coverage is necessary, not
sufficient."""
import argparse, glob, hashlib, json, os, re, subprocess, sys
from collections import defaultdict

def function_address(f):
    name = f['name'].split(':')[-1]
    # W3 module-qualified names (fn_PL03_800DF2B4, man_VS_SEL_800E047C): every character shares the slot addresses, so the key
    # carries the module, SEG:ADDR. Phase 2 names (fn_800DF2B4, man_800BBB50) keep the bare address.
    match = re.match(r'(?:fn|man)_([A-Z][A-Z0-9_]*?)_([0-9A-Fa-f]{8})(?:_|$)', name)
    if match: return '%s:%s' % (match.group(1), match.group(2).upper())
    match = re.search(r'(?:^|_)([0-9A-Fa-f]{8})(?:_|$)', name)
    if match: return match.group(1).upper()
    # Static helpers in a manual rewrite belong to that function's proof too.
    for filename in f.get('filenames', []):
        stem = os.path.splitext(os.path.basename(filename))[0]
        if re.fullmatch(r'[0-9A-Fa-f]{8}', stem): return stem.upper()
    mapping = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'game', 'native_map.json')
    for ad, entry in json.load(open(mapping)).items():
        if entry.get('name') == name: return ad.upper()
    return None

def export(binary, raws, prof):
    subprocess.run(['xcrun', 'llvm-profdata', 'merge', '-sparse', '-o', prof] + raws, check=True)
    out = subprocess.run(['xcrun', 'llvm-cov', 'export', binary, '-instr-profile=' + prof, '-skip-expansions'],
                         check=True, capture_output=True, text=True).stdout
    return json.loads(out)['data'][0]['functions']

def keyed(funcs):   # address -> {(function name, kind, location, side): count}: code regions and branch sides
    out = defaultdict(dict)
    for f in funcs:
        ad = function_address(f)
        if not ad: continue
        d = out[ad]
        for reg in f['regions']:
            if reg[7] == 0: d[(f['name'], 'r', f['filenames'][reg[5]], tuple(reg[:4]) + tuple(reg[5:7]), 0)] = reg[4]
        for b in f.get('branches', []):
            filename = f['filenames'][b[6]]
            loc = tuple(b[:4]) + tuple(b[6:8])
            d[(f['name'], 'b', filename, loc, 0)] = b[4]; d[(f['name'], 'b', filename, loc, 1)] = b[5]
    return out

def fightpaths(a):
    replay_runs = [a.run] + a.replay_runs
    identity = hashlib.sha256(open(a.binary, 'rb').read()).hexdigest()
    for run in replay_runs + a.live:
        manifest = os.path.join(run, 'coverage_binary.json')
        if not os.path.exists(manifest): sys.exit('no binary provenance in %s; rerun coverage with this binary' % run)
        meta = json.load(open(manifest))
        if meta['sha256'] != identity: sys.exit('coverage binary mismatch in %s' % run)
        if run in a.live and not meta.get('complete'): sys.exit('incomplete live route in %s' % run)
    raws = [p for run in replay_runs for p in glob.glob(os.path.join(run, 'cov-*.profraw'))]
    if not raws: sys.exit('no clean replay profiles')
    rep = keyed(export(a.binary, raws, os.path.join(a.run, 'cov.profdata')))
    lraws = [p for r in a.live for p in glob.glob(os.path.join(r, 'live-*.profraw'))]
    if not lraws: sys.exit('no live-*.profraw in the --live runs')
    live = keyed(export(a.binary, lraws, os.path.join(a.run, 'live.profdata')))
    unsafe = set()
    compared = defaultdict(int)
    for run in replay_runs:
        summary = json.load(open(os.path.join(run, 'replay_summary.json')))
        if not summary.get('done'): sys.exit('incomplete replay in %s' % run)
        if summary.get('control') != 'native': sys.exit('coverage proof requires native comparisons in %s' % run)
        for ad, f in summary['functions'].items():
            compared[ad] += f.get('compared', 0)
            if f.get('mismatches') or f.get('blocking') or f.get('reference_only'): unsafe.add(ad)
    rows, gaps, gapfns = [], [], 0
    for ad in sorted(live):
        ran = [k for k, c in live[ad].items() if c > 0]
        if not ran: continue
        gap = [k for k in ran if rep.get(ad, {}).get(k, 0) == 0]
        status = 'mismatch_or_uncompared_states' if ad in unsafe else 'insufficient_states' if compared[ad] < 2 else 'gap' if gap else 'covered'
        rows.append((ad, len(ran), len(gap), compared[ad], status)); gapfns += status != 'covered'
        for name, kind, filename, loc, side in gap:
            gaps.append((ad, name, kind, filename, *loc, '-' if kind == 'r' else 'true' if side == 0 else 'false'))
    with open(os.path.join(a.run, 'fightpaths.tsv'), 'w') as o:
        o.write('addr\tlive_regions_and_sides\tnot_covered_by_clean_replay\tcompared_states\tstatus\n')
        for r in rows: o.write('%s\t%d\t%d\t%d\t%s\n' % r)
    with open(os.path.join(a.run, 'fightpath_gaps.tsv'), 'w') as o:
        o.write('addr\tfunction\tkind\tfile\tline_start\tcol_start\tline_end\tcol_end\tfile_id\texpanded_file_id\tside\n')
        for r in sorted(gaps): o.write('\t'.join(map(str, r)) + '\n')
    print('functions executed natively in live play %d; every live path compared clean %d; pending %d (fightpaths.tsv, fightpath_gaps.tsv)' % (
        len(rows), len(rows) - gapfns, gapfns))

def main():
    ap = argparse.ArgumentParser(); ap.add_argument('run'); ap.add_argument('--live', nargs='*', default=[])
    ap.add_argument('--replay-runs', nargs='*', default=[], help='additional clean replay runs of the same binary')
    ap.add_argument('--binary', default=os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'JoJoPS1', 'build-cov', 'JoJoPS1'))
    a = ap.parse_args()
    if a.live: return fightpaths(a)
    raws = glob.glob(os.path.join(a.run, 'cov-*.profraw'))
    if not raws: sys.exit('no cov-*.profraw in %s' % a.run)
    prof = os.path.join(a.run, 'cov.profdata')
    subprocess.run(['xcrun', 'llvm-profdata', 'merge', '-sparse', '-o', prof] + raws, check=True)
    out = subprocess.run(['xcrun', 'llvm-cov', 'export', a.binary, '-instr-profile=' + prof, '-skip-expansions'],
                         check=True, capture_output=True, text=True).stdout
    data = json.loads(out)['data'][0]
    agg = defaultdict(lambda: [0, 0, 0, 0])   # regions covered, total, branch sides covered, total
    for f in data['functions']:
        ad = function_address(f)
        if not ad: continue
        r = agg[ad]
        for reg in f['regions']:   # [line0, col0, line1, col1, count, file, expanded file, kind]
            if reg[7] != 0: continue   # code regions only
            r[1] += 1; r[0] += reg[4] > 0
        for b in f.get('branches', []):   # [line0, col0, line1, col1, true count, false count, file, expanded file, kind]
            r[3] += 2; r[2] += (b[4] > 0) + (b[5] > 0)
    with open(os.path.join(a.run, 'coverage.tsv'), 'w') as o:
        o.write('addr\tregions_cov\tregions\tbranches_cov\tbranches\n')
        for k in sorted(agg): o.write('%s\t%d\t%d\t%d\t%d\n' % (k, *agg[k]))
    ran = {k: v for k, v in agg.items() if v[0]}
    full = sum(1 for v in ran.values() if v[0] == v[1] and v[2] == v[3])
    print('functions with any covered code %d; fully covered (all regions and branch sides) %d; partly %d' % (len(ran), full, len(ran) - full))

if __name__ == '__main__':
    main()
