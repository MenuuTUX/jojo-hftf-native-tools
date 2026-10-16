"""Cross-check of mips.py against the recompiler's independent translation (generated C). Claim W1 (weak-spot check).
For every addiu/addiu-lui/andi/ori/lui word in the exe code range, compare (rt, rs, imm) decoded by mips.dis() with what the generated C line assigns."""
import sys, os, re, glob
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import mips
HERE = os.path.dirname(os.path.abspath(__file__))
ram = mips.build_image([('SLUS_010.60', 0x80010000)])
R = {n: i for i, n in enumerate(mips.R)}
gen = sorted(glob.glob(os.path.join(HERE, '..', 'JoJoPS1', 'generated', 'SLUS_010.60_full_*.c')))
txt = ''.join(open(f).read() for f in gen).split('\n')
pat_word = re.compile(r'PGXP_ALU\(0x([0-9A-F]{8})u')
checked = 0; bad = []
for k, line in enumerate(txt):
    m = pat_word.search(line)
    if not m: continue
    word = int(m.group(1), 16); op = word >> 26
    if op not in (9, 12, 13, 15): continue
    am = re.search(r'/\* 0x([0-9A-F]{8}): 0x%s \*/' % m.group(1), line)
    if not am: continue
    addr = int(am.group(1), 16)
    if mips.w(ram, addr) != word: bad.append((hex(addr), 'word mismatch')); continue
    d = mips.dis(word, addr)                       # e.g. "addiu v0,v1,-4" / "lui v0,0x8007"
    mn, args = d.split(' ', 1); a = args.split(',')
    prev = txt[k - 1] if op == 15 else line
    rt = R[a[0]]
    if op == 15:
        mm = re.search(r'cpu->gpr\[(\d+)\] = 0x([0-9A-F]+) << 16', prev)
        ok = bool(mm) and int(mm.group(1)) == rt and int(mm.group(2), 16) == int(a[1], 16)
    else:
        mm = re.search(r'cpu->gpr\[(\d+)\] = cpu->gpr\[(\d+)\] ([+&|]) (-?(?:0x)?[0-9A-Fa-f]+)', line)
        if not mm: continue
        imm = int(a[2], 0)
        ok = int(mm.group(1)) == rt and int(mm.group(2)) == R[a[1]] and ({9: '+', 12: '&', 13: '|'}[op] == mm.group(3)) and int(mm.group(4), 0) == imm
    checked += 1
    if not ok: bad.append((hex(addr), d, line.strip()[:100]))
# loads and stores: compare base register and signed offset
pat_ls = re.compile(r'PGXP_(?:LOAD|STORE)\(0x([0-9A-F]{8})u')
ls = 0
for k, line in enumerate(txt):
    m = pat_ls.search(line)
    if not m: continue
    word = int(m.group(1), 16); op = word >> 26
    if op not in (0x20, 0x21, 0x23, 0x24, 0x25, 0x28, 0x29, 0x2B): continue
    am = re.search(r'/\* 0x([0-9A-F]{8}): 0x%s \*/' % m.group(1), line)
    if not am: continue
    addr = int(am.group(1), 16)
    if mips.w(ram, addr) != word: bad.append((hex(addr), 'word mismatch')); continue
    d = mips.dis(word, addr); mm = re.search(r'(-?0x[0-9a-f]+)\((\w+)\)', d)
    # the address expression is on the line above (loads) or on the same block (stores)
    ctx = ' '.join(txt[max(0, k - 3):k + 1])
    ex = re.search(r'_pgxa = cpu->gpr\[(\d+)\](?: \+ (-?\d+))?;', ctx)
    if not (mm and ex): continue
    off = int(mm.group(1), 0); base = R[mm.group(2)]
    ok = int(ex.group(1)) == base and int(ex.group(2) or 0) == off
    ls += 1; checked += 1
    if not ok: bad.append((hex(addr), d, ctx[-120:]))
print('load/store instructions compared:', ls)
print('instructions compared:', checked, ' mismatches:', len(bad)); print(bad[:5])
