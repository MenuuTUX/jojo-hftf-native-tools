"""Analysis-only dumper for the exe's animation bytecode (handlers at 0x8005A8D8). Not a game decoder."""
import sys, struct
sys.path.insert(0,'.')
import mips
H = {0:'FRAME',1:'JUMP',2:'FRAME_SHORT',3:'JNZ',4:'JZ',5:'CLR',6:'SET',7:'ADD',8:'CMP_SET',9:'AND',10:'SET_FROM_4D',
     11:'CALL',12:'RET',13:'PAD_AND',14:'JTABLE',15:'FRAME_WIDE',16:'SET_FROM_21B',17:'NOP_SKIP',18:'SET_FROM_1FB',19:'FRAME_BOXES',20:'JREL'}
def u8(r,a): return r[a&0x1fffff]
def u16(r,a): return struct.unpack_from('<H',r,a&0x1fffff)[0]
def u32(r,a): return struct.unpack_from('<I',r,a&0x1fffff)[0]
def classify(b): return 0 if b&0x80 else (2 if b&0x40 else b)
def dump(r,p,limit=24):
    for _ in range(limit):
        p0=p; b=u8(r,p); c=classify(b); ln=u8(r,p+1) if c>=5 and c not in (1,3,4,11,12,14,20,15,19,2,0) else None
        name=H.get(c,'cmd%d'%c)
        raw=' '.join('%02x'%u8(r,p0+i) for i in range(12))
        extra=''
        if c==0:
            L=b&0x2f; extra=f'len={L} timer={u8(r,p+1)&0x7f} hold={u8(r,p+1)>>7} cell={u16(r,p+2):#06x} a4d={u8(r,p+4):#x} a4e={u8(r,p+5):#x} box={u16(r,p+6):#x} hit={struct.unpack_from("<h",r,(p+8)&0x1fffff)[0]}'
            p+=L
        elif c==2: 
            L=b&0x2f; extra=f'len={L} timer={u8(r,p+1)&0x7f}'; p+=L
        elif c==1: tgt=(u16(r,p+4)<<16)+u16(r,p+6); extra=f'-> {tgt:#010x}'; print(f'{p0:08x}: {name:11s} {raw}  {extra}'); return
        elif c in (3,4):
            q=p+(2 if p&3 else 0); extra=f'skip={u8(r,p+1)} var={u8(r,p+2)} target={u32(r,q+4):#010x}'; p+=u8(r,p+1)+(2 if p&3 else 0)
        elif c in (5,6,7,8,9,10,16,17,18,13): extra=f'skip={u8(r,p+1)} var=+{0x2a+u8(r,p+2):#x} val={u8(r,p+3):#x}'; p+=u8(r,p+1)
        elif c==12: print(f'{p0:08x}: {name:11s} {raw}'); return
        else: print(f'{p0:08x}: {name:11s} {raw}  (not expanded)'); return
        print(f'{p0:08x}: {name:11s} {raw}  {extra}')
if __name__=='__main__':
    ram=mips.build_image([('SLUS_010.60',0x80010000),('M/AC_MAIN.BIN',0x800A6400),('M/PL00.BIN',0x800DF000)])
    dump(ram,int(sys.argv[1],16),int(sys.argv[2]) if len(sys.argv)>2 else 24)
