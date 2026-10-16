"""Builds a decompile view for a scene (a set of resident overlay segments), for hex2c.py --decomp and lint_gen.py --decomp.
Generalizes make_char_view.py: any number of character and mode segments in one view.

    python3 -I make_scene_view.py training GAMETR,AC_TWOP,PL03,PL0BX

Writes ida/decomp/view_<NAME>/:
  index.tsv              the TEXT and AC_MAIN rows of the fight index, then the rows of each listed segment
  TEXT, AC_MAIN          symlinks to ../fight/<SEG>
  <SEG> (listed)         symlinks to ../chars/<SEG> (character segments PL<CC>, PL<CC>X) or ../modes/<SEG> (mode segments)
and runs/tables/ram_<NAME>.bin: the fight RAM image (runs/phase0-001/ram_fight1.bin) with extracted/M/<SEG>.BIN copied in at each
listed segment's load address. Listed segments must not overlap. An existing ram_<NAME>.bin with different bytes is not overwritten
(runs/ is append-only)."""
import argparse, glob, os, re, sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.join(HERE, '..')
IDA = os.path.join(ROOT, 'ida', 'decomp')
FIGHT = os.path.join(IDA, 'fight')
FIGHT_RAM = os.path.join(ROOT, 'runs', 'phase0-001', 'ram_fight1.bin')
TABLES = os.path.join(ROOT, 'runs', 'tables')
MODULES = os.path.join(ROOT, 'extracted', 'M')
FIGHT_SEGS = ('TEXT', 'AC_MAIN')
# load addresses of the mode segments (add_mode_modules_env.py MODS); character segments: body 0x800DF000, X 0x800F4800
MODE_BASE = {'GAMETR': 0x800A1800, 'AC_TWOP': 0x800A3C00, 'GAMESS': 0x800A1800, 'SS_VS': 0x800A3C00, 'GAMEVS': 0x800A1800, 'OPTION': 0x800A1800, 'MENU': 0x800DF000,
             'TR_SEL': 0x800DF000, 'VS_SEL': 0x800DF000}
CHAR_BASE = {'body': 0x800DF000, 'x': 0x800F4800}


def load(seg):
    """(dir, index header, rows, base) for one listed segment; the rows come from the index file that names it."""
    m = re.fullmatch(r'PL([0-9A-F]{2})(X?)', seg)
    if m:
        idx = os.path.join(IDA, 'chars', 'index_PL%s.tsv' % m.group(1))
        base = CHAR_BASE['x' if m.group(2) else 'body']
        sdir = os.path.join(IDA, 'chars', seg)
    elif seg in MODE_BASE:
        idx = None
        for p in sorted(glob.glob(os.path.join(IDA, 'modes', 'index_*.tsv'))):
            if any(l.split('\t')[1:2] == [seg] for l in open(p).read().splitlines()[1:]): idx = p
        if idx is None: sys.exit('no modes/index_*.tsv names segment %s (run add_mode_modules_env.py first)' % seg)
        base = MODE_BASE[seg]; sdir = os.path.join(IDA, 'modes', seg)
    else:
        sys.exit('unknown segment: %s' % seg)
    lines = open(idx).read().splitlines(keepends=True)
    rows = [l for l in lines[1:] if l.split('\t')[1] == seg]
    if not rows: sys.exit('%s: no rows for %s' % (idx, seg))
    if not os.path.isdir(sdir): sys.exit('missing decompile directory for %s: %s' % (seg, sdir))
    return sdir, lines[0], rows, base


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('name', help='view name, e.g. training (view_<name>, ram_<name>.bin)')
    ap.add_argument('segs', help='comma list of segments, e.g. GAMETR,AC_TWOP,PL03,PL0BX')
    a = ap.parse_args()
    name = a.name
    segs = [s.strip() for s in a.segs.split(',') if s.strip()]
    if len(set(segs)) != len(segs) or any(s in FIGHT_SEGS for s in segs): sys.exit('bad segment list: ' + a.segs)
    # Menus replace the fight scene. OPTION also overlaps the start of AC_MAIN.
    # Its old prototypes and manual bindings must not become direct calls in menu code.
    fight_segs = ('TEXT',) if set(segs) & {'MENU', 'TR_SEL', 'VS_SEL', 'OPTION'} else FIGHT_SEGS
    view = os.path.join(IDA, 'view_' + name)
    os.makedirs(view, exist_ok=True)

    # index: fight rows of TEXT and AC_MAIN, then the listed segments' rows
    fight_lines = open(os.path.join(FIGHT, 'index.tsv')).read().splitlines(keepends=True)
    header, fight_rows = fight_lines[0], fight_lines[1:]
    kept = [r for r in fight_rows if r.split('\t')[1] in fight_segs]
    loaded = [(s,) + load(s) for s in segs]
    seg_rows = []
    for s, sdir, hdr, rows, base in loaded:
        if hdr.split('\t')[:2] != header.rstrip('\n').split('\t')[:2]: sys.exit('%s: unexpected index header' % s)
        seg_rows += rows
    open(os.path.join(view, 'index.tsv'), 'w').write(header + ''.join(kept) + ''.join(seg_rows))

    # symlinks (relative, replaced in place)
    links = [(s, os.path.join('..', 'fight', s)) for s in fight_segs]
    for s, sdir, hdr, rows, base in loaded:
        links.append((s, os.path.relpath(sdir, view)))
    for seg, target in links:
        if not os.path.isdir(os.path.join(view, target)): sys.exit('missing decompile directory for %s' % seg)
        dst = os.path.join(view, seg)
        if os.path.islink(dst): os.unlink(dst)
        elif os.path.lexists(dst): sys.exit('%s exists and is not a symlink' % dst)
        os.symlink(target, dst)

    # RAM image: each listed segment's bytes at its load address (RAM offset = address & 0x1FFFFF)
    ram = bytearray(open(FIGHT_RAM, 'rb').read())
    spans = []
    for s, sdir, hdr, rows, base in loaded:
        path = os.path.join(MODULES, s + '.BIN')
        data = open(path, 'rb').read()
        off = base & 0x1FFFFF
        if off + len(data) > len(ram): sys.exit('%s does not fit in the RAM image' % path)
        for a0, a1, o in spans:
            if base < a1 and base + len(data) > a0: sys.exit('%s overlaps %s' % (s, o))
        spans.append((base, base + len(data), s))
        for r in rows:   # every function of the segment lies inside its file
            ad = int(r.split('\t')[0], 16)
            if not (base <= ad < base + len(data)): sys.exit('%s: row %s outside %s.BIN at %08X' % (s, r.split('\t')[0], s, base))
        ram[off:off + len(data)] = data
    os.makedirs(TABLES, exist_ok=True)
    out = os.path.join(TABLES, 'ram_%s.bin' % name)
    if os.path.exists(out):
        if open(out, 'rb').read() != bytes(ram): sys.exit('%s exists with different bytes; not overwritten' % out)
    else:
        open(out, 'wb').write(bytes(ram))
    print('view %s: %d index rows (%d fight, %d segment); segments %s; RAM image %s' % (
        name, len(kept) + len(seg_rows), len(kept), len(seg_rows), ','.join(segs), out))


if __name__ == '__main__':
    main()
