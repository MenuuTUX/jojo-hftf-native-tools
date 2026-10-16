"""Mechanical translation of Hex-Rays pseudocode (ida/decomp/fight/<SEG>/<addr>.c) into C99 that reaches guest memory through the
GuestMem accessors (game/guest_mem.h, game/hex2c_rt.h). Output is checked by the Phase 2 harness, never trusted on its own.

    python3 -I hex2c.py --map native_map.json --out ../game/gen_foo.c --header ../game/gen_foo.h 800AA8E8 800AAA9C ...

Rules (all from the pseudocode, nothing guessed):
  * parameters and locals keep their Hex-Rays types; pointer types become uint32_t guest addresses that remember their pointee type
    (for arithmetic scaling and access width);
  * *(T*)(a) reads/writes become RD<T>/WR<T>; globals named byte_/word_/dword_/off_/unk_/asc_<ADDR> are memory at <ADDR>;
  * calls to sub_<ADDR>: direct C call when the callee is in the native map, else a guest call through GuestMem.call4;
  * anything else (goto into unresolved JUMPOUT, 64-bit values, floats, >4 parameters, unknown constructs) FAILS the function with a
    reason; failures are listed, never patched silently.
"""
import argparse, json, os, re, sys
from pycparser import c_parser, c_ast

HERE = os.path.dirname(os.path.abspath(__file__))
DECOMP_DEFAULT = os.path.join(HERE, '..', 'ida', 'decomp', 'fight')
RAM_DEFAULT = os.path.join(HERE, '..', 'runs', 'phase0-001', 'ram_fight1.bin')
DECOMP = DECOMP_DEFAULT          # --decomp: index.tsv plus one directory per segment
RAM_IMAGE = RAM_DEFAULT          # --ram-image: 2 MB RAM image (code bytes, frame sizes, address scans)
NAME_PREFIX = ''                 # --name-prefix: functions inside SEG_RANGE are named fn_<P>_<ADDR>
SEG_RANGE = None


def _arities():
    """Parameter count of every decompiled function (from its signature line), for guest calls to functions not converted."""
    out = {}
    for line in open(os.path.join(DECOMP, 'index.tsv')):
        c = line.rstrip('\n').split('\t')
        if len(c) < 2 or c[0] == 'addr': continue
        try:
            src = open(os.path.join(DECOMP, c[1], '%s.c' % c[0].lower())).read()
        except OSError:
            continue
        m = re.search(r'^[^/\n][^\n]*?\b\w+\((.*)\)\s*$', src, re.M)
        if not m: continue
        args = m.group(1).strip()
        out[int(c[0], 16)] = 0 if args in ('', 'void') else min(4, args.count(',') + 1)
    return out


ARITY = _arities()


def _names():
    """Functions IDA named (PSY-Q library, BIOS stubs): name -> address, so a call by name becomes a call by address."""
    out = {}
    for line in open(os.path.join(DECOMP, 'index.tsv')):
        c = line.rstrip('\n').split('\t')
        if len(c) >= 3 and c[0] != 'addr' and not c[2].startswith('sub_') and len(c[2]) >= 4 and re.match(r'^[A-Za-z_]\w*$', c[2]):
            out[c[2]] = int(c[0], 16)
    return out


NAMES = _names()

PRELUDE = '''
typedef unsigned char uint8_t; typedef signed char int8_t; typedef unsigned short uint16_t; typedef short int16_t;
typedef unsigned int uint32_t; typedef int int32_t;
typedef unsigned char _BYTE; typedef unsigned short _WORD; typedef unsigned int _DWORD; typedef unsigned char _UNKNOWN;
typedef int BOOL; typedef _Bool bool;
'''


class Retry(Exception):
    pass


class Fail(Exception):
    pass


class T:
    """kind: 'int' (bits, signed), 'ptr' (pointee T), 'void', 'bool', 'fnptr'."""
    def __init__(self, kind, bits=32, signed=True, pointee=None):
        self.kind, self.bits, self.signed, self.pointee = kind, bits, signed, pointee

    def size(self):
        if self.kind == 'ptr': return 4
        if self.kind == 'bool': return 1
        return self.bits // 8

    def is_ptr(self): return self.kind == 'ptr'

    def c(self):
        if self.kind in ('ptr', 'fnptr'): return 'uint32_t'
        if self.kind == 'void': return 'void'
        if self.kind == 'bool': return 'bool'
        return ('int%d_t' if self.signed else 'uint%d_t') % self.bits


I32 = T('int', 32, True)
U32 = T('int', 32, False)
U8 = T('int', 8, False)
VOID = T('void')

NAMED = {
    'uint8_t': T('int', 8, False), 'int8_t': T('int', 8, True), 'uint16_t': T('int', 16, False), 'int16_t': T('int', 16, True),
    'uint32_t': U32, 'int32_t': I32, '_BYTE': U8, '_WORD': T('int', 16, False), '_DWORD': U32, '_UNKNOWN': U8,
    'BOOL': I32, 'bool': T('bool'),
}


def resolve_idtype(names):
    n = [x for x in names if x not in ('signed',)]
    uns = 'unsigned' in n
    n = [x for x in n if x != 'unsigned']
    if not n: return T('int', 32, not uns)
    base = n[-1]
    if base in NAMED: return NAMED[base]
    if base == 'char': return T('int', 8, not uns)
    if base == 'short': return T('int', 16, not uns)
    if base in ('int', 'long'): return T('int', 32, not uns)
    if base == 'void': return VOID
    raise Fail('type ' + ' '.join(names))


def _scan_arrays():
    names = set()
    pat = re.compile(r'\b((?:byte|word|dword|off|unk|asc|jpt)_[0-9A-F]{8})\s*\[')
    # the fight segments always count (every character sees the same set); a character view adds its own PL<cc> segments
    dirs = [os.path.join(DECOMP_DEFAULT, seg) for seg in ('TEXT', 'AC_MAIN', 'PL00', 'PL02X')]
    dirs += [os.path.join(DECOMP, seg) for seg in sorted(os.listdir(DECOMP)) if re.match(r'^PL[0-9A-F]{2}X?$', seg)]
    for d in dict.fromkeys(dirs):
        if not os.path.isdir(d): continue
        for fn in os.listdir(d):
            for m in pat.finditer(open(os.path.join(d, fn), errors='replace').read()): names.add(m.group(1))
    return names
ARRAYS = _scan_arrays()


_RAM_IMG = None
def orig_frame(addr):
    """Stack frame size of the original function: N of its `addiu sp,sp,-N` prologue (first 12 instructions), else 0."""
    global _RAM_IMG
    import struct
    if _RAM_IMG is None:
        img = RAM_IMAGE
        _RAM_IMG = open(img, 'rb').read() if os.path.exists(img) else b''
    o = addr & 0x1FFFFF
    for i in range(12):
        if o + 4 * i + 4 > len(_RAM_IMG): break
        w = struct.unpack_from('<I', _RAM_IMG, o + 4 * i)[0]
        if w >> 16 == 0x27BD and w & 0x8000: return 0x10000 - (w & 0xFFFF)
        if w == 0x03E00008: break      # jr ra: a leaf without a frame
    return 0


