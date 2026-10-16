"""PAC container reader (analysis tooling). Header block 0x800: u32 N, u32 total, N x (tag, size). Entries follow, each padded to 2048."""
import struct, disc

def parse(data):
    n, total = struct.unpack_from('<II', data, 0)
    assert 1 <= n <= 16, n
    ents = []; off = 0x800
    for i in range(n):
        tag, size = struct.unpack_from('<II', data, 8 + 8 * i)
        ents.append(dict(idx=i, tag=tag, size=size, off=off, data=data[off:off + size]))
        off += (size + 2047) // 2048 * 2048
    return ents

def load(name):
    """name like 'KACCNT00' or 'P/KACCNT00.PAC'"""
    p = name if name.startswith('P/') else 'P/%s.PAC' % name
    return parse(disc.read_path(p))

def all_pacs():
    for e in disc.entries():
        if e['path'].startswith('P/'): yield e['path']
