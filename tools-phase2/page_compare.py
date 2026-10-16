"""Full-RAM comparison of two state logs (JSL1, hybrid/jojo_core.c) by the per-frame hashes of the 512 4 KB pages of main RAM.

    python3 page_compare.py A.jsl.gz B.jsl.gz [--align fight|abs] [--ignore 0x80009000,0x801FE000-0x801FFFFF] [--from N] [--to N]

Frames are matched by absolute frame (--align abs) or counted from the fight start of each log (--align fight, default; the first
frame where the fight-object block is non-zero). Prints, per page, the first frame it differs and how many compared frames it
differs on, then the first frame with any non-ignored difference. Exit status 1 if a non-ignored page differs.

The state log holds hashes, not bytes: a difference says WHICH page changed and WHEN, not what changed. Ignored pages are listed in
the output, never silent."""
import argparse, os, sys
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', 'tools-phase1'))
import statelog

# Pages that hold host-thread scratch or kernel/VSync bookkeeping and are known to differ between builds (PHASE2_DESIGN.md
# section 12, PHASE3_W0_RESULTS.md section 17): kernel RAM 0x80008000, kernel TCB page, thread stack pages, and 0x80061000
# (referenced only by the VSync/callback library, runs/phase3-w0b/vsync_pages_refs.md). Everything else is compared.
DEFAULT_IGNORE = '0x80008000-0x80009FFF,0x80061000,0x801FE000-0x801FFFFF'
# Reported on their own line and not counted as a failure: 0x80062000 mixes the VSync counter (differs by design when natives
# replace waits) with SPU library state, so a difference there needs a RAM dump to judge.
DEFAULT_INFO = '0x80062000'

def pages(spec):
    out = set()
    for part in filter(None, spec.split(',')):
        a, _, b = part.partition('-')
        lo = int(a, 16) & 0x1FFFFF; hi = (int(b, 16) if b else int(a, 16)) & 0x1FFFFF
        out.update(range(lo >> 12, (hi >> 12) + 1))
    return out

def fight_start(frames):
    return next((f for f in sorted(frames) if any(frames[f][0][0])), None)

def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument('a'); ap.add_argument('b')
    ap.add_argument('--align', choices=('fight', 'abs'), default='fight')
    ap.add_argument('--ignore', default=DEFAULT_IGNORE, help='comma list of addresses or ranges; "none" ignores nothing')
    ap.add_argument('--info', default=DEFAULT_INFO, help='pages reported separately, not a failure; "none" for none')
    ap.add_argument('--from', dest='lo', type=int, default=None, help='first frame (in the chosen alignment) to compare')
    ap.add_argument('--to', dest='hi', type=int, default=None)
    ap.add_argument('--top', type=int, default=12, help='pages listed')
    a = ap.parse_args(argv)
    _, fa = statelog.read(a.a); _, fb = statelog.read(a.b)
    sa, sb = fight_start(fa), fight_start(fb)
    off_a, off_b = (sa, sb) if a.align == 'fight' else (0, 0)
    if a.align == 'fight' and (sa is None or sb is None):
        print('no fight start in one of the logs'); return 2
    ign = set() if a.ignore == 'none' else pages(a.ignore)
    info = set() if a.info == 'none' else pages(a.info) - ign
    info_count = {}
    ka = {f - off_a: f for f in fa}; kb = {f - off_b: f for f in fb}
    common = sorted(set(ka) & set(kb))
    if a.lo is not None: common = [k for k in common if k >= a.lo]
    if a.hi is not None: common = [k for k in common if k <= a.hi]
    first = {}; count = {}; first_any = None; any_frames = 0; ign_frames = 0
    for k in common:
        ha, hb = fa[ka[k]][1], fb[kb[k]][1]
        bad = [p for p in range(512) if ha[p] != hb[p]]
        for p in bad:
            if p in info: info_count[p] = info_count.get(p, 0) + 1
        live = [p for p in bad if p not in ign and p not in info]
        if bad and not live: ign_frames += 1
        if live:
            any_frames += 1
            if first_any is None: first_any = k
        for p in live:
            first.setdefault(p, k); count[p] = count.get(p, 0) + 1
    print('A %s fight start %s; B %s fight start %s; align %s; %d frames compared (%s..%s)' % (
        os.path.basename(os.path.dirname(os.path.dirname(a.a))) or a.a, sa, os.path.basename(os.path.dirname(os.path.dirname(a.b))) or a.b, sb,
        a.align, len(common), common[0] if common else None, common[-1] if common else None))
    print('ignored pages: %s' % (sorted('0x%08X' % (0x80000000 + (p << 12)) for p in ign) if ign else 'none'))
    print('frames differing only in ignored pages: %d' % ign_frames)
    print('info pages (not a failure): %s' % (', '.join('0x%08X differs on %d frames' % (0x80000000 + (p << 12), info_count.get(p, 0)) for p in sorted(info)) or 'none'))
    print('frames with a non-ignored page difference: %d; first at %s' % (any_frames, first_any))
    for p in sorted(count, key=lambda p: (first[p], p))[:a.top]:
        print('  page 0x%08X first differs at %d, differs on %d frames' % (0x80000000 + (p << 12), first[p], count[p]))
    if len(count) > a.top: print('  ... %d more pages' % (len(count) - a.top))
    return 1 if count else 0

if __name__ == '__main__':
    sys.exit(main())
