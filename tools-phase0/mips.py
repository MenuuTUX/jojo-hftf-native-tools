"""Minimal MIPS-I disassembler + RAM image builder for the JoJo PS1 reference analysis (analysis only)."""
import struct, sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import disc

R = ["zero","at","v0","v1","a0","a1","a2","a3","t0","t1","t2","t3","t4","t5","t6","t7",
     "s0","s1","s2","s3","s4","s5","s6","s7","t8","t9","k0","k1","gp","sp","fp","ra"]

def build_image(slots):
    """slots: list of (disc path, load address). Returns dict addr->bytes image (sparse, as one bytearray of 2MB)."""
    ram = bytearray(0x200000)
    for path, addr in slots:
        data = disc.read_path(path)
        if path == "SLUS_010.60": data = data[0x800:]
        o = addr & 0x1FFFFF; ram[o:o+len(data)] = data
    return ram

def w(ram, addr): return struct.unpack_from("<I", ram, addr & 0x1FFFFF)[0]

def sx(v, bits=16): return v - (1 << bits) if v & (1 << (bits-1)) else v

def dis(ins, pc):
    op = ins >> 26; rs = (ins >> 21) & 31; rt = (ins >> 16) & 31; rd = (ins >> 11) & 31; sh = (ins >> 6) & 31
    imm = ins & 0xFFFF; si = sx(imm); fn = ins & 63
    if ins == 0: return "nop"
    if op == 0:
        t = {0x00:"sll",0x02:"srl",0x03:"sra"}
        if fn in t: return f"{t[fn]} {R[rd]},{R[rt]},{sh}"
        t = {0x04:"sllv",0x06:"srlv",0x07:"srav"}
        if fn in t: return f"{t[fn]} {R[rd]},{R[rt]},{R[rs]}"
        if fn == 8: return f"jr {R[rs]}"
        if fn == 9: return f"jalr {R[rd]},{R[rs]}"
        if fn == 12: return "syscall"
        if fn in (0x10,0x12): return f"{'mfhi' if fn==0x10 else 'mflo'} {R[rd]}"
        if fn in (0x11,0x13): return f"{'mthi' if fn==0x11 else 'mtlo'} {R[rs]}"
        t = {0x18:"mult",0x19:"multu",0x1a:"div",0x1b:"divu"}
        if fn in t: return f"{t[fn]} {R[rs]},{R[rt]}"
        t = {0x20:"add",0x21:"addu",0x22:"sub",0x23:"subu",0x24:"and",0x25:"or",0x26:"xor",0x27:"nor",0x2a:"slt",0x2b:"sltu"}
        if fn in t: return f"{t[fn]} {R[rd]},{R[rs]},{R[rt]}"
    if op == 1:
        n = {0:"bltz",1:"bgez",16:"bltzal",17:"bgezal"}.get(rt, "bcond?")
        return f"{n} {R[rs]},{pc+4+si*4:08x}"
    if op in (2,3): return f"{'j' if op==2 else 'jal'} {((ins & 0x3FFFFFF) << 2) | 0x80000000:08x}"
    if op in (4,5): return f"{'beq' if op==4 else 'bne'} {R[rs]},{R[rt]},{pc+4+si*4:08x}"
    if op in (6,7): return f"{'blez' if op==6 else 'bgtz'} {R[rs]},{pc+4+si*4:08x}"
    t = {8:"addi",9:"addiu",10:"slti",11:"sltiu"}
    if op in t: return f"{t[op]} {R[rt]},{R[rs]},{si}"
    t = {12:"andi",13:"ori",14:"xori"}
    if op in t: return f"{t[op]} {R[rt]},{R[rs]},0x{imm:x}"
    if op == 15: return f"lui {R[rt]},0x{imm:x}"
    t = {0x20:"lb",0x21:"lh",0x22:"lwl",0x23:"lw",0x24:"lbu",0x25:"lhu",0x26:"lwr",0x28:"sb",0x29:"sh",0x2a:"swl",0x2b:"sw",0x2e:"swr",0x32:"lwc2",0x3a:"swc2"}
    if op in t: return f"{t[op]} {R[rt]},{si:#x}({R[rs]})".replace("0x-","-0x")
    if op == 0x10: return f"cop0 {ins:08x}"
    if op == 0x12: return f"cop2 {ins:08x}"
    return f".word {ins:08x}"

def listing(ram, lo, hi):
    for a in range(lo, hi, 4): print(f"{a:08x}:  {w(ram,a):08x}  {dis(w(ram,a), a)}")
