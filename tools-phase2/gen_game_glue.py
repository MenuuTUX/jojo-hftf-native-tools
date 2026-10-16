"""Generates the hybrid glue for a group of native game functions (one wrapper triple per function), so addresses, uppercase-hex
names and sizes (from the shard's 'Size: N bytes' comment) are never typed by hand.

    python3 -I gen_game_glue.py --group animh --switch anim --header anim_handlers.h --prefix anim_h_ --outs 0 --nargs 1 \
        --shard-dir ../JoJoPS1/generated --out ../hybrid/jojo_game_animh.c  80026BA0 80026DB8 ...

Each native function is `uint32_t <prefix><ADDR>(const GuestMem *m, uint32_t a0[, uint32_t a1...])`; $v0 receives its result.
--outs is the harness output mask (0, or JD_OUT_V0 etc. as an expression). Prints the CMake SYMBOLS list on stdout."""
import argparse, glob, json, os, re, sys

ap = argparse.ArgumentParser()
ap.add_argument('--group', required=True); ap.add_argument('--switch', required=True); ap.add_argument('--header', required=True)
ap.add_argument('--prefix', default=''); ap.add_argument('--outs', default='0'); ap.add_argument('--nargs', type=int, default=1)
ap.add_argument('--fuzz', default='', help='fuzz entry-state kind (JOJO_FUZZ_*), empty = not fuzzable')
ap.add_argument('--fuzz-skip', default='', help='comma list of addresses left out of the fuzz table')
ap.add_argument('--shard-dir', default=''); ap.add_argument('--out', required=True); ap.add_argument('addrs', nargs='*')
ap.add_argument('--overlay', action='store_true', help='overlay functions (AC_MAIN, PL00, PL02X): hook through jojo_ovl.c, sizes from --sizes-tsv, expected code CRC from --expect-ram')
ap.add_argument('--spec', default='', help='JSON from hex2c.py --spec-out: addresses, names, argument counts and output masks')
ap.add_argument('--verified', default='', help='file of addresses (bank.py output) allowed to run natively under JOJO_GAME; all others only under the harness')
ap.add_argument('--guard-seg', default='', help='overlay segment identity; defaults to group in uppercase (acmain = AC_MAIN)')
ap.add_argument('--sizes-tsv', default=''); ap.add_argument('--expect-ram', default='', help='2 MB RAM image taken in the state where the overlay code is loaded')
a = ap.parse_args()
# Address tokens are ADDR or ADDR=native_function_name (default: <prefix><ADDR>).
names = {}
addrs = []
nargs_of = {}
outs_of = {}
v0in_of = set()   # hand-written functions that read $v0 at entry (manual.json v0in): the glue passes it as the last argument
void_of = set()
cyc_of = {}   # game/cycles.tsv: mean guest cycles to charge after a native call (bank_replay.py)
_ct = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'game', 'cycles.tsv')
_legacy = {'text', 'acmain', 'pl00', 'pl02x', 'gamess', 'ss_vs'}
_cost_files = [_ct, _ct.replace('cycles.tsv', 'cycles_extra.tsv')] if a.group in _legacy else []
_cost_files.append(os.path.join(os.path.dirname(_ct), 'gen_%s.cycles.tsv' % a.group))
for _cost_file in _cost_files:
    if not os.path.exists(_cost_file): continue
    for _l in open(_cost_file):
        if _l.startswith('#'): continue
        _p = _l.split()
        if len(_p) >= 2: cyc_of[_p[0].upper()] = (int(_p[1]), int(_p[2]) if len(_p) > 2 else 0)
ptr_of = {}
if a.spec:
    for e in json.load(open(a.spec)):
        a.addrs.append('%s=%s:%d' % (e['addr'], e['name'], e['nargs'])); outs_of[e['addr'].upper()] = e['outs']
        if e.get('ret') == 'void': void_of.add(e['addr'].upper())
        if e.get('v0in'): v0in_of.add(e['addr'].upper())
        ptr_of[e['addr'].upper()] = e.get('ptrmask', 0)
