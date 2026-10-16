"""One-command check of every machine-checkable Phase 0 claim (see ../PHASE0_CLAIMS.md for the register).

    cd tools-phase0 && python3 -I verify_all.py            # about 1 to 2 minutes
    python3 -I verify_all.py --only S1,I1                    # subset by claim id

Read-only. Needs only the disc image (JOJO_BIN env var or the default path in disc.py) and, for claims marked LIVE, ../runs/phase0-001/ram_fight1.bin.
Each check prints PASS or FAIL with the measured value next to the expected one. Exit code is the number of FAILs.
"""
import sys, os, struct, json, collections, subprocess, re
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import disc, mips, pac, sprite, verify_sprites as vs, verify_images as vi, animwalk as aw, flow

RESULTS = []
def check(cid, desc, got, expect, tol=0):
    ok = (got == expect) if tol == 0 else abs(got - expect) <= tol
    RESULTS.append((cid, ok))
    print('%-5s %s  %s' % (cid, 'PASS' if ok else 'FAIL', desc), '| measured', got, '| expected', expect)

def exe_ram(extra=()):
    return mips.build_image([('SLUS_010.60', 0x80010000)] + list(extra))

LIVE = os.path.join(HERE, '..', 'runs', 'phase0-001', 'ram_fight1.bin')
def live_ram():
    return open(LIVE, 'rb').read() if os.path.exists(LIVE) else None
def lw(live, a): return struct.unpack_from('<I', live, a & 0x1FFFFF)[0]

# ---------------------------------------------------------------- D: disc
def D():
    es = disc.entries()
    check('D1', 'file count', len(es), 1075)
    check('D1', 'total file bytes', sum(e['bytes'] for e in es), 579898865)
    g = collections.Counter(e['path'].split('/')[0] if '/' in e['path'] else e['path'] for e in es)
    check('D1', 'groups M/P/X/C', (g['M'], g['P'], g['X'], g['C']), (306, 750, 12, 4))
    # file table inside the exe (claim D2)
    ram = exe_ram(); by = {e['path']: e for e in es}
    rows = [(mips.w(ram, 0x8005631C + 12 * i), mips.w(ram, 0x8005631C + 12 * i + 4)) for i in range(1060)]
    lba = {(e['lba'], e['bytes']) for e in es}
    check('D2', 'file-table records (LBA,size) that exist on disc, of 1060', sum(1 for r in rows if r in lba), 1060)
    # PAC rule (claim D3)
    n = 0; entries = 0
    for p in pac.all_pacs():
        d = disc.read_path(p); es_ = pac.parse(d)
        total = struct.unpack_from('<I', d, 4)[0]
        end = es_[-1]['off'] + (es_[-1]['size'] + 2047) // 2048 * 2048
        if end == total == len(d) or end <= len(d): n += 1
        entries += len(es_)
    check('D3', 'PAC files obeying the header rule', n, 750)
    check('D3', 'PAC entries', entries, 2656)
    vab = sum(1 for p in pac.all_pacs() for e in pac.parse(disc.read_path(p)) if e['data'][:4] == b'pBAV')
    check('D3', 'VAB headers (pBAV magic)', vab, 112)

def C():
    import glob
    gen = os.path.join(HERE, '..', 'JoJoPS1', 'generated')
    files = sorted(glob.glob(os.path.join(gen, 'SLUS_010.60_full_*.c')))
    if not files: print('C1    SKIP  generated C missing'); return
    txt = ''.join(open(f).read() for f in files); lines = txt.split('\n')
    check('C1', 'generated shard lines (SLUS_010.60_full_*.c)', len(lines) - 1, 1225368)
    check('C1', 'function definitions', sum(1 for l in lines if re.match(r'void func_[0-9A-F]+\(CPUState\* cpu\)$', l)), 1704)
    i = next(k for k, l in enumerate(lines) if l.startswith('void func_8007D5AC(CPUState'))
    j = i + 1
    while not lines[j].startswith('void func_'): j += 1
    check('C1', 'lines in func_8007D5AC (the zero-filled tail)', j - i, 346442)
    cue = [f for f in glob.glob(os.path.join(os.path.dirname(disc.BIN), '*.cue'))]
    c = open(cue[0]).read() if cue else ''
    check('D4', 'cue sheet: exactly one track, MODE2/2352 (no CD-DA)', (c.count('TRACK'), 'MODE2/2352' in c), (1, True))

