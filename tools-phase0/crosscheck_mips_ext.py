"""Extended cross-check of mips.py against the recompiler's independent translation (generated C). Claim W2.
Covers what crosscheck_mips.py (W1) leaves out: mult/multu/div/divu, mfhi/mflo/mthi/mtlo, jr/jalr (target and link register),
bltzal/bgezal, mfc0/mtc0, and the coprocessor-2 words (mfc2, cfc2, mtc2, ctc2, lwc2, swc2, GTE commands).
Branches, jal, j and the shifts (sll, srl, sra, sllv, srlv, srav) are repeated with the method of the Phase 0 review (item 4 of
PHASE0_REVIEW_RESULT.md, section c) so the whole set is one script.

For every instruction word in the exe code range, the generated C line that carries the word (`/* 0xADDR: 0xWORD */`) is parsed and
compared with the fields decoded by mips.dis(): registers, GTE register numbers, load/store offsets, command word.

    python3 -I crosscheck_mips_ext.py        # prints counts per category and exits with the number of mismatches
"""
import sys, os, re, glob, collections
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import mips

R = {n: i for i, n in enumerate(mips.R)}
LO, HI = 0x80010000, 0x800540D4


def load():
    ram = mips.build_image([('SLUS_010.60', 0x80010000)])
    gen = sorted(glob.glob(os.path.join(HERE, '..', 'JoJoPS1', 'generated', 'SLUS_010.60_full_*.c')))
    txt = ''.join(open(f).read() for f in gen).split('\n')
    return ram, txt


def index_lines(txt):
    """addr -> line index of the line that ends with `/* 0xADDR: 0xWORD */`; first occurrence wins (split pieces repeat none)."""
    idx = {}
    pat = re.compile(r'/\* 0x([0-9A-F]{8}): 0x([0-9A-F]{8}) \*/')
    for k, line in enumerate(txt):
        m = pat.search(line)
        if m: idx.setdefault(int(m.group(1), 16), (k, int(m.group(2), 16)))
    return idx


