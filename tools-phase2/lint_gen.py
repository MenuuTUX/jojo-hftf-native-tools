"""Lists generated functions whose C has undefined or lossy behavior that clang can see, for the manual queue.

    python3 -I lint_gen.py ../game/gen_acmain.c [--out ../game/gen_acmain.unsafe.txt]

Flags: a variable read before any write (Hex-Rays shows an input register, often $v0 set in a caller's delay slot, as an
uninitialized local; its callers pass that value invisibly and are listed too), and a non-void function that can end without a return (the original returns whatever $v0 holds).
Prints one address per line (and writes them to --out)."""
import argparse, glob, re, subprocess, os
DECOMP = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'ida', 'decomp', 'fight')
FLAGS = ['-Wuninitialized', '-Wsometimes-uninitialized', '-Wconditional-uninitialized', '-Wreturn-type']
def main():
    ap = argparse.ArgumentParser(); ap.add_argument('src'); ap.add_argument('--out', default='')
    ap.add_argument('--decomp', default=DECOMP, help='decompile directory whose <SEG>/<addr>.c give the pseudocode (default: fight; a character view for PL<cc>)')
    a = ap.parse_args()
    here = os.path.dirname(os.path.abspath(a.src))
    r = subprocess.run(['clang', '-std=c99', '-fsyntax-only', '-Wno-everything'] + FLAGS + ['-I', here, '-I', os.path.join(here, '..', 'hybrid'), a.src],
                       capture_output=True, text=True)
    warns = [(int(m.group(1)), m.group(2)) for m in re.finditer(r'^%s:(\d+):\d+: warning: (.*)$' % re.escape(a.src), r.stderr, re.M)]
    src_lines = open(a.src).read().split('\n')
    starts = [(i + 1, m.group(1)) for i, l in enumerate(src_lines) for m in [re.match(r'^\w[\w ]*\bfn_(?:[A-Za-z0-9]+_)?([0-9A-F]{8})\(const GuestMem', l)] if m]
    def owner_of(ln):
        owner = None
        for s, addr in starts:
            if s <= ln: owner = addr
            else: break
        return owner
    bad, vin = set(), set()
    for ln, msg in warns:
        owner = owner_of(ln)
        if not owner: continue
        bad.add(owner)
        # an unset local the pseudocode keeps in $v0/$v1 is a hidden input set by the caller (often a stub's delay slot)
        m = re.search(r"variable '(\w+)'", msg)
        if m:
            seg = [d for d in glob.glob(os.path.join(a.decomp, '*', owner.lower() + '.c'))]
            if seg and re.search(r'\b%s; // \$v[01]\s*$' % re.escape(m.group(1)), open(seg[0]).read(), re.M): vin.add(owner)
    # callers of a function with a hidden $v0/$v1 input pass a value the pseudocode does not show: unsafe too
    if vin:
        pat = re.compile(r'fn_(?:[A-Za-z0-9]+_)?(%s)\(m|0x(%s)u' % ('|'.join(vin), '|'.join(vin)))
        for i, l in enumerate(src_lines):
            if pat.search(l):
                o = owner_of(i + 1)
                if o and o not in vin: bad.add(o)
    out = sorted(bad)
    if a.out: open(a.out, 'w').write(''.join(x + '\n' for x in out))
    print('unsafe %d: %s' % (len(out), ' '.join(out)))
if __name__ == '__main__':
    main()
