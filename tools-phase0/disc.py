"""Read-only reader for the JoJo PS1 disc image (MODE2/2352 raw .bin). Analysis tooling only.

Self-contained: parses ISO9660 itself, no external inventory file.
Set JOJO_BIN to override the image path.

    import disc
    e = disc.by_path("M/AC_MAIN.BIN")      # dict(path, lba, bytes, dir)
    data = disc.read_file(e)               # Form 1 user data, 2048 bytes per sector
    raw = disc.raw_sector(lba)             # full 2352 byte sector
"""
import os, struct

BIN = os.environ.get(
    "JOJO_BIN",
    os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'disc', "JoJo's Bizarre Adventure (USA).bin"))
SEC = 2352
USER = 24  # MODE2 Form 1 user data offset inside a raw sector (12 sync + 4 header + 8 subheader)

_fh = None
def _f():
    global _fh
    if _fh is None: _fh = open(BIN, 'rb')
    return _fh

def raw_sector(lba):
    f = _f(); f.seek(lba * SEC); return f.read(SEC)

def sector_data(lba):
    return raw_sector(lba)[USER:USER + 2048]

def subheader(lba):
    """(file, channel, submode, coding) of a MODE2 sector"""
    r = raw_sector(lba); return r[16], r[17], r[18], r[19]

def _read_extent(lba, size):
    out = bytearray(); n = (size + 2047) // 2048
    for i in range(n): out += sector_data(lba + i)
    return bytes(out[:size])

_entries = None
def entries():
    """All files, from the ISO9660 directory tree. dict(path, lba, bytes)."""
    global _entries
    if _entries is not None: return _entries
    pvd = sector_data(16)
    assert pvd[1:6] == b'CD001', 'not an ISO9660 volume'
    root_lba, root_len = struct.unpack_from('<I', pvd, 158)[0], struct.unpack_from('<I', pvd, 166)[0]
    out = []
    def walk(lba, size, prefix):
        d = _read_extent(lba, size); p = 0
        while p < len(d):
            n = d[p]
            if n == 0: p = (p // 2048 + 1) * 2048; continue
            elba = struct.unpack_from('<I', d, p + 2)[0]; elen = struct.unpack_from('<I', d, p + 10)[0]
            flags = d[p + 25]; nl = d[p + 32]; name = d[p + 33:p + 33 + nl].decode('ascii', 'replace')
            p += n
            if name in ('\x00', '\x01'): continue
            name = name.split(';')[0]
            if flags & 2: walk(elba, elen, prefix + name + '/')
            else: out.append(dict(path=prefix + name, lba=elba, bytes=elen, directory=False))
    walk(root_lba, root_len, '')
    _entries = out
    return out

def by_path(p):
    for e in entries():
        if e['path'] == p: return e
    raise KeyError(p)

def read_file(entry, limit=None):
    """File bytes. Only valid for Form 1 files (everything except the XA audio)."""
    n = entry['bytes'] if limit is None else min(limit, entry['bytes'])
    return _read_extent(entry['lba'], n)

def read_path(p, limit=None):
    return read_file(by_path(p), limit)

if __name__ == '__main__':
    es = entries()
    print(len(es), 'files', sum(e['bytes'] for e in es), 'bytes')