def run():
    ram, txt = load(); idx = index_lines(txt)
    # indirect jumps are keyed by the `_jt_<addr>` latch, not by the word comment
    jt = {}
    for k, line in enumerate(txt):
        m = re.search(r'uint32_t _jt_([0-9A-F]{8}) = cpu->gpr\[(\d+)\];', line)
        if m: jt.setdefault(int(m.group(1), 16), (k, int(m.group(2))))
    bc = {}
    for k, line in enumerate(txt):
        m = re.search(r'int _bc_([0-9A-F]{8}) = \((.*)\);', line)
        if m: bc.setdefault(int(m.group(1), 16), (k, m.group(2)))
    counts = collections.Counter(); bad = []

    def fail(cat, a, d, why): bad.append((cat, hex(a), d, why))

    for a in range(LO, HI, 4):
        w = mips.w(ram, a); op = w >> 26; fn = w & 63
        rs = (w >> 21) & 31; rt = (w >> 16) & 31; rd = (w >> 11) & 31
        d = mips.dis(w, a); mn = d.split(' ', 1)[0]
        # ---- jr / jalr
        if op == 0 and fn in (8, 9):
            cat = 'jr' if fn == 8 else 'jalr'
            e = jt.get(a)
            if e is None: continue                      # in a tail the recompiler resolved statically (no latch)
            k, reg = e; ok = (reg == rs)
            if fn == 9:
                # link register is written just after the latch: `cpu->gpr[rd] = 0xADDR+8u;  /* jalr link ... */`
                ok = ok and any(('cpu->gpr[%d] = 0x%08Xu;' % (rd, a + 8)) in l for l in txt[k:k + 3])
            counts[cat] += 1
            if not ok: fail(cat, a, d, txt[k].strip()[:100])
            continue
        # ---- branches (beq bne blez bgtz bltz bgez): condition registers and taken target (keyed by the `_bc_<addr>` latch)
        if op in (4, 5, 6, 7) or (op == 1 and rt in (0, 1)):
            e = bc.get(a)
            if e is None: continue
            k, cond = e; tgt = int(d.rsplit(',', 1)[1] if ',' in d else d.rsplit(' ', 1)[1], 16)
            if op in (4, 5): ok = cond == 'cpu->gpr[%d] %s cpu->gpr[%d]' % (rs, '==' if op == 4 else '!=', rt)
            else: ok = cond == '(int32_t)cpu->gpr[%d] %s 0' % (rs, {6: '<=', 7: '>', 1: '<' if rt == 0 else '>='}[op])
            t = re.search(r'if \(_bc_%08X\) \{.*?(?:goto block_([0-9A-F]{8});\s*/\* taken|cpu->pc = 0x([0-9A-F]{8})u; return;\s*/\* CPS taken)' % a, '\n'.join(txt[k:k + 60]), re.S)
            ok = ok and bool(t) and int(t.group(1) or t.group(2), 16) == tgt
            counts['branch'] += 1
            if not ok: fail('branch', a, d, cond + ' -> ' + (hex(int(t.group(1) or t.group(2), 16)) if t else '?'))
            continue
        # ---- jal / j: the delay slot line (a + 4) marks the place, the jump target follows within 30 lines
        if op in (2, 3):
            e = idx.get(a + 4)
            if e is None: continue
            k = e[0]; tgt = ((w & 0x3FFFFFF) << 2) | 0x80000000
            seg = '\n'.join(txt[k:k + 30]); back = '\n'.join(txt[max(0, k - 12):k + 1])
            if op == 3:
                counts['jal'] += 1
                ok = ('cpu->gpr[31] = 0x%08Xu;' % (a + 8)) in back and (('CPS jal -> 0x%08X' % tgt) in seg or ('func_%08X(cpu)' % tgt) in seg)
                if not ok: fail('jal', a, d, 'link or target %08X not found' % tgt)
            else:
                counts['j'] += 1
                if not (('goto block_%08X;' % tgt) in seg or ('cpu->pc = 0x%08Xu;' % tgt) in seg or ('func_%08X(cpu)' % tgt) in seg): fail('j', a, d, 'target %08X not found' % tgt)
            continue
        e = idx.get(a)
        if e is None: continue
        k, cw = e; line = txt[k]; ctx = ' '.join(l.strip() for l in txt[max(0, k - 3):k + 1])
        if cw != w: fail('word', a, d, 'comment word %08X' % cw); continue
        # ---- mult / div
        if op == 0 and fn in (0x18, 0x19, 0x1A, 0x1B):
            m = re.search(r'PGXP_MULDIV\(0x([0-9A-F]{8})u, cpu->hi, cpu->lo, cpu->gpr\[(\d+)\], cpu->gpr\[(\d+)\]\)', line)
            counts['muldiv'] += 1
            if not (m and int(m.group(1), 16) == w and int(m.group(2)) == rs and int(m.group(3)) == rt): fail('muldiv', a, d, line.strip()[:120])
            continue
        # ---- mfhi / mflo / mthi / mtlo
        if op == 0 and fn in (0x10, 0x12):
            m = re.search(r'PGXP_ALU\(0x([0-9A-F]{8})u, cpu->gpr\[(\d+)\], cpu->(hi|lo), 0u\)', line)
            counts['mfhi/mflo'] += 1
            if not (m and int(m.group(1), 16) == w and int(m.group(2)) == rd and m.group(3) == ('hi' if fn == 0x10 else 'lo')): fail('mfhi/mflo', a, d, line.strip()[:120])
            continue
        if op == 0 and fn in (0x11, 0x13):
            m = re.search(r'cpu->(hi|lo) = cpu->gpr\[(\d+)\]', ctx)
            counts['mthi/mtlo'] += 1
            if not (m and int(m.group(2)) == rs and m.group(1) == ('hi' if fn == 0x11 else 'lo')): fail('mthi/mtlo', a, d, ctx[-120:])
            continue
        # ---- bltzal / bgezal
        if op == 1 and rt in (16, 17):
            counts['bltzal/bgezal'] += 1
            m = re.search(r'int _bc_%08X = \((.*?)\);' % a, ' '.join(txt[k - 6:k + 6]))
            ok = bool(m) and ('cpu->gpr[%d]' % rs) in m.group(1) and (('< 0' in m.group(1)) if rt == 16 else ('>= 0' in m.group(1)))
            if not ok: fail('bltzal/bgezal', a, d, 'no matching branch condition')
            continue
        # ---- shifts
        if op == 0 and fn in (0, 2, 3, 4, 6, 7) and w != 0:
            m = re.search(r'PGXP_ALU\(0x([0-9A-F]{8})u', line)
            st = re.search(r'cpu->gpr\[(\d+)\] = ([^;]*);', ctx[-400:]) if m and int(m.group(1), 16) == w else None
            if st is None: continue
            # last matching assignment to gpr[rd] in the context
            allst = [x for x in re.finditer(r'cpu->gpr\[(\d+)\] = ([^;]*);', ctx) if int(x.group(1)) == rd]
            if not allst: continue
            expr = allst[-1].group(2); sh = (w >> 6) & 31
            op_s = '<<' if fn in (0, 4) else '>>'
            src = re.search(r'cpu->gpr\[(\d+)\]', expr)
            ok = bool(src) and int(src.group(1)) == rt and op_s in expr
            if fn in (0, 2, 3): ok = ok and re.search(r'%s\s*%d\b' % (re.escape(op_s), sh), expr) is not None
            else:
                v = re.findall(r'cpu->gpr\[(\d+)\]', expr); ok = ok and len(v) >= 2 and int(v[-1]) == rs
            if fn in (3, 7): ok = ok and 'int32_t' in expr
            counts['shift'] += 1
            if not ok: fail('shift', a, d, expr[:100])
            continue
        # ---- coprocessor 0 moves
        if op == 0x10 and rs == 0:
            counts['mfc0'] += 1
            m = re.search(r'PGXP_ALU\(0x([0-9A-F]{8})u, cpu->gpr\[(\d+)\]', line)
            if not (m and int(m.group(1), 16) == w and int(m.group(2)) == rt): fail('mfc0', a, d, line.strip()[:120])
            continue
        if op == 0x10 and rs == 4:
            counts['mtc0'] += 1
            m = re.search(r'cpu->cop0\[(\d+)\] = cpu->gpr\[(\d+)\];\s*/\* mtc0', line)
            if not (m and int(m.group(1)) == rd and int(m.group(2)) == rt): fail('mtc0', a, d, line.strip()[:120])
            continue
        # ---- coprocessor 2
        if op == 0x12:
            if w & (1 << 25):                       # GTE command
                counts['gte cmd'] += 1
                m = re.search(r'gte_execute\(cpu, 0x([0-9A-F]+)\)', ctx)
                if not (m and int(m.group(1), 16) == (w & 0x1FFFFFF)): fail('gte cmd', a, d, ctx[-100:])
            elif rs == 0:
                counts['mfc2'] += 1
                # either the accessor or a direct read of the register array (both forms occur)
                m = re.search(r'cpu->gpr\[(\d+)\] = (?:gte_read_data\(cpu, (\d+)\)|cpu->gte_data\[(\d+)\]);\s*/\* mfc2', ctx)
                if not (m and int(m.group(1)) == rt and int(m.group(2) or m.group(3)) == rd): fail('mfc2', a, d, ctx[-100:])
            elif rs == 2:
                counts['cfc2'] += 1
                m = re.search(r'cpu->gpr\[(\d+)\] = (?:gte_read_ctrl\(cpu, (\d+)\)|cpu->gte_ctrl\[(\d+)\]);\s*/\* cfc2', ctx)
                if not (m and int(m.group(1)) == rt and int(m.group(2) or m.group(3)) == rd): fail('cfc2', a, d, ctx[-100:])
            elif rs == 4:
                counts['mtc2'] += 1
                m = re.search(r'(?:gte_write_data\(cpu, (\d+), |cpu->gte_data\[(\d+)\] = )cpu->gpr\[(\d+)\]\)?;\s*/\* mtc2', ctx)
                if not (m and int(m.group(1) or m.group(2)) == rd and int(m.group(3)) == rt): fail('mtc2', a, d, ctx[-100:])
            elif rs == 6:
                counts['ctc2'] += 1
                m = re.search(r'(?:gte_write_ctrl\(cpu, (\d+), |cpu->gte_ctrl\[(\d+)\] = )cpu->gpr\[(\d+)\]\)?;\s*/\* ctc2', ctx)
                if not (m and int(m.group(1) or m.group(2)) == rd and int(m.group(3)) == rt): fail('ctc2', a, d, ctx[-100:])
            continue
        if op in (0x32, 0x3A):
            si = mips.sx(w & 0xFFFF)
            m = re.search(r'_pgxa = cpu->gpr\[(\d+)\](?: \+ (-?\d+))?;', line)
            if op == 0x32:
                counts['lwc2'] += 1
                g = re.search(r'gte_write_data\(cpu, (\d+), _pgxv\)|cpu->gte_data\[(\d+)\] = _pgxv', line)
                gi = int(g.group(1) or g.group(2)) if g else None
            else:
                counts['swc2'] += 1
                g = re.search(r'_pgxv = (?:gte_read_data\(cpu, (\d+)\)|cpu->gte_data\[(\d+)\])', line); gi = int(g.group(1) or g.group(2)) if g else None
            if not (m and gi == rt and int(m.group(1)) == rs and int(m.group(2) or 0) == si): fail('lwc2' if op == 0x32 else 'swc2', a, d, line.strip()[:140])
            continue
    return counts, bad


if __name__ == '__main__':
    counts, bad = run()
    print('categories compared:', dict(sorted(counts.items())))
    print('instructions compared:', sum(counts.values()), ' mismatches:', len(bad))
    for b in bad[:8]: print('  ', b)
    sys.exit(len(bad))