for tok in a.addrs:
    ad, _, nm = tok.partition('=')
    nm, _, na = nm.partition(':')
    addrs.append(ad.upper()); names[ad.upper()] = nm or (a.prefix + ad.upper()); nargs_of[ad.upper()] = int(na) if na else a.nargs
a.addrs = addrs

sizes = {}
need = {x.upper() for x in a.addrs}
if a.overlay:
    for line in open(a.sizes_tsv):
        c = line.rstrip('\n').split('\t')
        if len(c) >= 4 and c[0].upper() in need: sizes[c[0].upper()] = int(c[3])
else:
    pat = re.compile(r'Address: 0x([0-9A-F]{8}), Size: (\d+) bytes')
    for f in glob.glob(a.shard_dir + '/SLUS_010.60_full_*.c'):
        for m in pat.finditer(open(f, errors='replace').read()):
            if m.group(1) in need and m.group(1) not in sizes:
                sizes[m.group(1)] = int(m.group(2))
missing = need - set(sizes)
if missing: sys.exit('no size for: ' + ' '.join(sorted(missing)))

if a.overlay:
    import zlib
    verified = None
    if a.verified:
        verified = {x.strip().upper() for x in open(a.verified) if x.strip()}
    ram = open(a.expect_ram, 'rb').read()
    # A module fingerprint prevents identical leaf functions from selecting another character's direct callees.
    seg = a.guard_seg or {'acmain': 'AC_MAIN'}.get(a.group, a.group.upper())
    rows = [l.rstrip('\n').split('\t') for l in open(a.sizes_tsv)]
    candidates = [(int(r[3]), int(r[0], 16)) for r in rows if len(r) >= 4 and r[1] == seg]
    if not candidates: sys.exit('no module identity anchor for ' + seg)
    guard_size, guard_addr = max(candidates)
    guard_size = min(64, guard_size)
    guard_crc = zlib.crc32(ram[guard_addr & 0x1FFFFF:(guard_addr & 0x1FFFFF) + guard_size]) & 0xFFFFFFFF
    L = ['/* GENERATED by tools-phase2/gen_game_glue.py --overlay (group %s, switch JOJO_GAME=%s). Do not edit; regenerate. Development only. */' % (a.group, a.switch),
         '#include "jojo_game_glue.h"', '#include "jojo_fuzz.h"', '#include "jojo_ovl.h"', '#include "%s"' % a.header, '#include "manual.h"', '']
    L += ['static int module_matches(void) { return jojo_ovl_matches(0x%08Xu, %du, 0x%08Xu); }' % (guard_addr, guard_size, guard_crc), '']
    for A in a.addrs:
        args = ', '.join(['cpu->gpr[%d]' % (4 + i) for i in range(nargs_of[A])] + (['cpu->gpr[2]'] if A in v0in_of else []))
        sz = sizes[A]; off = int(A, 16) & 0x1FFFFF
        crc = zlib.crc32(ram[off:off + sz]) & 0xFFFFFFFF
        L += ['#define F%s_ADDR 0x%sU' % (A, A), '#define F%s_SIZE %du' % (A, sz), '#define F%s_CRC 0x%08XU' % (A, crc),
              '#define F%s_LIVE %d   /* 1: verified by the harness, may run natively under JOJO_GAME */' % (A, 1 if (verified is None or A in verified) else 0),
              'static void native_%s(CPUState *cpu) { GuestMem m = jojo_gm_for(cpu); if (jojo_ovl_control(cpu, F%s_ADDR)) return; uint64_t m0 = jojo_native_enter(%du, %du); %s%s(&m%s); jojo_native_cost(%du, %du, g_jojo_memops - m0); jojo_return(cpu); }' % (A, A, cyc_of.get(A, (0, 0))[0], cyc_of.get(A, (0, 0))[1], '(void)' if A in void_of else 'cpu->gpr[2] = ', names[A], (', ' + args) if args else '', cyc_of.get(A, (0, 0))[0], cyc_of.get(A, (0, 0))[1]),
              'static void ref_%s(CPUState *cpu) { jojo_ovl_ref(cpu, F%s_ADDR); }' % (A, A),
              'static int matches_%s(void) { return module_matches() && jojo_ovl_matches(F%s_ADDR, F%s_SIZE, F%s_CRC); }' % (A, A, A, A),
              'static int filter_%s(CPUState *cpu, uint32_t addr) {' % A, '    (void)addr;',
              '    if (!module_matches() || !jojo_ovl_enter(cpu, F%s_ADDR, F%s_SIZE, F%s_CRC)) return 0;' % (A, A, A),
              '    jojo_fuzz_maybe(cpu);',
              '    if (jojo_diff_armed(F%s_ADDR)) { jojo_diff_call(cpu, F%s_ADDR, F%s_SIZE, %s, ref_%s, native_%s); return 1; }' % (A, A, A, outs_of.get(A, a.outs), A, A),
              '    if (!jojo_live(F%s_LIVE, F%s_ADDR) || !jojo_game_on("%s")) return 0;' % (A, A, a.switch),
              '    native_%s(cpu);' % A, '    return 1;', '}', '']
    fz = [x for x in a.addrs if x not in {y.upper() for y in a.fuzz_skip.split(',') if y}]
    if a.fuzz and fz:
        L.append('static const JojoFuzzFn fuzz_table[] = {')
        for A in fz: L.append('    { F%s_ADDR, F%s_SIZE, %s, ref_%s, native_%s, %s, %d, %d, matches_%s },' % (A, A, outs_of.get(A, a.outs), A, A, a.fuzz, ptr_of.get(A, 0), nargs_of[A], A))
        L += ['};', '']
    L.append('__attribute__((constructor)) static void ovl_register(void) {')
    L.append('    int on = jojo_game_on("%s");' % a.switch)
    L.append('    int fz = jojo_fuzz_wants("%s");' % a.group)
    for A in a.addrs:
        L.append('    jojo_ovl_register_variant(F%s_ADDR, F%s_SIZE, F%s_CRC, filter_%s, (on && jojo_live(F%s_LIVE, F%s_ADDR)) || fz || jojo_diff_armed(F%s_ADDR), matches_%s);' % (A, A, A, A, A, A, A, A))
    if a.fuzz and fz:
        L.append('    jojo_fuzz_register("%s", fuzz_table, %d);' % (a.group, len(fz)))
    L += ['}', '']
    open(a.out, 'w').write('\n'.join(L))
    print('overlay glue for %d functions written; sizes %s' % (len(a.addrs), ' '.join('%s=%d' % (k, sizes[k]) for k in a.addrs)))
    sys.exit(0)

