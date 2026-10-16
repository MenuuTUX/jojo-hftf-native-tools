"""Audits branch delay slots in the hand-written functions (game/manual/<ADDR>.c). Read-only analysis.

    python3 -I delay_slot_audit.py

For each manual file, looks the function up in ida/decomp/fight/index.tsv, walks its instructions in
runs/phase0-001/ram_fight1.bin, and for every branch or jump records the delay slot (address+4): its text,
the GPR it writes, and a flag. A conditional branch whose slot writes a non-$zero register is FLAG, or HIGH
when that register is $v0 or $v1. Writes the TSV to the scratchpad and prints a summary.
Decoding is done by tools-phase0/mips.py (dis, w, R); disasm.py is the model for the index and image reads."""
import os, sys, glob
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', 'tools-phase0'))
import mips

ROOT = os.path.abspath(os.path.join(HERE, '..'))
MANUAL = os.path.join(ROOT, 'game', 'manual')
INDEX = os.path.join(ROOT, 'ida', 'decomp', 'fight', 'index.tsv')
RAM = os.path.join(ROOT, 'runs', 'phase0-001', 'ram_fight1.bin')
SCRATCH = '/private/tmp/claude-501/-Users-shib-Developer-High-Priestess-native-port/35cc0158-ee2e-4a10-8c44-926a1e750bad/scratchpad'
OUT = os.path.join(SCRATCH, 'delay_slot_audit.tsv')

CONDITIONAL = {'beq', 'bne', 'blez', 'bgtz', 'bltz', 'bgez', 'bltzal', 'bgezal'}
UNCONDITIONAL = {'j', 'jal', 'jr', 'jalr'}
# mnemonics whose first operand is the GPR written
WRITES_FIRST = {'addi', 'addiu', 'slti', 'sltiu', 'andi', 'ori', 'xori', 'lui', 'add', 'addu', 'sub', 'subu',
                'and', 'or', 'xor', 'nor', 'slt', 'sltu', 'sll', 'srl', 'sra', 'sllv', 'srlv', 'srav',
                'mfhi', 'mflo', 'jalr', 'lb', 'lh', 'lwl', 'lw', 'lbu', 'lhu', 'lwr'}
# mnemonics that write no GPR
NO_GPR_WRITE = {'nop', 'sb', 'sh', 'swl', 'sw', 'swr', 'swc2', 'lwc2', 'mult', 'multu', 'div', 'divu',
                'mthi', 'mtlo', 'syscall'}


def load_index():
    idx = {}
    for line in open(INDEX):
        c = line.rstrip('\n').split('\t')
        if c[0] == 'addr' or len(c) < 4: continue
        idx.setdefault(int(c[0], 16), (c[1], int(c[3])))
    return idx


def branch_kind(ins, text):
    """'conditional', 'unconditional', 'undecoded' or None (not a branch)."""
    mn = text.split()[0]
    if mn in CONDITIONAL: return 'conditional'
    if mn in UNCONDITIONAL: return 'unconditional'
    op = ins >> 26; rs = (ins >> 21) & 31
    if op == 1 or mn == 'bcond?': return 'undecoded'
    if op in (0x10, 0x11, 0x12, 0x13) and rs == 8: return 'conditional'  # COP0/1/2/3 BC (mips.py prints raw)
    return None


def slot_write(ins, text):
    """GPR written by a delay-slot instruction: a register name, 'zero', 'none', or 'UNDECODED'."""
    mn = text.split()[0]
    ops = text.split(None, 1)[1] if ' ' in text else ''
    if mn in WRITES_FIRST: return ops.split(',')[0]
    if mn == 'jal': return 'ra'
    if mn in NO_GPR_WRITE: return 'none'
    op = ins >> 26; rs = (ins >> 21) & 31; rt = (ins >> 16) & 31
    if op in (0x10, 0x12) and rs in (0, 2): return mips.R[rt]  # mfc0/cfc0, mfc2/cfc2 write rt
    if op in (0x10, 0x11, 0x12, 0x13) and rs in (4, 6): return 'none'  # mtc/ctc
    return 'UNDECODED'  # branch in slot, .word, or COP forms mips.py does not decode