def _scan_code_addresses():
    """Addresses formed by lui+addiu/ori (TAKEN: a table or an out-parameter) and addresses read or written directly through lui+lw/sw
    (DIRECT: a scalar). A global named in the pseudocode without subscript is an address when TAKEN and not DIRECT, else its value."""
    img = RAM_IMAGE
    taken, direct = set(), set()
    if not os.path.exists(img): return taken, direct
    import struct
    ram = open(img, 'rb').read()
    words = struct.unpack('<%dI' % (len(ram) // 4), ram)
    lui = {}
    for i in range(0x10000 // 4, len(words)):
        w = words[i]
        op = w >> 26
        rs, rt = (w >> 21) & 31, (w >> 16) & 31
        imm = w & 0xFFFF
        simm = imm - 0x10000 if imm & 0x8000 else imm
        if op == 0x0F:
            lui[rt] = (imm << 16, i)
        elif op in (0x09, 0x0D) and rs in lui and i - lui[rs][1] <= 24:
            a = (lui[rs][0] + (simm if op == 0x09 else imm)) & 0xFFFFFFFF
            if 0x80010000 <= a < 0x80200000: taken.add(a)
        elif op in (0x20, 0x21, 0x23, 0x24, 0x25, 0x28, 0x29, 0x2B) and rs in lui and i - lui[rs][1] <= 24:
            a = (lui[rs][0] + simm) & 0xFFFFFFFF
            if 0x80010000 <= a < 0x80200000: direct.add(a)
    return taken, direct
TAKEN, DIRECT = _scan_code_addresses()

GLOBAL_RE = re.compile(r'^(byte|word|dword|off|unk|asc|jpt)_([0-9A-F]{8})$')
# Hex-Rays prints a global with its IDA type and casts only where the code differs from it. dword_ is IDA's default `int`
# (signed: every uncast dword_ compare sits in code with signed compares, step 9). byte_/word_ types differ per global, so their
# sign comes from the function's own loads (lb/lh signed, lbu/lhu unsigned; FN_LOADS), else this default.
GLOBAL_T = {'byte': U8, 'word': T('int', 16, False), 'dword': I32, 'off': U32, 'unk': U8, 'asc': U8, 'jpt': U32}
GLOBAL_T_SIGNED = {'byte': T('int', 8, True), 'word': T('int', 16, True)}
FN_LOADS = {}   # address -> set of 's'/'u': direct loads inside the function being converted
_INDEX_SIZE = None

def fn_loads(addr):
    """Direct lui-based global loads, including byte/halfword signedness, inside the function at addr (size from the decomp
    index). 800C6748 reads word_800CD762 with lh and branches on bgtz; typed unsigned, a negative health took the wrong branch."""
    global _INDEX_SIZE, _RAM_IMG
    import struct
    if _INDEX_SIZE is None:
        _INDEX_SIZE = {}
        for l in open(os.path.join(DECOMP, 'index.tsv')):
            c = l.split('\t')
            if c[0] != 'addr' and len(c) > 3: _INDEX_SIZE[int(c[0], 16)] = int(c[3])
    if _RAM_IMG is None: orig_frame(addr)
    out, lui = {}, {}
    o, n = addr & 0x1FFFFF, _INDEX_SIZE.get(addr, 0) // 4
    for i in range(n):
        if o + 4 * i + 4 > len(_RAM_IMG): break
        w = struct.unpack_from('<I', _RAM_IMG, o + 4 * i)[0]
        op, rs, rt, imm = w >> 26, (w >> 21) & 31, (w >> 16) & 31, w & 0xFFFF
        if op == 0x0F: lui[rt] = imm << 16; continue
        if op in (0x20, 0x21, 0x23, 0x24, 0x25) and rs in lui:   # lb lh lw lbu lhu
            a = (lui[rs] + (imm - 0x10000 if imm & 0x8000 else imm)) & 0xFFFFFFFF
            out.setdefault(a, set()).add('s' if op in (0x20, 0x21, 0x23) else 'u')
        if rt in lui and op not in (0x28, 0x29, 0x2B): lui.pop(rt, None)   # rt overwritten (stores leave it)
    return out
CALL_ARGS = {}   # callee address -> {slot 1..3: [site state, ...]} for the function being converted; site state: ('c', value) or ('p',)

def fn_call_args(addr):
    """Argument registers $a1..$a3 at each `jal X` of the function at addr, from its code (a forward walk that merges the register
    state at branch targets): a constant load on every path is ('c', value); no write on any path is ('p',) (the value passes
    through); any other write is ('o',). Hex-Rays drops an argument its callee's own decompile does not use, so a call it prints
    with one argument can still set $a1 (800BAE00 sets $a1=128 for 800BC608, which passes it on to 800A57F0; 80028314 sets
    $a1 from `lui` for 80028E08: step 9, guided capture)."""
    import struct
    if _INDEX_SIZE is None or _RAM_IMG is None: fn_loads(addr)
    o, n = addr & 0x1FFFFF, _INDEX_SIZE.get(addr, 0) // 4
    words = [struct.unpack_from('<I', _RAM_IMG, o + 4 * i)[0] for i in range(n) if o + 4 * i + 4 <= len(_RAM_IMG)]
    def sx(v): return v - 0x10000 if v & 0x8000 else v
    def writes(w):
        op, rs, rt, rd, fn = w >> 26, (w >> 21) & 31, (w >> 16) & 31, (w >> 11) & 31, w & 63
        if op == 0: return None if fn in (0x08, 0x0C, 0x0D, 0x18, 0x19, 0x1A, 0x1B, 0x11, 0x13) else rd
        if op in (8, 9, 0xA, 0xB, 0xC, 0xD, 0xE, 0xF) or 0x20 <= op <= 0x26: return rt
        if op == 0x10 and rs == 0 or op == 0x12 and rs in (0, 2): return rt
        return None
    def branch_target(i, w):
        op = w >> 26
        if op in (1, 4, 5, 6, 7): return i + 1 + sx(w & 0xFFFF)
        if op == 2: return ((w & 0x3FFFFFF) << 2 | (addr & 0xF0000000) - addr) // 4 if False else (((w & 0x3FFFFFF) << 2) - (addr & 0x0FFFFFFF)) // 4
        return None
    loop_regs = {}      # backward-branch target index -> registers written between it and the branch
    for i, w in enumerate(words):
        t = branch_target(i, w)
        if t is not None and t <= i:
            for k in range(t, i + 1):
                r = writes(words[k])
                if r: loop_regs.setdefault(t, set()).add(r)
    def merge(a, b):
        if a is None: return dict(b) if b is not None else None
        if b is None: return dict(a)
        out = {}
        for r in set(a) | set(b):
            x, y = a.get(r, ('p',)), b.get(r, ('p',))
            out[r] = x if x == y else ('o',)
        return out
    out, st, incoming, pend, jump = {}, {}, {}, None, None
    for i, w in enumerate(words):
        if i in incoming:
            st = merge(st, incoming.pop(i))
        if i in loop_regs and st is not None:
            for r in loop_regs[i]: st[r] = ('o',)
        if st is None: st = {}      # unreachable straight-line code after an unconditional jump: start clean
        op, rs, rt, rd, fn = w >> 26, (w >> 21) & 31, (w >> 16) & 31, (w >> 11) & 31, w & 63
        imm = w & 0xFFFF
        wr = writes(w)
        if wr:
            val = ('o',)
            if op == 0 and fn in (0x21, 0x25):
                if rt == 0 and rs == 0: val = ('c', 0)
                elif rt == 0 and st.get(rs, ('p',))[0] == 'c': val = st[rs]
                elif rs == 0 and st.get(rt, ('p',))[0] == 'c': val = st[rt]
            elif op == 0x0F: val = ('c', imm << 16)
            elif op in (8, 9, 0x0D):
                base = ('c', 0) if rs == 0 else st.get(rs, ('p',))
                if base[0] == 'c': val = ('c', ((base[1] + sx(imm)) if op != 0x0D else (base[1] | imm)) & 0xFFFFFFFF)
            st[wr] = val
        if pend is not None and i == pend[0]:       # the delay slot of a jal has run: the registers as the callee sees them
            for slot in (1, 2, 3):
                out.setdefault(pend[1], {}).setdefault(slot, []).append(st.get(4 + slot, ('p',)))
            pend = None
            for r in (2, 3, 4, 5, 6, 7): st.pop(r, None)
        if jump is not None and i == jump[0]:       # the delay slot of a branch or jump has run
            if jump[1] is not None: incoming[jump[1]] = merge(incoming.get(jump[1]), st) if jump[1] in incoming else dict(st)
            if jump[2]: st = None
            jump = None
        if op == 3: pend = (i + 1, ((addr & 0xF0000000) | ((w & 0x3FFFFFF) << 2)))
        elif op in (1, 4, 5, 6, 7): jump = (i + 1, branch_target(i, w), False)
        elif op == 2: jump = (i + 1, branch_target(i, w), True)
        elif op == 0 and fn == 8: jump = (i + 1, None, True)
        elif op == 0 and fn == 9: jump = (i + 1, None, False); st = dict(st)
    return out

# Globals IDA named by hand (PSY-Q samples): name -> (address, type). `ot` is the current ordering table pointer (main 0x800100C8).
NAMED_GLOBALS = {'ot': (0x80066E10, T('ptr', pointee=U32))}
LOC_RE = re.compile(r'^loc_([0-9A-F]{8})$')
SUB_RE = re.compile(r'^sub_([0-9A-F]{8})$')


class V:
    """An expression: C text, its type, and (for memory objects) the C text of its address."""
    def __init__(self, code, t, addr=None, array=False):
        self.code, self.t, self.addr, self.array = code, t, addr, array


def rd(t, addr):
    if t.kind == 'ptr' or t.kind == 'fnptr': return 'RD32(%s)' % addr
    if t.kind == 'bool': return '(RD8(%s)!=0)' % addr
    b = t.bits
    if b == 8: return ('RDS8(%s)' if t.signed else 'RD8(%s)') % addr
    if b == 16: return ('RDS16(%s)' if t.signed else 'RD16(%s)') % addr
    if b == 32: return ('((int32_t)RD32(%s))' if t.signed else 'RD32(%s)') % addr
    raise Fail('read width %d' % b)


def wr_fn(t):
    s = t.size()
    if s == 1: return 'WR8'
    if s == 2: return 'WR16'
    if s == 4: return 'WR32'
    raise Fail('write width')


MACRO_BYTES = {'LOBYTE': (0, 8), 'BYTE1': (8, 8), 'BYTE2': (16, 8), 'BYTE3': (24, 8), 'SLOBYTE': (0, 8), 'SBYTE1': (8, 8),
               'SBYTE2': (16, 8), 'LOWORD': (0, 16), 'SLOWORD': (0, 16), 'HIWORD': (16, 16), 'SHIWORD': (16, 16)}


class Gen:
    def __init__(self, fdef, native, known_sigs, implicit=0, regvars=None):
        self.fdef = fdef
        self.regvars = regvars or {}  # argument register index -> local the pseudocode keeps in it ("int v4; // $a0")
        self.implicit = implicit      # parameter count including implicit ones (pass-through registers, see fill)
        self.need = 0                 # parameter count the calls of this body need (fill); > implicit means convert again
        self.native = native          # {addr(int): {'name': c name, 'nargs': n}}
        self.sigs = known_sigs
        self.vars = {}                # local name -> T
        self.calls = set()            # callee addresses reached (direct or guest)
        self.indirect = False         # calls through a pointer (callee unknown statically)
        self.params = []              # parameter names in order: they fill argument slots the pseudocode leaves out
        self.addr_texts = []          # C text of every guest address read or written, to find the parameters used as base addresses
        self.tmp = 0
        self.mem = {}                 # locals that live in the guest stack frame: name -> (offset, T, is_array)
        self.frame = 16               # next free offset; 0..15 is the argument home area callees may write
        self.addr_taken = set()       # scalar locals whose address is taken (&v): they live in the frame too

    # ------------------------------------------------------------------ types
    def typ(self, node):
        if isinstance(node, c_ast.TypeDecl): return self.typ(node.type)
        if isinstance(node, c_ast.IdentifierType): return resolve_idtype(node.names)
        if isinstance(node, c_ast.PtrDecl):
            if isinstance(node.type, c_ast.FuncDecl): return T('fnptr')
            return T('ptr', pointee=self.typ(node.type))
        if isinstance(node, c_ast.Typename): return self.typ(node.type)
        if isinstance(node, c_ast.ArrayDecl): raise Fail('local array')
        if isinstance(node, c_ast.FuncDecl): return T('fnptr')
        raise Fail('decl ' + type(node).__name__)

    # ------------------------------------------------------------------ expressions
    def fresh(self):
        self.tmp += 1
        return '_t%d' % self.tmp

    def ptr_add(self, p, off, sign):
        t = p.t.pointee
        sz = t.size() if t and t.kind != 'void' else 1
        scale = '' if sz == 1 else '*%d' % sz
        return '((uint32_t)(%s %s (uint32_t)((%s)%s)))' % (p.code, sign, off.code, scale)

    def expr(self, e):
        m = getattr(self, 'e_' + type(e).__name__, None)
        if m is None: raise Fail('expr ' + type(e).__name__)
        return m(e)

    def e_Constant(self, e):
        v = e.value
        if e.type == 'int' or e.type == 'unsigned int' or e.type in ('long int', 'unsigned long int'):
            suffix = ''
            lv = v.rstrip('uUlL')
            if 'u' in v.lower(): suffix = 'u'
            n = int(lv, 0)
            if n > 0x7FFFFFFF and not suffix: suffix = 'u'
            return V(lv + suffix, U32 if suffix else I32)
        if e.type == 'char': return V(v, T('int', 8, True))
        raise Fail('constant ' + e.type)

    def mem_addr(self, n):
        return '(hx_fr + %du)' % self.mem[n][0]

    def e_ID(self, e):
        n = e.name
        if n in self.vars:
            return V(n, self.vars[n])
        if n in self.mem:                        # a local in the guest stack frame
            off, t, arr = self.mem[n]
            addr = self.mem_addr(n)
            self.addr_texts.append(addr)
            if arr: return V(addr, T('ptr', pointee=t), addr=addr)
            return V(rd(t, addr), t, addr=addr)
        g = GLOBAL_RE.match(n)
        if g:
            et = GLOBAL_T[g.group(1)]
            addr = '0x%su' % g.group(2)
            a_int = int(g.group(2), 16)
            if g.group(1) in GLOBAL_T_SIGNED and a_int in FN_LOADS:
                sg = FN_LOADS[a_int]
                if sg == {'s', 'u'}: raise Fail('global %s loaded both signed and unsigned' % n)
                if sg == {'s'}: et = GLOBAL_T_SIGNED[g.group(1)]
            # A global can be indexed elsewhere but loaded as a scalar here (800229E0's coordinate accumulators).
            if (n in ARRAYS and a_int not in FN_LOADS) or g.group(1) in ('unk', 'asc') or (a_int in TAKEN and a_int not in DIRECT):
                v = V(addr, T('ptr', pointee=et), addr=addr)
            else:
                v = V(rd(et, addr), et, addr=addr)
            v.glob = (n, et)
            return v
        if n == 'nullptr': return V('0', I32)
        if n == 'false': return V('0', I32)
        if n == 'true': return V('1', I32)
        sm = SUB_RE.match(n) or LOC_RE.match(n)
        if sm: return V('0x%su' % sm.group(1), U32)   # a function or code label named without a call: its address
        if n in NAMED_GLOBALS:
            ga, gt = NAMED_GLOBALS[n]
            return V(rd(gt, '0x%08Xu' % ga), gt, addr='0x%08Xu' % ga)   # a scalar global (here a pointer)
        raise Fail('identifier ' + n)

    def e_Cast(self, e):
        to = self.typ(e.to_type)
        if to.kind == 'ptr' and isinstance(e.expr, c_ast.ID):
            g = GLOBAL_RE.match(e.expr.name)
            # A pointer cast of a byte/halfword or known array names its address. Scalar loads of that same global elsewhere
            # in the function still read memory (800229E0). Reading a byte as an address broke 80029F70 (phase2-265).
            if g and (g.group(1) in ('byte', 'word') or e.expr.name in ARRAYS) and e.expr.name not in self.vars:
                return V('0x%su' % g.group(2), to)
        x = self.expr(e.expr)
        if to.kind == 'void': return V('((void)(%s))' % x.code, VOID)
        if to.kind == 'fnptr': return V(x.code, to)
        if to.kind == 'ptr':
            return V('((uint32_t)(%s))' % self.val(x), to)
        if to.kind == 'bool': return V('((%s)!=0)' % self.val(x), to)
        return V('((%s)(%s))' % (to.c(), self.val(x)), to)

    def val(self, v):
        """rvalue text; a global array / address-of used as a value yields its address."""
        return v.code

    def e_UnaryOp(self, e):
        op = e.op
        if op == '*':
            p = self.expr(e.expr)
            if not p.t.is_ptr(): raise Fail('deref of non-pointer')
            pt = p.t.pointee
            if pt.kind == 'void': raise Fail('deref void*')
            self.addr_texts.append(self.val(p))
            return V(rd(pt, self.val(p)), pt, addr=self.val(p))
        if op == '&':
            x = self.expr(e.expr)
            if (isinstance(e.expr, c_ast.ID) and e.expr.name not in self.vars and e.expr.name not in self.mem
                    and (SUB_RE.match(e.expr.name) or LOC_RE.match(e.expr.name))):
                return V(x.code, T('fnptr'))
            if getattr(x, 'glob', None): return V(x.addr, T('ptr', pointee=x.glob[1]))
            if x.addr is None: raise Fail('address of local')
            return V(x.addr, T('ptr', pointee=x.t))
        if op in ('-', '+', '~'):
            x = self.expr(e.expr)
            t = x.t if x.t.kind == 'int' and x.t.bits >= 32 else I32
            return V('(%s(%s))' % (op, x.code), t)
        if op == '!':
            x = self.expr(e.expr)
            return V('(!(%s))' % x.code, I32)
        if op in ('++', '--', 'p++', 'p--'):
            return self.incdec(e)
        raise Fail('unary ' + op)

    def incdec(self, e):
        x = self.expr(e.expr)
        op = '+' if '+' in e.op else '-'
        post = e.op.startswith('p')
        if x.addr is not None:
            if post and not self.stmt_ctx: raise Fail('postfix on memory in expression')
            return V('HX_RMW%d(%s, %s, 1, %s)' % (x.t.size() * 8, x.addr, op, 'S' if x.t.signed and x.t.kind == 'int' else 'U'), x.t)
        if x.code not in self.vars: raise Fail('increment of a non-variable')
        step = x.t.pointee.size() if x.t.is_ptr() and x.t.pointee.kind != 'void' else 1
        if step != 1:
            if post: return V('((%s %s= %d) %s %d)' % (x.code, op, step, '-' if op == '+' else '+', step), x.t)
            return V('(%s %s= %d)' % (x.code, op, step), x.t)
        return V('(%s%s)' % (x.code, op * 2) if post else '(%s%s)' % (op * 2, x.code), x.t)

    def e_BinaryOp(self, e):
        op = e.op
        l = self.expr(e.left)
        r = self.expr(e.right)
        if op in ('+', '-') and (l.t.is_ptr() or r.t.is_ptr()):
            if l.t.is_ptr() and r.t.is_ptr():
                if op != '-': raise Fail('ptr + ptr')
                sz = max(1, l.t.pointee.size())
                return V('((int32_t)((%s - %s)/%d))' % (l.code, r.code, sz), I32)
            if l.t.is_ptr(): return V(self.ptr_add(l, r, op), l.t)
            if op == '+': return V(self.ptr_add(r, l, '+'), r.t)
            raise Fail('int - ptr')
        if op in ('==', '!=', '<', '>', '<=', '>='):
            return V('(%s %s %s)' % (self.cmp_side(l), op, self.cmp_side(r)), I32)
        if op in ('&&', '||'):
            return V('(%s %s %s)' % (l.code, op, r.code), I32)
        t = self.arith_type(l.t, r.t, op)
        return V('(%s %s %s)' % (l.code, op, r.code), t)

    def cmp_side(self, v):
        return v.code

    def arith_type(self, a, b, op):
        if op in ('<<', '>>'):
            return a if a.kind == 'int' and a.bits >= 32 else I32
        ak = a if a.kind == 'int' else I32
        bk = b if b.kind == 'int' else I32
        if ak.bits < 32: ak = I32
        if bk.bits < 32: bk = I32
        if not ak.signed or not bk.signed: return U32
        return I32

    def e_TernaryOp(self, e):
        c = self.expr(e.cond)
        a = self.expr(e.iftrue)
        b = self.expr(e.iffalse)
        t = a.t if a.t.kind == b.t.kind else (a.t if a.t.kind == 'ptr' else I32)
        if a.t.kind == 'int' and b.t.kind == 'int': t = self.arith_type(a.t, b.t, '?')
        return V('(%s ? %s : %s)' % (c.code, a.code, b.code), t)

    def e_ExprList(self, e):
        parts = [self.expr(x) for x in e.exprs]
        return V('(%s)' % ', '.join(p.code for p in parts), parts[-1].t)

    def e_ArrayRef(self, e):
        base = self.expr(e.name)
        idx = self.expr(e.subscript)
        g = getattr(base, 'glob', None)
        if g:                                    # global array: element type from the name prefix
            et = g[1]
            addr = '(0x%su + (uint32_t)((%s)*%d))' % (GLOBAL_RE.match(g[0]).group(2), idx.code, et.size())
            self.addr_texts.append(addr)
            return V(rd(et, addr), et, addr=addr)
        if not base.t.is_ptr(): raise Fail('index of non-pointer')
        et = base.t.pointee
        addr = self.ptr_add(base, idx, '+')
        self.addr_texts.append(addr)
        return V(rd(et, addr), et, addr=addr)

    def e_Assignment(self, e):
        op = e.op
        l = self.lvalue(e.lvalue)
        r = self.bare_array(e.rvalue) if op == '=' and l[0] == 'local' and l[2].is_ptr() else self.expr(e.rvalue)
        if l[0] == 'local':
            name, t = l[1], l[2]
            if op == '=':
                if t.kind == 'bool': return V('(%s = (%s)!=0)' % (name, r.code), t)
                if t.is_ptr(): return V('(%s = (uint32_t)(%s))' % (name, r.code), t)
                return V('(%s = %s)' % (name, r.code), t)
            if t.is_ptr() and op in ('+=', '-='):
                return V(self.ptr_assign(name, t, op, r), t)
            return V('(%s %s %s)' % (name, op, r.code), t)
        if l[0] == 'mem':
            addr, t = l[1], l[2]
            if op == '=':
                return V('%s(%s, %s)' % (wr_fn(t), addr, r.code), t)
            sz = t.size() * 8
            return V('HX_RMW%d(%s, %s, %s, %s)' % (sz, addr, op[:-1], r.code, 'S' if t.signed and t.kind == 'int' else 'U'), t)
        if l[0] == 'bytepart':
            name, lo, bits, t = l[1], l[2], l[3], l[4]
            if op != '=': raise Fail('compound assignment to byte part')
            mask = ((1 << bits) - 1) << lo
            return V('(%s = (%s & ~%du) | (((uint32_t)(%s) << %d) & %du))' % (name, name, mask, r.code, lo, mask), t)
        raise Fail('assignment target')

    def bare_array(self, rv):
        """A global named bare (no cast, no subscript) and stored into a pointer variable is an array decaying to its address:
        Hex-Rays would have printed a cast for a loaded pointer value (measured: 80017F28, `int *v3 = dword_80079550`)."""
        g = GLOBAL_RE.match(rv.name) if isinstance(rv, c_ast.ID) else None
        if g and g.group(1) in ('dword', 'word', 'byte'):
            return V('0x%su' % g.group(2), T('ptr', pointee=GLOBAL_T[g.group(1)]))
        return self.expr(rv)   # off_ is a pointer-typed global: its value is meant

    def ptr_assign(self, name, t, op, r):
        sz = max(1, t.pointee.size())
        return '(%s %s (uint32_t)((%s)*%d))' % (name, op, r.code, sz)

    def lvalue(self, n):
        if isinstance(n, c_ast.ID) and n.name in self.vars:
            return ('local', n.name, self.vars[n.name])
        if isinstance(n, c_ast.FuncCall) and isinstance(n.name, c_ast.ID) and n.name.name in MACRO_BYTES:
            arg = n.args.exprs[0]
            lo, bits = MACRO_BYTES[n.name.name]
            if not (isinstance(arg, c_ast.ID) and arg.name in self.vars):
                x = self.expr(arg)   # part of a value in memory: little-endian, so byte k lives at address + k
                if x.addr is None: raise Fail('byte-part lvalue of non-local')
                return ('mem', '((uint32_t)(%s) + %du)' % (x.addr, lo // 8), T('int', bits, n.name.name.startswith('S')))
            return ('bytepart', arg.name, lo, bits, self.vars[arg.name])
        if isinstance(n, c_ast.FuncCall) and isinstance(n.name, c_ast.ID) and n.name.name == 'HIBYTE':
            arg = n.args.exprs[0]
            if not (isinstance(arg, c_ast.ID) and arg.name in self.vars):
                x = self.expr(arg)
                if x.addr is None: raise Fail('HIBYTE lvalue of non-local')
                return ('mem', '((uint32_t)(%s) + %du)' % (x.addr, x.t.size() - 1), T('int', 8, False))
            bits = self.vars[arg.name].bits
            return ('bytepart', arg.name, bits - 8, 8, self.vars[arg.name])
        x = self.expr(n)
        if x.addr is not None: return ('mem', x.addr, x.t)
        raise Fail('lvalue ' + type(n).__name__)

    def e_FuncCall(self, e):
        f = e.name
        args = e.args.exprs if e.args else []
        if isinstance(f, c_ast.ID):
            nm = f.name
            if nm in MACRO_BYTES or nm == 'HIBYTE':
                x = self.expr(args[0])
                bits = x.t.size() * 8
                if nm == 'HIBYTE': lo, w = bits - 8, 8
                else: lo, w = MACRO_BYTES[nm]
                signed = nm.startswith('S')
                ct = ('int%d_t' if signed else 'uint%d_t') % w
                return V('((%s)((uint32_t)(%s) >> %d))' % (ct, x.code, lo), T('int', w, signed))
            if nm in ('LODWORD', 'HIDWORD', 'SHIDWORD'): raise Fail('64-bit macro')
            if nm == 'JUMPOUT': raise Fail('JUMPOUT')
            s = SUB_RE.match(nm)
            if s:
                a = int(s.group(1), 16)
                # libgcc soft-float (__addsf3 .. __negsf2): Hex-Rays types these calls wrongly (float/fixed confusion, measured
                # on 800AD604, 800AD994, 800ADA94, 800ACE90): manual queue
                if 0x8003D020 <= a < 0x8003DE40: raise Fail('soft-float call 0x%08X' % a)
                self.calls.add(a)
                vals = [self.arg(self.expr(x)) for x in args]
                if len(vals) == 5:   # fifth argument on the stack: always a guest call (call5 builds the outgoing slot)
                    return V('m->call5(m->ctx, 0x%08Xu, %s)' % (a, ', '.join(vals)), I32)
                if len(vals) > 4: raise Fail('call with %d arguments' % len(vals))
                if a in self.native:
                    n = self.native[a]['nargs']
                    vals = vals[:n] + self.fill(vals, n, callee=a)      # the callee's own parameter count decides
                    return V('%s(m%s)' % (self.native[a]['name'], ''.join(', ' + v for v in vals)), I32)
                n = ARITY.get(a, 4)                            # guest callee: its decompiled parameter count
                vals = vals[:max(n, len(vals))] + self.fill(vals, n, callee=a)
                vals += ['0'] * (4 - len(vals))
                return V('m->call4(m->ctx, 0x%08Xu, %s)' % (a, ', '.join(vals)), I32)
            raise Fail('call to ' + nm)
        # call through a pointer: ((T (*)(args))expr)(args) -- the address is the pointer value
        x = self.expr(f)
        k = re.fullmatch(r'\(?\(?(?:uint32_t|int32_t)?\)?\(?0x(8[0-9A-Fa-f]{7})u?\)?\)?', x.code.strip())
        if k:   # a pointer cast of a constant code address is a direct call (its arguments promote like any direct call's)
            return self.e_FuncCall(c_ast.FuncCall(c_ast.ID('sub_' + k.group(1).upper()), e.args))
        self.indirect = True
        vals = [self.arg(self.expr(a)) for a in args]
        if len(vals) > 4: raise Fail('indirect call with %d arguments' % len(vals))
        vals += self.fill(vals, 4, promote=False)
        return V('m->calli(m->ctx, (uint32_t)(%s), %s)' % (x.code, ', '.join(vals)), I32)

    def fill(self, vals, n, promote=True, callee=None):
        """Argument slots the pseudocode does not show still hold the caller's own arguments in $a0..$a3 in the original (a handler
        called through a table gets the object the caller received); slot i takes the caller's parameter i. A slot past the
        caller's own parameters holds what the caller itself received in that register: the caller gets an implicit parameter
        (in_aN) for it, found by converting again (main, fixed point). Indirect calls (unknown arity) do not promote: 0."""
        out = []
        for i in range(len(vals), n):
            sites = CALL_ARGS.get(callee, {}).get(i, []) if callee is not None and 1 <= i <= 3 else []
            if sites:
                consts = set(x for x in sites if x[0] == 'c')
                if any(x[0] == 'o' for x in sites) or len(consts) > 1 or (consts and any(x[0] == 'p' for x in sites)):
                    raise Fail('call to %08X: argument $a%d is set by the caller, not shown by the pseudocode' % (callee, i))
                if consts:
                    out.append('(uint32_t)(0x%08Xu)' % list(consts)[0][1]); continue
            if i in self.regvars: out.append('(uint32_t)(%s)' % self.regvars[i])   # a local the body keeps in $a<i>
            elif i < len(self.params): out.append('(uint32_t)(%s)' % self.params[i])
            else:
                if promote: self.need = max(self.need, i + 1)
                out.append('0')
        return out

    def arg(self, v):
        return '(uint32_t)(%s)' % v.code

    def e_StructRef(self, e): raise Fail('struct ref')

    # ------------------------------------------------------------------ statements
    stmt_ctx = False

    def stmts(self, node, ind):
        out = []
        for s in (node.block_items or []) if isinstance(node, c_ast.Compound) else [node]:
            out.append(self.stmt(s, ind))
        return ''.join(out)

    def body(self, node, ind):
        if isinstance(node, c_ast.Compound):
            return '{\n' + self.stmts(node, ind + 1) + '    ' * ind + '}'
        return '{\n' + self.stmt(node, ind + 1) + '    ' * ind + '}'

    def frame_alloc(self, size, align):
        off = (self.frame + align - 1) // align * align
        self.frame = off + size
        return off

    def stmt(self, s, ind):
        pad = '    ' * ind
        if isinstance(s, c_ast.Decl) and isinstance(s.type, c_ast.ArrayDecl):
            # a local array lives in the guest stack frame (the original passes its address to callees)
            et = self.typ(s.type.type)
            if not isinstance(s.type.dim, c_ast.Constant) or s.init is not None: raise Fail('local array')
            n = int(s.type.dim.value.rstrip('uUlL'), 0)
            esz = max(1, et.size())
            self.mem[s.name] = (self.frame_alloc(esz * n, max(4, esz)), et, True)
            return ''
        if isinstance(s, c_ast.Decl) and s.name in self.addr_taken:
            t = self.typ(s.type)
            self.mem[s.name] = (self.frame_alloc(max(4, t.size()), 4), t, False)
            if s.init is None: return ''
            return pad + '(void)%s(%s, %s);\n' % (wr_fn(t), self.mem_addr(s.name), self.expr(s.init).code)
        if isinstance(s, c_ast.Decl):
            t = self.typ(s.type)
            self.vars[s.name] = t
            init = ''
            if s.init is not None:
                init = ' = ' + (self.bare_array(s.init) if t.is_ptr() else self.expr(s.init)).code
            return pad + '%s %s%s;\n' % (t.c(), s.name, init)
        if isinstance(s, c_ast.Compound):
            return pad + '{\n' + self.stmts(s, ind + 1) + pad + '}\n'
        if isinstance(s, c_ast.Return):
            if s.expr is None: return pad + 'return 0;\n'
            x = self.expr(s.expr)
            return pad + 'return (uint32_t)(%s);\n' % x.code
        if isinstance(s, c_ast.If):
            c = self.expr(s.cond).code
            t = pad + 'if (%s) %s' % (c, self.body(s.iftrue, ind))
            if s.iffalse is not None:
                if isinstance(s.iffalse, c_ast.If):
                    t += ' else ' + self.stmt(s.iffalse, ind).lstrip()
                    return t
                t += ' else ' + self.body(s.iffalse, ind)
            return t + '\n'
        if isinstance(s, c_ast.While):
            return pad + 'while (%s) %s\n' % (self.expr(s.cond).code, self.body(s.stmt, ind))
        if isinstance(s, c_ast.DoWhile):
            return pad + 'do %s while (%s);\n' % (self.body(s.stmt, ind), self.expr(s.cond).code)
        if isinstance(s, c_ast.For):
            init = ''
            if s.init is not None:
                init = self.expr(s.init).code if not isinstance(s.init, c_ast.DeclList) else self.fail('for decl')
            cond = self.expr(s.cond).code if s.cond is not None else ''
            nxt = self.expr(s.next).code if s.next is not None else ''
            return pad + 'for (%s; %s; %s) %s\n' % (init, cond, nxt, self.body(s.stmt, ind))
        if isinstance(s, c_ast.Break): return pad + 'break;\n'
        if isinstance(s, c_ast.Continue): return pad + 'continue;\n'
        if isinstance(s, c_ast.Goto): return pad + 'goto %s;\n' % s.name
        if isinstance(s, c_ast.Label): return '%s:\n' % s.name + self.stmt(s.stmt, ind)
        if isinstance(s, c_ast.EmptyStatement): return pad + ';\n'
        if isinstance(s, c_ast.Switch):
            return pad + 'switch ((int32_t)(%s)) %s\n' % (self.expr(s.cond).code, self.body(s.stmt, ind))
        if isinstance(s, c_ast.Case):
            return pad + 'case %s:\n' % self.expr(s.expr).code + ''.join(self.stmt(x, ind + 1) for x in s.stmts)
        if isinstance(s, c_ast.Default):
            return pad + 'default:\n' + ''.join(self.stmt(x, ind + 1) for x in s.stmts)
        # expression statement
        self.stmt_ctx = True
        try:
            x = self.expr(s)
        finally:
            self.stmt_ctx = False
        return pad + '(void)%s;\n' % x.code

    def fail(self, why): raise Fail(why)

    # ------------------------------------------------------------------ function
    def run(self):
        fd = self.fdef
        decl = fd.decl.type            # FuncDecl
        ret = self.typ(decl.type)
        params = []
        if decl.args:
            for p in decl.args.params:
                if isinstance(p, c_ast.EllipsisParam): raise Fail('varargs')
                if isinstance(p, c_ast.Typename) and isinstance(p.type, c_ast.TypeDecl) and isinstance(p.type.type, c_ast.IdentifierType) and p.type.type.names == ['void']:
                    continue
                t = self.typ(p.type)
                self.vars[p.name] = t
                params.append((p.name, t))
                self.params.append(p.name)
        if len(params) > 4: raise Fail('%d parameters' % len(params))
        for i in range(len(params), self.implicit):   # pass-through registers the calls need (fill)
            nm = 'in_a%d' % i
            self.vars[nm] = U32
            params.append((nm, U32))
            self.params.append(nm)
        class _Amp(c_ast.NodeVisitor):
            def __init__(v): v.names = set()
            def visit_UnaryOp(v, n):
                if n.op == '&' and isinstance(n.expr, c_ast.ID): v.names.add(n.expr.name)
                v.generic_visit(n)
        amp = _Amp(); amp.visit(fd.body)
        self.addr_taken = amp.names - set(self.params)
        body = self.stmts(fd.body, 1)
        if ret.c() == 'void': body += '    return 0;   /* void in the pseudocode: the glue leaves $v0 alone */\n'
        return ret, params, body


def strip_and_prepare(src):
    src = re.sub(r'//[^\n]*', '', src)
    src = re.sub(r'/\*.*?\*/', '', src, flags=re.S)
    src = src.replace('__fastcall', '').replace('__cdecl', '').replace('__usercall', '').replace('nullptr', '0')
    src = re.sub(r'\bunsigned __int8\b', 'uint8_t', src)
    src = re.sub(r'\bunsigned __int16\b', 'uint16_t', src)
    src = re.sub(r'\bunsigned __int32\b', 'uint32_t', src)
    src = re.sub(r'\b__int8\b', 'int8_t', src)
    src = re.sub(r'\b__int16\b', 'int16_t', src)
    src = re.sub(r'\b__int32\b', 'int32_t', src)
    if re.search(r'__int64|\bfloat\b|\bdouble\b|_QWORD', src): raise Fail('64-bit or float type')
    return src


def rename_named(src):
    """Calls and references to IDA-named functions become sub_<ADDR> (the definition line keeps its name; hex2c ignores it)."""
    if not NAMES: return src
    pat = re.compile(r'\b(%s)\b' % '|'.join(sorted((re.escape(k) for k in NAMES), key=len, reverse=True)))
    head, sep, body = src.partition('{')
    return head + sep + pat.sub(lambda m: 'sub_%08X' % NAMES[m.group(1)], body)


def sub_externs(src):
    """pycparser needs every called/used identifier declared: functions as int(), globals by prefix."""
    decls = []
    for s in sorted(set(re.findall(r'\bsub_[0-9A-F]{8}\b', src))):
        decls.append('int %s();' % s)
    for g in sorted(set(re.findall(r'\b(?:loc)_[0-9A-F]{8}\b', src))):
        decls.append('int %s();' % g)
    for g in sorted(n for n in NAMED_GLOBALS if re.search(r'\b%s\b' % n, src)):
        decls.append('unsigned int *%s;' % g)
    for g in sorted(set(re.findall(r'\b(?:byte|word|dword|off|unk|asc|jpt)_[0-9A-F]{8}\b', src))):
        decls.append('unsigned int %s;' % g)
    for m in ('LOBYTE', 'BYTE1', 'BYTE2', 'BYTE3', 'SLOBYTE', 'SBYTE1', 'SBYTE2', 'LOWORD', 'SLOWORD', 'HIWORD', 'SHIWORD', 'HIBYTE', 'SHIBYTE',
              'LODWORD', 'HIDWORD', 'SHIDWORD', 'JUMPOUT'):
        decls.append('int %s();' % m)
    return '\n'.join(decls)


def fn_name(addr):
    """C name of a converted function: fn_<ADDR>, or fn_<NAME_PREFIX>_<ADDR> inside the converted segment's address range."""
    if NAME_PREFIX and SEG_RANGE and SEG_RANGE[0] <= addr < SEG_RANGE[1]:
        return 'fn_%s_%08X' % (NAME_PREFIX, addr)
    return 'fn_%08X' % addr


def convert(addr, seg, native, sigs, implicit=None):
    path = os.path.join(DECOMP, seg, '%08x.c' % addr)
    raw = open(path).read()
    regvars = {int(m.group(2)): m.group(1) for m in re.finditer(r'^\s+[^/\n]*?\b(\w+); // \$a([0-3])\s*$', raw, re.M)}
    src = rename_named(strip_and_prepare(raw))
    src = re.sub(r'\b(m|ctx)\b', r'\1_local', src)   # names the generated C uses itself (the GuestMem parameter)
    if 'JUMPOUT' in src: raise Fail('JUMPOUT (unresolved jump table)')
    # IDA names a jump table after the switch that uses it (jpt_<switch address>), not after its own address, so a jpt_ name used
    # as a value or address is a wrong address: 8001E29C passes 0x800DF000 (lui/ori), the name says jpt_800E052C (step 9).
    if re.search(r'\bjpt_[0-9A-F]{8}\b', src): raise Fail('jpt_ name used as data (IDA names it after the switch, not its address)')
    # The BIOS thread stubs (JUMPOUT(0xB0) bodies) have no prototype in the decomp, so Hex-Rays drops their arguments: 80010948 called
    # CloseTh(0), closing the main thread instead of its own (step 9). A call with an empty argument list cannot be translated.
    if re.search(r'\b(?:InitHeap|OpenTh|CloseTh|ChangeTh|sub_80035A[3-6]0)\(\)', src): raise Fail('BIOS thread stub called with its arguments dropped')
    text = PRELUDE + sub_externs(src) + '\n' + src
    ast = c_parser.CParser().parse(text)
    fdef = [n for n in ast.ext if isinstance(n, c_ast.FuncDef)]
    if len(fdef) != 1: raise Fail('%d function definitions' % len(fdef))
    FN_LOADS.clear(); FN_LOADS.update(fn_loads(addr))
    CALL_ARGS.clear(); CALL_ARGS.update(fn_call_args(addr))
    g = Gen(fdef[0], native, sigs, (implicit or {}).get(addr, 0), regvars)
    ret, params, body = g.run()
    if g.need > len(params):
        if implicit is None: raise Fail('omitted argument beyond own parameters')
        implicit[addr] = g.need
        raise Retry()
    sig = 'uint32_t %s(const GuestMem *m%s)' % (fn_name(addr), ''.join(', %s %s' % (t.c(), n) for n, t in params))
    pre = ''
    ofr = orig_frame(addr)
    if g.mem or ofr:
        # The body runs with $sp lowered by the original's frame size (its prologue's addiu sp,sp,-N), so guest callees see the
        # same $sp as in the original, and locals that live in memory sit in that frame from sp+16 on (as the original's [sp+10h]).
        fsz = max((g.frame + 7) // 8 * 8, ofr)
        pre = 'static uint32_t %s_body(const GuestMem *m%s, uint32_t hx_fr) {\n%s}\n\n' % (
            fn_name(addr), ''.join(', %s %s' % (t.c(), n) for n, t in params), body)
        body = ('    uint32_t hx_fr = m->sp_get(m->ctx) - %du, r;\n    m->sp_set(m->ctx, hx_fr);\n'
                '    r = %s_body(m%s, hx_fr);\n    m->sp_set(m->ctx, hx_fr + %du);\n    return r;\n') % (
            fsz, fn_name(addr), ''.join(', ' + n for n, t in params), fsz)
    ptrmask = 0
    for i, (n, t) in enumerate(params):
        if t.is_ptr() or any(re.search(r'\b%s\b' % n, tx) for tx in g.addr_texts): ptrmask |= 1 << i
    return dict(addr=addr, sig=sig, body=body, pre=pre, indirect=g.indirect, ptrmask=ptrmask, calls=sorted(g.calls), ret=ret, params=params, nparams=len(params))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--seg', default='AC_MAIN')
    ap.add_argument('--map', nargs='*', default=[], help='JSON {addr_hex: {name, nargs}} files of functions that are native already (hand-written; game/manual.json entries count when status is "written")')
    ap.add_argument('--out', required=True); ap.add_argument('--header', required=True)
    ap.add_argument('--include', default='hex2c_rt.h')
    ap.add_argument('--extra-include', nargs='*', default=[], help='headers declaring the functions of --map')
    ap.add_argument('--report', default=''); ap.add_argument('--spec-out', default='', help='JSON list of converted functions for gen_game_glue.py --spec')
    ap.add_argument('--all', action='store_true', help='every function of --seg in ida/decomp/fight/index.tsv')
    ap.add_argument('--exclude', nargs='*', default=[], help='addresses not to convert (hand-written elsewhere)')
    ap.add_argument('--exclude-unsafe', nargs='*', default=[], help='addresses not to convert (lint_gen.py: undefined C; manual queue)')
    ap.add_argument('--callable', nargs='*', default=None, help='bank files (game/gen_*.bank.verified.txt): only these converted functions '
                    'are called directly from generated C; others are reached through a guest call (so native code only calls checked code)')
    ap.add_argument('--decomp', default=DECOMP_DEFAULT, help='decompile directory (index.tsv + one dir per segment); default: the fight decompile')
    ap.add_argument('--ram-image', default=RAM_DEFAULT, help='2 MB RAM image for code bytes and frame sizes')
    ap.add_argument('--name-prefix', default='', help='functions inside --seg\'s address range are named fn_<P>_<ADDR> (default: fn_<ADDR>)')
    ap.add_argument('addrs', nargs='*')
    a = ap.parse_args()
    global NAME_PREFIX, SEG_RANGE
    configure(os.path.abspath(a.decomp), os.path.abspath(a.ram_image))
    NAME_PREFIX = a.name_prefix
    handmade = {}
    for mp in a.map:
        if not os.path.exists(mp): continue
        for k, v in json.load(open(mp)).items():
            if 'status' in v and v['status'] != 'written': continue    # manual queue entry not written yet: still converted (or failed)
            if 'seg' in v and v['seg'] not in INDEX_SEGS: continue     # another build's segment (a character view has no PL00 or PL02X)
            handmade[int(k, 16)] = v
    callable_ = {k: v for k, v in handmade.items() if not v.get('v0in') and not v.get('dispatch_only')}   # hidden inputs and terminal thread transfers require guest dispatch
    addrs = list(a.addrs)
    sizes = {}
    for line in open(os.path.join(DECOMP, 'index.tsv')):
        c = line.rstrip('\n').split('\t')
        if len(c) >= 5 and c[1] == a.seg:
            sizes[int(c[0], 16)] = int(c[3])
            if a.all: addrs.append(c[0])
    if sizes: SEG_RANGE = (min(sizes), max(k + sizes[k] for k in sizes))
    excl = {int(x, 16) for x in a.exclude + a.exclude_unsafe} | set(handmade)   # hand-written functions are never converted
    todo = [int(t, 16) for t in addrs if int(t, 16) not in excl]
    # pass 1: which functions convert; pass 2: again with every converted function callable directly
    # Rounds until the parameter counts are stable: a function that needs implicit parameters (fill) is converted again with
    # them, and its native callers then see the larger count and may need implicit parameters themselves.
    native = dict(callable_)
    implicit = {}
    allowed = None
    if a.callable is not None:
        allowed = set()
        for p in a.callable:
            if os.path.exists(p): allowed |= {int(x, 16) for x in open(p).read().split()}
    if allowed is not None:   # manual-queue functions too are called directly only once banked
        callable_ = {k: v for k, v in callable_.items() if 'status' not in v or k in allowed}
    native = dict(callable_)
    for rnd in range(12):
        ok, bad = [], {}
        before = dict(implicit)
        for ad in todo:
            for _ in range(5):
                try:
                    ok.append(convert(ad, a.seg, native, {}, implicit)); break
                except Retry:
                    continue
                except Fail as f:
                    bad['%08X' % ad] = str(f); break
                except Exception as ex:
                    bad['%08X' % ad] = 'parser: %s' % str(ex).replace('\n', ' ')[:120]; break
        new_native = dict(callable_)
        for c in ok:
            if allowed is None or c['addr'] in allowed:
                new_native[c['addr']] = dict(name=fn_name(c['addr']), nargs=c['nparams'])
        if rnd > 0 and new_native == native and implicit == before: break
        native = new_native
    print('implicit parameters: %d functions, rounds %d' % (len(implicit), rnd + 1))
    # a converted function whose only fault is a callee that failed still converts: the callee is reached through a guest call
    base = os.path.basename(a.header).upper().replace('.', '_')
    with open(a.header, 'w') as h:
        h.write('/* GENERATED by tools-phase2/hex2c.py from the Hex-Rays pseudocode in ida/decomp/fight/%s. Do not edit; regenerate. */\n' % a.seg)
        h.write('#ifndef %s\n#define %s\n#include "guest_mem.h"\n' % (base, base))
        for c in ok: h.write(c['sig'] + ';\n')
        h.write('#endif\n')
    with open(a.out, 'w') as o:
        o.write('/* GENERATED by tools-phase2/hex2c.py from the Hex-Rays pseudocode in ida/decomp/fight/%s. Do not edit; regenerate. */\n' % a.seg)
        o.write('#include "%s"\n#include "%s"\n' % (os.path.basename(a.header), a.include))
        for h in a.extra_include: o.write('#include "%s"\n' % h)
        o.write('\n')
        for c in ok:
            o.write('%s%s {\n%s}\n\n' % (c.get('pre', ''), c['sig'], c['body']))
    if a.spec_out:
        spec = []
        for c in ok:
            r = c['ret']
            outs = 'JD_OUT_V0' if (r.kind in ('ptr', 'bool') or (r.kind == 'int' and r.bits >= 32)) else '0'
            spec.append(dict(addr='%08X' % c['addr'], name=fn_name(c['addr']), nargs=c['nparams'], outs=outs, size=sizes.get(c['addr'], 0),
                             calls=['%08X' % x for x in c['calls']], indirect=c['indirect'], ptrmask=c['ptrmask'], ret=r.c()))
        json.dump(spec, open(a.spec_out, 'w'), indent=1)
    if a.report:
        json.dump(dict(ok=['%08X' % c['addr'] for c in ok], failed=bad), open(a.report, 'w'), indent=1)
    print('converted %d of %d' % (len(ok), len(todo)))
    for k, v in sorted(bad.items()): print('FAIL', k, v)


def configure(decomp, ram_image):
    """Points the decompile index and the RAM image at another segment set (a character view) and recomputes what is read from them."""
    global DECOMP, RAM_IMAGE, ARITY, NAMES, ARRAYS, TAKEN, DIRECT, INDEX_SEGS, _RAM_IMG, _INDEX_SIZE
    DECOMP, RAM_IMAGE = decomp, ram_image
    _RAM_IMG = None
    _INDEX_SIZE = None
    INDEX_SEGS = {c.split('\t')[1] for c in open(os.path.join(DECOMP, 'index.tsv')) if c.count('\t') >= 4 and not c.startswith('addr')}
    ARITY = _arities()
    NAMES = _names()
    ARRAYS = _scan_arrays()
    TAKEN, DIRECT = _scan_code_addresses()


configure(DECOMP_DEFAULT, RAM_DEFAULT)


if __name__ == '__main__':
    main()
