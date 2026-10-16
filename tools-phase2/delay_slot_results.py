"""Follow-up to delay_slot_audit.py: for each HIGH site (conditional branch whose delay slot writes $v0 or $v1),
check whether the slot's value can reach the function result. Read-only analysis.

    python3 -I delay_slot_results.py

Reuses load_index, branch_kind and slot_write from delay_slot_audit.py (and mips.dis via it). For each HIGH site:
  TAKEN path: start at the branch target and follow linearly (j/b targets followed, stop at a further conditional
  branch, undecodable word, or after 16 instructions). taken_visible is true if `jr ra` is reached before any
  instruction (other than the slot) writes the same register and before any call (jal/jalr).
  FALL-THROUGH path: same walk from slot_addr+4 (fall_visible).
Conventions (interpretation, see report): the delay slot of a j/b/jr ra is executed too, so a write there to the
same register counts as an overwrite before the caller sees the value. A slot that cannot be decoded is treated
as an overwrite (conservative). Walk length counts every instruction visited, delay slots included.
Writes a TSV of the visible sites to the scratchpad and prints a summary."""
import os, sys
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
import delay_slot_audit as audit
import mips

RAM = audit.RAM
SCRATCH = audit.SCRATCH
OUT = os.path.join(SCRATCH, 'delay_slot_results.tsv')
MAX_STEPS = 16
MAX_SUMMARY = 20


def is_b(text):
    """beq zero,zero,<target> is the assembler's `b`: an unconditional branch."""
    return text.startswith('beq zero,zero,')


def target_of(text):
    return int(text.rsplit(',', 1)[1], 16) if ',' in text else int(text.split()[-1], 16)


def walk(ram, start, reg):
    """Return (visible, visited_addrs) for a linear walk from start looking for a jr ra that returns `reg`."""
    visited = []
    pc = start
    steps = 0

    def slot_clobbers(sa):
        sins = mips.w(ram, sa); stext = mips.dis(sins, sa)
        sw = audit.slot_write(sins, stext)
        return sw == reg or sw == 'UNDECODED'

    while steps < MAX_STEPS:
        ins = mips.w(ram, pc); text = mips.dis(ins, pc)
        visited.append(pc); steps += 1
        mn = text.split()[0]
        if text == 'jr ra':
            sa = pc + 4
            if slot_clobbers(sa):
                return False, visited  # jr ra's own delay slot overwrites reg before the caller sees it
            visited.append(sa)
            return True, visited
        if mn in ('jal', 'jalr'):
            return False, visited  # call before a return: not visible
        if mn == 'j' or is_b(text):
            sa = pc + 4
            if slot_clobbers(sa):
                return False, visited
            visited.append(sa)
            pc = target_of(text)
            continue
        if mn == 'jr' or audit.branch_kind(ins, text) in ('conditional', 'undecoded'):
            return False, visited  # other register jump or further conditional branch: stop
        sw = audit.slot_write(ins, text)
        if sw == reg or sw == 'UNDECODED':
            return False, visited
        pc += 4
    return False, visited


def fmt_path(visited):
    v = ['%08X' % a for a in visited[:MAX_SUMMARY]]
    return ' '.join(v) + (' ...' if len(visited) > MAX_SUMMARY else '')


def main():
    idx = audit.load_index()
    ram = open(RAM, 'rb').read()
    import glob
    files = sorted(glob.glob(os.path.join(audit.MANUAL, '*.c')))
    files = [f for f in files if len(os.path.basename(f)) == 10 and all(
        ch in '0123456789abcdefABCDEF' for ch in os.path.basename(f)[:8])]

    n_high = n_taken = n_fall = n_outside = 0
    rows = []
    check = None
    funcs = set()
    for f in files:
        name = os.path.basename(f)[:8].upper()
        addr = int(name, 16)
        if addr not in idx: continue
        seg, size = idx[addr]
        for a in range(addr, addr + size, 4):
            ins = mips.w(ram, a); text = mips.dis(ins, a)
            kind = audit.branch_kind(ins, text)
            if kind != 'conditional': continue
            sa = a + 4
            sins = mips.w(ram, sa); stext = mips.dis(sins, sa)
            if stext == 'nop': continue
            reg = audit.slot_write(sins, stext)
            if reg not in ('v0', 'v1'): continue
            n_high += 1
            tgt = target_of(text)
            t_vis, t_path = walk(ram, tgt, reg)
            f_vis, f_path = walk(ram, sa + 4, reg)
            if t_vis: n_taken += 1
            if f_vis: n_fall += 1
            if t_vis or f_vis:
                funcs.add(name)
                allp = t_path + f_path
                if any(not (addr <= x < addr + size) for x in allp):
                    n_outside += 1
                rows.append([name, '%08X' % a, text, '%08X' % sa, stext, reg,
                             'true' if t_vis else 'false', 'true' if f_vis else 'false', fmt_path(t_path)])
            if name == '800BBB50' and a == 0x800BBCE4:
                check = (t_vis, fmt_path(t_path))

    os.makedirs(SCRATCH, exist_ok=True)
    with open(OUT, 'w') as o:
        o.write('\t'.join(['function', 'branch_addr', 'branch_text', 'slot_addr', 'slot_text', 'written_reg',
                           'taken_visible', 'fall_visible', 'taken_path_summary']) + '\n')
        for r in rows: o.write('\t'.join(r) + '\n')

    print('TSV: ' + OUT)
    print('HIGH sites examined: %d' % n_high)
    print('sites with taken_visible: %d' % n_taken)
    print('sites with fall_visible: %d' % n_fall)
    print('sites with at least one visible path (TSV rows): %d' % len(rows))
    print('distinct functions with a visible site: %d' % len(funcs))
    print('functions: ' + ','.join(sorted(funcs)))
    print('visible sites whose walk left the function bounds: %d' % n_outside)
    if check is None:
        print('acceptance 800BBB50 @ 800BBCE4: site not found as HIGH')
    else:
        print('acceptance 800BBB50 @ 800BBCE4 taken_visible: %s' % ('true' if check[0] else 'false'))
        print('  taken path: ' + check[1])
    examples = [r for r in rows if r[0] != '800BBB50'][:2]
    for r in examples:
        print('  example: %s | branch: %s | slot: %s' % (r[0], r[2], r[4]))


if __name__ == '__main__':
    main()