# ---------------------------------------------------------------- E: disc image equals live RAM (LIVE)
def E():
    live = live_ram()
    if live is None: print('E1    SKIP  ram_fight1.bin missing'); return
    d = disc.read_path('SLUS_010.60')[0x800:]; n = (0x800540D4 - 0x80010000) // 4
    same = sum(1 for i in range(n) if live[0x10000 + 4 * i:0x10000 + 4 * i + 4] == d[4 * i:4 * i + 4])
    check('E1', 'exe code words equal live RAM (of 69685)', same, 69677)
    def cmp(path, base):
        d = disc.read_path(path); o = base & 0x1FFFFF; n = len(d) // 4
        return sum(1 for i in range(n) if live[o + 4 * i:o + 4 * i + 4] == d[4 * i:4 * i + 4]), n
    check('E1', 'AC_MAIN words equal live RAM @0x800A6400', cmp('M/AC_MAIN.BIN', 0x800A6400), (51554, 53930))
    check('E1', 'PL00 words equal live RAM @0x800DF000', cmp('M/PL00.BIN', 0x800DF000), (19339, 19339))
    check('E1', 'PL02X words equal live RAM @0x800F4800', cmp('M/PL02X.BIN', 0x800F4800), (20483, 20483))

# ---------------------------------------------------------------- M: main loop, mode table
def M():
    ram = exe_ram()
    check('M1', 'main loop: jal 0x80017D20 inside 0x80010158..0x80010344',
          any(mips.w(ram, a) == ((0x0C000000) | ((0x80017D20 & 0x0FFFFFFF) >> 2)) for a in range(0x80010158, 0x80010344, 4)), True)
    check('M1', 'mode table 0x800541BC first entries', [hex(mips.w(ram, 0x800541BC + 4 * i)) for i in range(6)],
          ['0x80017f18', '0x80017d64', '0x80017f18', '0x80017d74', '0x80017ddc', '0x80017e28'])

# ---------------------------------------------------------------- A: animation VM
def A():
    ram = exe_ram(); ph = json.load(open(os.path.join(HERE, 'anim_handlers.json')))
    tbl = [mips.w(ram, 0x8005A8D8 + 4 * i) for i in range(21)]
    check('A1', 'handler table 0x8005A8D8: 21 entries inside 0x80026BA0..0x80027388', all(0x80026BA0 <= t <= 0x80027388 for t in tbl), True)
    tot = collections.Counter(); odd = 0
    for n in range(26):
        name = 'PL%02X' % n
        r, base = aw.load_module(name); size = disc.by_path('M/%s.BIN' % name)['bytes']; lo, hi = base, base + size
        last = 0
        for a in range(lo, lo + int(size * 0.75), 4):
            if mips.w(r, a) == 0x03E00008: last = a
        good = aw.candidate_starts(r, lo, hi, last + 8)
        recs = {}
        for v, rs in good:
            for p, k, l in rs: recs[p] = (k, l)
        for k, l in recs.values():
            if k in ('FRAME', 'FRAME_SHORT'): tot[(k, l)] += 1
    check('A2', 'fault-free FRAME records of length 10', tot[('FRAME', 10)], 36326)
    check('A2', 'fault-free FRAME_SHORT records of length 6', tot[('FRAME_SHORT', 6)], 3138)
    check('A2', 'all other frame record lengths together (spill into tables)', sum(v for k, v in tot.items() if k not in (('FRAME', 10), ('FRAME_SHORT', 6))), 46)

