"""Guest callbacks must see the object walk's live MIPS callee-saved registers."""
from pathlib import Path
import subprocess
import tempfile
ROOT=Path(__file__).resolve().parent.parent
C=r'''
#include <assert.h>
#include <stdint.h>
#include <string.h>
#include "guest_mem.h"
static uint8_t ram[0x200000];
static uint32_t regs[32], callbacks;
static uint8_t r8(void *c,uint32_t a){return ram[a&0x1fffff];}
static uint16_t r16(void *c,uint32_t a){return r8(c,a)|(r8(c,a+1)<<8);}
static uint32_t r32(void *c,uint32_t a){return r16(c,a)|((uint32_t)r16(c,a+2)<<16);}
static void w8(void *c,uint32_t a,uint8_t v){ram[a&0x1fffff]=v;}
static void w16(void *c,uint32_t a,uint16_t v){w8(c,a,v);w8(c,a+1,v>>8);}
static void w32(void *c,uint32_t a,uint32_t v){w16(c,a,v);w16(c,a+2,v>>16);}
static uint32_t get(void *c,uint32_t r){return regs[r];}
static void set(void *c,uint32_t r,uint32_t v){regs[r]=v;}
static uint32_t spget(void *c){return regs[29];}
static void spset(void *c,uint32_t v){regs[29]=v;}
static uint32_t call(void *c,uint32_t fn,uint32_t a0,uint32_t a1,uint32_t a2,uint32_t a3){
    if(fn==0x80035A90)return regs[29]; /* guest bridge restores registers, including sp */
    assert(regs[17]==0x1f800000 && regs[29]==0x1f800380);
    if(fn==0x80020C10) assert(regs[16]==0);
    return 0;
}
static uint32_t indirect(void *c,uint32_t fn,uint32_t a0,uint32_t a1,uint32_t a2,uint32_t a3){
    assert(fn==0x8001f1b8 && a1==0x80070000);
    assert(regs[16]==a1 && regs[17]==0x1f800000 && regs[18]==0x8005a700);
    w32(c,0x1f800340,regs[18]); /* original 8001F984 saves s2 at this depth */
    ++callbacks;return 0;
}
static uint32_t pc_call(void *c,uint32_t fn,uint32_t pc,uint32_t a0,uint32_t a1,uint32_t a2,uint32_t a3){
    if(fn==0x8001f1b8){assert(pc==0x8001f144 && regs[2]==fn);return indirect(c,fn,a0,a1,a2,a3);}
    return call(c,fn,a0,a1,a2,a3);
}
uint32_t man_8001F0A8(const GuestMem*,uint32_t,uint32_t,uint32_t,uint32_t);
int main(void){
    GuestMem m={.rd8=r8,.rd16=r16,.rd32=r32,.wr8=w8,.wr16=w16,.wr32=w32,
                .call4=call,.call4pc=pc_call,.calli=indirect,.sp_get=spget,.sp_set=spset,.gpr_get=get,.gpr_set=set};
    for(unsigned active=0;active<2;++active){
        memset(ram,0,sizeof ram);regs[16]=0x11111111;regs[17]=0x22222222;regs[18]=0x80060000;regs[29]=0x801f0000;
        callbacks=0;w32(0,0x80073bc0,active?0x80070000:0);w8(0,0x8007001a,0);
        w32(0,0x8005a700,0x8001f1b8);
        assert(man_8001F0A8(&m,0,1,2,3)==0x1f800380);
        assert(regs[16]==0x11111111 && regs[17]==0x22222222 && regs[18]==0x80060000 && regs[29]==0x801f0000);
        assert(callbacks==active);
        if(active)assert(r32(0,0x1f800340)==0x8005a700);
    }
}
'''
if __name__=='__main__':
    with tempfile.TemporaryDirectory() as td:
        source=Path(td)/'check.c';binary=Path(td)/'check';source.write_text(C)
        subprocess.run(['clang','-std=gnu99','-I',str(ROOT/'game'),str(source),str(ROOT/'game/manual/8001F0A8.c'),'-o',str(binary)],check=True)
        subprocess.run([str(binary)],check=True)
    print('object callback registers, scratchpad saved s2 and caller restoration: PASS')
