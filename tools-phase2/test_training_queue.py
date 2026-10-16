"""Check the manual training HUD queue against the original 40-record layout and full-queue branch."""
from pathlib import Path
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parent.parent
C = r'''
#include <assert.h>
#include <stdint.h>
#include <string.h>
#include "guest_mem.h"
static uint8_t ram[0x200000], before[0x200000];
static uint8_t r8(void *c, uint32_t a) { (void)c; return ram[a & 0x1fffff]; }
static uint16_t r16(void *c, uint32_t a) { return r8(c,a) | (r8(c,a+1)<<8); }
static void w8(void *c, uint32_t a, uint8_t v) { (void)c; ram[a & 0x1fffff]=v; }
static void w16(void *c, uint32_t a, uint16_t v) { w8(c,a,v);w8(c,a+1,v>>8); }
uint32_t man_GAMETR_800A2F6C(const GuestMem *, uint32_t, uint32_t);
int main(void) {
    GuestMem m = {.rd8=r8,.rd16=r16,.wr8=w8,.wr16=w16};
    memset(ram,0xa5,sizeof ram);
    w8(0,0x800A3774,0);
    for (unsigned i=0;i<40;++i) {
        w16(0,0x80010000,30+i);w16(0,0x80010002,50+i);w8(0,0x80010004,77+i);
        w8(0,0x80010010,33+i);w16(0,0x800540E0+2*i,0x120+i);
        assert(man_GAMETR_800A2F6C(&m,0x80010000,0x80010010)==i+1);
        uint32_t record=0x800A30F8+8*i;
        assert(r16(0,record)==0x120+i && r8(0,record+2)==0);
        assert(r8(0,record+3)==77+i && r16(0,record+4)==30+i && r16(0,record+6)==174-i);
        assert(r8(0,0x800A3774)==i+1);
    }
    memcpy(before,ram,sizeof ram);
    assert(man_GAMETR_800A2F6C(&m,0x80010000,0x80010010)==40);
    assert(memcmp(before,ram,sizeof ram)==0);
}
'''
if __name__ == '__main__':
    with tempfile.TemporaryDirectory() as td:
        c = Path(td)/'queue.c'; binary=Path(td)/'queue';c.write_text(C)
        subprocess.run(['clang','-std=gnu99','-I',str(ROOT/'game'),str(c),
                        str(ROOT/'game/manual/GAMETR/800A2F6C.c'),'-o',str(binary)],check=True)
        subprocess.run([str(binary)],check=True)
    print('training queue indexing, glyphs, count and capacity branch: PASS')