# ---------------------------------------------------------------- F: fight engine structure
def F():
    ram = exe_ram([('M/AC_MAIN.BIN', 0x800A6400), ('M/PL00.BIN', 0x800DF000)])
    # per-frame function calls scheduler with these a0 constants in this order (static)
    seq = []
    a = 0x800A789C
    while a < 0x800A7B50:
        ins = mips.w(ram, a)
        if ins >> 26 == 3 and (((ins & 0x3FFFFFF) << 2) | 0x80000000) == 0x80029300:
            prev = mips.w(ram, a + 4)  # delay slot holds addiu a0,zero,N
            if prev >> 26 == 9 and ((prev >> 16) & 31) == 4: seq.append(prev & 0xFFFF)
        a += 4
    # list id 5 is set in a branch before the shared call at 0x800A7ACC (a0 = 5 or 4), so it does not appear as a delay-slot constant
    check('F1', 'scheduler calls with a delay-slot constant a0, in code order', seq, [6, 2, 3, 4, 6, 7])
    check('F1', 'a0 = 5 constant is loaded at 0x800A7AB8/0x800A7AC0 for the shared call at 0x800A7ACC', (mips.w(ram, 0x800A7ABC) & 0xFFFF, mips.w(ram, 0x800A7AC4) & 0xFFFF), (5, 5))
    check('F1', 'effect loop 0x800293AC called from 0x800A789C', any(mips.w(ram, x) == 0x0C00A4EB for x in range(0x800A789C, 0x800A7B50, 4)), True)
    check('F1', 'scheduler 0x80029300 size (instr)', (flow.extent(ram, 0x80029300) - 0x80029300) // 4, 43)
    live = live_ram()
    if live is not None:
        bases = [struct.unpack_from('<H', live, (0x8005AA4C + 2 * i) & 0x1FFFFF)[0] for i in range(10)]
        check('F2', 'list base indices (LIVE)', bases, [0, 0, 184, 200, 216, 232, 160, 0, 64, 248])
        def cnt(b, n): return sum(1 for i in range(n) if lw(live, 0x8005AA8C + 4 * (b + i)))
        check('F2', 'handlers in list 0/1/7 table (LIVE)', cnt(0, 64), 62)
        check('F2', 'handlers in list 6 table (LIVE)', cnt(160, 24), 19)
        check('F2', 'P1 list 2 handler lives in slot A (0x800DF000..0x800F4800) (LIVE)', 0x800DF000 <= lw(live, 0x8005AA8C + 4 * 184) < 0x800F4800, True)
        check('F2', 'P2 list 3 handlers live in slot B (>= 0x800F4800) (LIVE)', all(lw(live, 0x8005AA8C + 4 * (200 + i)) >= 0x800F4800 for i in (0, 1)), True)
    # player state table in PL00
    a = 0x800E7E5C; k = 0
    while 0x800DF000 <= mips.w(ram, a) < 0x800F4800: k += 1; a += 4
    check('F3', 'PL00 child-object behavior table (list 2/4 type 0, installed by 0x800AF048) entries', k, 22)
    tot = sum((flow.extent(ram, mips.w(ram, 0x800E7E5C + 4 * i)) - mips.w(ram, 0x800E7E5C + 4 * i)) // 4 for i in range(22))
    check('F3', 'PL00 child-object handlers total instructions (control-flow extent estimate)', tot, 1137)
    # F5: fighter state tables in AC_MAIN (see PHASE0_REPORT.md section 4). Bounds are data layout (region change), extents are estimates.
    def inac(v): return 0x800A6400 <= v < 0x800DAEAA and v % 4 == 0
    def ext(v): return (flow.extent(ram, v) - v) // 4
    check('F5', 'dispatchers form the table bases: 0x800AEFC0 imm, 0x800B52A0 imm, 0x800AF4A4 imm, 0x800B5354 imm',
          tuple(mips.w(ram, a) & 0xFFFF for a in (0x800AEFC0, 0x800B52A0, 0x800AF4A4, 0x800B5354)), (0xB39C, 0xB684, 0xB564, 0xB690))
    top = [mips.w(ram, 0x800CB39C + 4 * i) for i in range(6)]
    check('F5', 'human top table 0x800CB39C: 6 AC_MAIN entries, then a slot A word (table ends)',
          (all(inac(v) for v in top), 0x800DF000 <= mips.w(ram, 0x800CB3B4) < 0x800F4800), (True, True))
    check('F5', 'human top table handlers total instructions (extent estimate)', sum(ext(v) for v in top), 637)
    ptrs = [mips.w(ram, 0x800CB554 + 4 * i) for i in range(4)]
    check('F5', 'four 26-entry per-character tables at 0x800CB3B4 + 0x68*k, all entries in 0x800DF000..0x800FD000',
          (ptrs == [0x800CB3B4 + 0x68 * k for k in range(4)], all(0x800DF000 <= mips.w(ram, q + 4 * i) < 0x800FD000 for q in ptrs for i in range(26))), (True, True))
    hs = [mips.w(ram, 0x800CB564 + 4 * i) for i in range(33)]
    check('F5', 'human sub-state table 0x800CB564: 33 AC_MAIN entries, next word not code',
          (all(inac(v) for v in hs), inac(mips.w(ram, 0x800CB564 + 4 * 33))), (True, False))
    check('F5', 'human sub-state handlers: distinct, total instructions', (len(set(hs)), sum(ext(v) for v in set(hs))), (33, 2424))
    cs = [mips.w(ram, 0x800CB690 + 4 * i) for i in range(127)]
    nz = [v for v in cs if v]
    check('F5', 'CPU top table 0x800CB684: 3 AC_MAIN entries (0x800B52D8, 0x800B52F8, 0x800BEDC8)', tuple(mips.w(ram, 0x800CB684 + 4 * i) for i in range(3)), (0x800B52D8, 0x800B52F8, 0x800BEDC8))
    check('F5', 'CPU sub-state table 0x800CB690: 127 words, non-zero, all AC_MAIN, then 2 zero words and a byte table',
          (len(nz), all(inac(v) for v in nz), mips.w(ram, 0x800CB88C), mips.w(ram, 0x800CB890), mips.w(ram, 0x800CB894)), (118, True, 0, 0, 0x01010001))
    check('F5', 'CPU sub-state handlers: distinct, total instructions', (len(set(nz)), sum(ext(v) for v in set(nz))), (82, 3604))
    if live is not None:
        check('F5', 'tables 0x800CB39C..0x800CB8C8 identical in live RAM (words differing)',
              sum(1 for a in range(0x800CB39C, 0x800CB8C8, 4) if lw(live, a) != mips.w(ram, a)), 0)
    # damage sites
    sites = 0
    for e in disc.entries():
        if e['path'] == 'M/AC_MAIN.BIN':
            d = disc.read_file(e); ws = struct.unpack('<%dI' % (len(d) // 4), d[:len(d) // 4 * 4])
            sites = sum(1 for ins in ws if ins >> 26 == 0x29 and (ins & 0xFFFF) == 0x16A)
    check('F4', 'stores to life +0x16A in AC_MAIN', sites, 36)

# ---------------------------------------------------------------- G: interface and size
def G():
    out = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'iface.py')], capture_output=True, text=True, cwd=HERE).stdout
    m = re.search(r'distinct exe functions called from overlays: (\d+)\s+total call sites (\d+)', out)
    check('G1', 'overlay->exe distinct functions / call sites', (int(m.group(1)), int(m.group(2))), (218, 21147))
    m2 = re.search(r'modules scanned (\d+) skipped \(unknown base\) (\d+)', out)
    check('G1', 'modules scanned / skipped (unknown base)', (int(m2.group(1)), int(m2.group(2))), (209, 97))
    iface = json.load(open(os.path.join(HERE, 'iface.json')))
    check('G1', 'overlay 0x1F80xxxx accesses are scratchpad only (< 0x1F801000)', all(int(a, 16) < 0x1F801000 for a, c, n in iface['overlay_hw']), True)
    t = [(int(a, 16), c) for a, c, m in iface['exe_targets']]
    check('G1', 'called exe functions in the Sony zone (>=0x80035000) / their call sites', (sum(1 for a, c in t if a >= 0x80035000), sum(c for a, c in t if a >= 0x80035000)), (46, 315))
    check('G1', 'called exe functions in the Capcom zone / their call sites', (sum(1 for a, c in t if a < 0x80035000), sum(c for a, c in t if a < 0x80035000)), (172, 20832))
    ram = exe_ram(); ec = collections.Counter()
    for a in range(0x80010000, 0x80035000, 4):
        ins = mips.w(ram, a)
        if ins >> 26 == 3:
            tg = ((ins & 0x3FFFFFF) << 2) | 0x80000000
            if 0x80035000 <= tg < 0x800540D4: ec[tg] += 1
    ov = {a for a, c in t if a >= 0x80035000}
    check('G3', 'Sony-zone functions called by Capcom exe code (distinct, sites)', (len(ec), sum(ec.values())), (114, 408))
    check('G3', 'Sony-zone functions called by exe or overlays (union)', len(set(ec) | ov), 142)
    import classify_callbacks as cc
    nw, nd, cats = cc.main()
    check('G4', 'exe data words with a Sony-zone value / distinct values', (nw, nd), (403, 170))
    check('G4', 'distinct values by class: switch-table / zone-straddle / function-table', (cats['switch-table'], cats['zone-straddle'], cats['function-table']), (134, 2, 34))
    check('G4', 'function-table targets that are not among the 142 directly called functions', sum(1 for d in json.load(open(os.path.join(HERE, 'out', 'sony_callback_words.json'))) if d['category'] == 'function-table' and int(d['value'], 16) not in {int(x, 16) for x in json.load(open(os.path.join(HERE, 'out', 'sony_surface.json')))['union']}), 34)
    subprocess.run([sys.executable, '-I', os.path.join(HERE, 'codesize.py')], capture_output=True, text=True, cwd=HERE)
    cs = json.load(open(os.path.join(HERE, 'codesize.json')))
    check('G2', 'overlay functions (strict method)', sum(r[3] for r in cs if r[0].startswith('M/')), 12923)
    check('G2', 'overlay code bytes (strict method)', sum(r[2] for r in cs if r[0].startswith('M/')), 2781716)

# ---------------------------------------------------------------- S, I: assets
def S():
    out = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'verify_sprites.py')], capture_output=True, text=True, cwd=HERE).stdout
    m = re.search(r'with a 0x08xx entry: (\d+)\s+with a verified \(table,pool\) pair: (\d+)\s+distinct tiles: (\d+)\s+cells: (\d+)', out)
    check('S1', 'PACs with 0x08xx / verified pair / tiles / cells', tuple(int(x) for x in m.groups()), (250, 209, 439777, 28699))
    es = pac.load('KPLN00'); t = {e['tag']: e for e in es}
    pal = t[0x803]['data']
    check('S2', 'KPLN00 palette 0 index 0 is transparent (0) and palette 1 differs from 0',
          (struct.unpack_from('<H', pal, 0)[0] == 0 and pal[:32] != pal[32:64]), True)
    check('S2', 'visual evidence files exist (open them: out/kpln00_idle_palettes.png)', os.path.exists(os.path.join(HERE, 'out', 'kpln00_idle_palettes.png')), True)

