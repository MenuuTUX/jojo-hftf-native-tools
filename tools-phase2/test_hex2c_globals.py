"""Regression for global values and guest code addresses. Run with python3."""
import subprocess
import tempfile
from pathlib import Path

import hex2c as hx


def main():
    name = 'dword_80089BD8'
    hx.ARRAYS.add(name)
    hx.FN_LOADS.clear()
    hx.FN_LOADS.update(hx.fn_loads(0x800229E0))
    assert 0x80089BD8 in hx.FN_LOADS
    assert 0x80089C38 in hx.FN_LOADS
    source = '''int probe(void) {
        int *p;
        int value;
        p = dword_80089BD8;
        value = HIWORD(dword_80089BD8);
        return value + (p == (int *)dword_80089BD8)
            + (p == &dword_80089BD8) + (off_80066294 == 7)
            + (&loc_800DF008 == (void *)0x800DF008u)
            + (loc_800DF008 == 0x800DF008u)
            + (&sub_800229E0 == (void *)0x800229E0u)
            + (sub_800229E0 == 0x800229E0u);
    }'''
    tree = hx.c_parser.CParser().parse(hx.PRELUDE + hx.sub_externs(source) + source)
    function = [n for n in tree.ext if isinstance(n, hx.c_ast.FuncDef)][0]
    _, _, body = hx.Gen(function, {}, {}).run()
    program = '''#include <assert.h>
#include "hex2c_rt.h"
static uint32_t read_word(void *ctx, uint32_t address) {
    (void)ctx;
    assert(address == 0x80089BD8u || address == 0x80066294u);
    return address == 0x80089BD8u ? 0x12345678u : 7u;
}
static uint32_t probe(const GuestMem *m) {
''' + body + '''}
int main(void) {
    GuestMem m = {.rd32 = read_word};
    assert(probe(&m) == 0x1234u + 7u);
}
'''
    with tempfile.TemporaryDirectory() as td:
        c = Path(td) / 'probe.c'
        c.write_text(program)
        binary = Path(td) / 'probe'
        subprocess.run(['clang', '-std=gnu99', '-I', str(Path(hx.HERE).parent / 'game'),
                        str(c), '-o', str(binary)], check=True)
        subprocess.run([str(binary)], check=True)
    print('global scalar loads, pointer decay, casts, address-of, off_ values, and code addresses: PASS')


if __name__ == '__main__':
    main()