def main():
    idx = load_index()
    ram = open(RAM, 'rb').read()
    files = sorted(glob.glob(os.path.join(MANUAL, '*.c')))
    files = [f for f in files if len(os.path.basename(f)) == 10 and all(
        ch in '0123456789abcdefABCDEF' for ch in os.path.basename(f)[:8])]
    rows = []
    not_found = []
    n_fn = 0
    n_nop = n_slots = n_writes = n_cond_writes = n_high = n_flag = n_undec = n_zero_only = 0
    n_past_end = 0
    n_undec_branch = 0
    forms = {}

    for f in files:
        name = os.path.basename(f)[:8].upper()
        addr = int(name, 16)
        if addr not in idx:
            not_found.append(name)
            continue
        seg, size = idx[addr]
        n_fn += 1
        for a in range(addr, addr + size, 4):
            ins = mips.w(ram, a); text = mips.dis(ins, a)
            kind = branch_kind(ins, text)
            if kind is None: continue
            if kind == 'undecoded':
                n_undec_branch += 1
                rows.append([name, '%08X' % a, text, '', '', 'UNDECODED', kind, 'none'])
                continue
            sa = a + 4
            if sa >= addr + size: n_past_end += 1
            sins = mips.w(ram, sa); stext = mips.dis(sins, sa)
            n_slots += 1
            if stext == 'nop':
                n_nop += 1
                rows.append([name, '%08X' % a, text, '%08X' % sa, stext, 'none', kind, 'none'])
                continue
            reg = slot_write(sins, stext)
            flag = 'none'
            if reg == 'UNDECODED':
                n_undec += 1
            elif reg == 'none':
                pass
            elif reg == 'zero':
                n_zero_only += 1
            else:
                n_writes += 1
                if kind == 'conditional':
                    n_cond_writes += 1
                    flag = 'HIGH' if reg in ('v0', 'v1') else 'FLAG'
                    if flag == 'HIGH': n_high += 1
                    else: n_flag += 1
                    forms[stext] = forms.get(stext, 0) + 1
            rows.append([name, '%08X' % a, text, '%08X' % sa, stext, reg, kind, flag])

    os.makedirs(SCRATCH, exist_ok=True)
    with open(OUT, 'w') as o:
        o.write('\t'.join(['function', 'branch_addr', 'branch_text', 'slot_addr', 'slot_text',
                           'written_reg', 'kind', 'flag']) + '\n')
        for r in rows: o.write('\t'.join(r) + '\n')

    print('TSV: ' + OUT)
    print('files found (game/manual/<ADDR>.c): %d' % len(files))
    print('functions processed (in index): %d' % n_fn)
    print('functions not found in index/fight image: %d %s' % (len(not_found), ' '.join(not_found)))
    print('total delay slots (branches/jumps): %d' % n_slots)
    print('  nops: %d' % n_nop)
    print('  slots writing a non-zero GPR: %d' % n_writes)
    print('  slots writing $zero only: %d' % n_zero_only)
    print('  conditional slots writing a non-zero GPR: %d' % n_cond_writes)
    print('  HIGH (conditional, $v0/$v1): %d' % n_high)
    print('  FLAG (conditional, other GPR): %d' % n_flag)
    print('  slots not decoded (written reg UNDECODED): %d' % n_undec)
    print('  undecoded branch words (regimm/COP-rs): %d' % n_undec_branch)
    print('  slots past function size (read from image): %d' % n_past_end)
    print('top flagged slot forms:')
    for k, v in sorted(forms.items(), key=lambda kv: -kv[1])[:5]:
        print('  %4d  %s' % (v, k))


if __name__ == '__main__':
    main()