L = ['/* GENERATED by tools-phase2/gen_game_glue.py (group %s, switch JOJO_GAME=%s). Do not edit; regenerate. Development only. */' % (a.group, a.switch),
     '#include "jojo_game_glue.h"', '#include "jojo_fuzz.h"', '#include "jojo_ovl.h"', '#include "jojo_replay.h"', '#include "%s"' % a.header, '#include "manual.h"', '']
traps = {'80010948', '800109F0'}
if traps.intersection(a.addrs): L.append('#include "jojo_thread_traps.h"')
verified = {x.strip().upper() for x in open(a.verified) if x.strip()} if a.verified else None
for ad in a.addrs:
    L.append('extern void jojo_lle_func_%s(CPUState *cpu);' % ad.upper())
L.append('')
for ad in a.addrs:
    A = ad.upper(); sz = sizes[A]
    args = ', '.join(['cpu->gpr[%d]' % (4 + i) for i in range(nargs_of[A])] + (['cpu->gpr[2]'] if A in v0in_of else []))
    native = 'static void native_%s(CPUState *cpu) { GuestMem m = jojo_gm_for(cpu); if (jojo_exe_control(cpu, ref_%s)) return; uint64_t m0 = jojo_native_enter(%du, %du); %s%s(&m%s); jojo_native_cost(%du, %du, g_jojo_memops - m0); jojo_return(cpu); }' % (A, A, cyc_of.get(A, (0, 0))[0], cyc_of.get(A, (0, 0))[1], '(void)' if A in void_of else 'cpu->gpr[2] = ', names[A], (', ' + args) if args else '', cyc_of.get(A, (0, 0))[0], cyc_of.get(A, (0, 0))[1])
    resumed = '    if (jojo_resumed(cpu, F%s_ADDR, F%s_SIZE)) { jojo_lle_func_%s(cpu); return; }' % (A, A, A)
    mode = 'jojo_game_on("%s")' % a.switch
    if A in traps:
        native = 'static void native_%s(CPUState *cpu) { jojo_thread_trap(cpu, F%s_ADDR); }' % (A, A)
        mode += ' && jojo_game_on("threads")'
        resumed = '    if (jojo_resumed(cpu, F%s_ADDR, F%s_SIZE)) { if ((!jojo_capture_on() || jojo_capture_live()) && jojo_game_on("%s") && jojo_game_on("threads") && jojo_live(F%s_LIVE, F%s_ADDR)) native_%s(cpu); else jojo_lle_func_%s(cpu); return; }' % (A, A, a.switch, A, A, A, A)
    L += ['#define %s_ADDR 0x%sU' % ('F' + A, A), '#define %s_SIZE %du' % ('F' + A, sz),
          '#define F%s_LIVE %d   /* 1: verified by the harness, may run natively under JOJO_GAME */' % (A, 1 if (verified is None or A in verified) else 0),
          'static void ref_%s(CPUState *cpu) { jojo_run_to_return(cpu, jojo_lle_func_%s, F%s_ADDR, F%s_SIZE); }' % (A, A, A, A),
          native,
          'void func_%s(CPUState *cpu) {' % A,
          resumed,
          '    jojo_fuzz_maybe(cpu);', '    jojo_note_call(F%s_ADDR, cpu->gpr[31]);' % A,
          '    if (jojo_capture_on()) { jojo_capture_entry(cpu, F%s_ADDR); if (!jojo_capture_live()) { jojo_lle_func_%s(cpu); return; } }' % (A, A),
          '    if (jojo_diff_armed(F%s_ADDR)) { jojo_diff_call(cpu, F%s_ADDR, F%s_SIZE, %s, ref_%s, native_%s); return; }' % (A, A, A, outs_of.get(A, a.outs), A, A),
          '    if (!jojo_live(F%s_LIVE, F%s_ADDR) || !(%s)) { jojo_lle_func_%s(cpu); return; }' % (A, A, mode, A),
          '    native_%s(cpu);' % A, '}', '']
skip = {x.upper() for x in a.fuzz_skip.split(',') if x}
fz = [x.upper() for x in a.addrs if x.upper() not in skip]
if a.fuzz and fz:
    L.append('static const JojoFuzzFn fuzz_table[] = {')
    for A in fz:
        L.append('    { F%s_ADDR, F%s_SIZE, %s, ref_%s, native_%s, %s, %d, %d },' % (A, A, outs_of.get(A, a.outs), A, A, a.fuzz, ptr_of.get(A, 0), nargs_of[A]))
    L.append('};')
    L.append('__attribute__((constructor)) static void fuzz_register(void) { jojo_fuzz_register("%s", fuzz_table, %d); }' % (a.group, len(fz)))
    L.append('')
open(a.out, 'w').write('\n'.join(L))
print('SYMBOLS ' + ' '.join('func_' + x.upper() for x in a.addrs))