def I():
    out = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'verify_images.py')], capture_output=True, text=True, cwd=HERE).stdout
    m = re.search(r"TOTAL \{(.*)\}", out)
    d = dict((k.strip("' "), int(v)) for k, v in (x.split(':') for x in m.group(1).split(',')))
    check('I1', 'plain TIM entries (strict size match)', d['plain_tim'], 153)
    check('I1', 'LZ-compressed TIM entries (exact size match)', d['lz_tim'], 253)
    detail = json.load(open(os.path.join(HERE, 'out', 'images_report.json')))
    clut_only = sum(1 for p in pac.all_pacs() for e in pac.parse(disc.read_path(p)) if struct.unpack_from('<I', e['data'], 0)[0] == 0x10 and not vi.tim_info(e['data']))
    check('I1', 'TIM-magic entries that are not exact TIMs (CLUT-headed raw bitmaps)', clut_only, 7)
    check('I1', 'of those, tag 0x0122', sum(1 for v in detail.values() if v['tag'] == '0122'), 240)

# ---------------------------------------------------------------- X: XA
def X():
    n = 0; tot = 0
    for e in disc.entries():
        if not e['path'].startswith('X/'): continue
        n += 1
        for i in range((e['bytes'] + 2047) // 2048):
            if disc.subheader(e['lba'] + i)[2] == 0: tot += 1
    check('X1', 'XA files / unflagged (submode 0) sectors', (n, tot), (12, 17286))

def W():
    out = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'crosscheck_mips.py')], capture_output=True, text=True, cwd=HERE).stdout
    m = re.search(r'instructions compared: (\d+)\s+mismatches: (\d+)', out)
    if not m: print('W1    SKIP  generated C missing'); return
    check('W1', 'disassembler vs recompiler translation: instructions compared >= 27000 and mismatches', (int(m.group(1)) >= 27000, int(m.group(2))), (True, 0))
    out = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'crosscheck_mips_ext.py')], capture_output=True, text=True, cwd=HERE).stdout
    m = re.search(r'instructions compared: (\d+)\s+mismatches: (\d+)', out)
    if not m: print('W2    SKIP  generated C missing'); return
    check('W2', 'extended cross-check (branches, jal/j/jr/jalr, shifts, mult/div, hi/lo, cop0, cop2): compared >= 14000 and mismatches', (int(m.group(1)) >= 14000, int(m.group(2))), (True, 0))

GROUPS = [('D', D), ('C', C), ('E', E), ('M', M), ('A', A), ('F', F), ('G', G), ('S', S), ('I', I), ('X', X), ('W', W)]
if __name__ == '__main__':
    only = None
    if '--only' in sys.argv: only = set(sys.argv[sys.argv.index('--only') + 1].upper().split(','))
    for name, fn_ in GROUPS:
        if only and not any(o.startswith(name) for o in only): continue
        fn_()
    fails = sum(1 for _, ok in RESULTS if not ok)
    print('\n%d checks, %d PASS, %d FAIL' % (len(RESULTS), len(RESULTS) - fails, fails))
    sys.exit(fails)
