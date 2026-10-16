"""Builds the decompile view of one character module, for hex2c.py --decomp and lint_gen.py --decomp.

    python3 -I make_char_view.py 01          (CC: two hex digits, 00..19)

Writes ida/decomp/view_PL<CC>/:
  index.tsv              the fight index without the PL00 and PL02X rows, plus the PL<CC> and PL<CC>X rows of chars/index_PL<CC>.tsv
  TEXT, AC_MAIN, GAMESS, SS_VS   symlinks to ../fight/<SEG>
  PL<CC>, PL<CC>X                symlinks to ../chars/<SEG>
and runs/tables/ram_PL<CC>.bin: the fight RAM image (runs/phase0-001/ram_fight1.bin) with extracted/M/PL<CC>.BIN and PL<CC>X.BIN
copied in at their load addresses (0x800DF000 and 0x800F4800, RAM offset = address & 0x1FFFFF).
A character's RAM image is never overwritten with different bytes (runs/ is append-only)."""
import argparse, os, sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.join(HERE, '..')
IDA = os.path.join(ROOT, 'ida', 'decomp')
FIGHT = os.path.join(IDA, 'fight')
CHARS = os.path.join(IDA, 'chars')
FIGHT_RAM = os.path.join(ROOT, 'runs', 'phase0-001', 'ram_fight1.bin')
TABLES = os.path.join(ROOT, 'runs', 'tables')
MODULES = os.path.join(ROOT, 'extracted', 'M')
LOAD_BODY = 0x800DF000     # PL<CC>.BIN
LOAD_X = 0x800F4800        # PL<CC>X.BIN
FIGHT_SEGS = ('TEXT', 'AC_MAIN', 'GAMESS', 'SS_VS')
DROPPED = ('PL00', 'PL02X')     # the segments of the fight index that share the character's addresses


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('cc', help='character number, two hex digits (01)')
    a = ap.parse_args()
    cc = a.cc.upper()
    if len(cc) != 2 or any(c not in '0123456789ABCDEF' for c in cc): sys.exit('bad character number: ' + a.cc)
    body, extra = 'PL' + cc, 'PL' + cc + 'X'
    view = os.path.join(IDA, 'view_' + body)
    os.makedirs(view, exist_ok=True)

    # index: fight rows (header included) minus DROPPED, then the character rows
    fight_lines = open(os.path.join(FIGHT, 'index.tsv')).read().splitlines(keepends=True)
    header, fight_rows = fight_lines[0], fight_lines[1:]
    char_lines = open(os.path.join(CHARS, 'index_%s.tsv' % body)).read().splitlines(keepends=True)
    if char_lines[0].split('\t')[:2] != header.rstrip('\n').split('\t')[:2]: sys.exit('index_%s.tsv: unexpected header' % body)
    char_rows = char_lines[1:]
    for r in char_rows:
        seg = r.split('\t')[1]
        if seg not in (body, extra): sys.exit('index_%s.tsv: unexpected segment %s' % (body, seg))
    kept = [r for r in fight_rows if r.split('\t')[1] not in DROPPED]
    open(os.path.join(view, 'index.tsv'), 'w').write(header + ''.join(kept) + ''.join(char_rows))

    # symlinks (relative, replaced in place)
    links = [(s, os.path.join('..', 'fight', s)) for s in FIGHT_SEGS] + [(s, os.path.join('..', 'chars', s)) for s in (body, extra)]
    for name, target in links:
        if not os.path.isdir(os.path.join(view, target)): sys.exit('missing decompile directory for %s' % name)
        dst = os.path.join(view, name)
        if os.path.islink(dst): os.unlink(dst)
        elif os.path.lexists(dst): sys.exit('%s exists and is not a symlink' % dst)
        os.symlink(target, dst)

    # RAM image
    ram = bytearray(open(FIGHT_RAM, 'rb').read())
    for path, load in ((os.path.join(MODULES, body + '.BIN'), LOAD_BODY), (os.path.join(MODULES, extra + '.BIN'), LOAD_X)):
        data = open(path, 'rb').read()
        off = load & 0x1FFFFF
        if off + len(data) > len(ram): sys.exit('%s does not fit in the RAM image' % path)
        ram[off:off + len(data)] = data
    os.makedirs(TABLES, exist_ok=True)
    out = os.path.join(TABLES, 'ram_%s.bin' % body)
    if os.path.exists(out):
        if open(out, 'rb').read() != bytes(ram): sys.exit('%s exists with different bytes; not overwritten' % out)
    else:
        open(out, 'wb').write(bytes(ram))
    print('view %s: %d index rows (%d fight, %d character); RAM image %s' % (body, len(kept) + len(char_rows), len(kept), len(char_rows), out))


if __name__ == '__main__':
    main()
