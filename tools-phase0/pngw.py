"""Tiny PNG writer (stdlib only) for visual checks. rgba: list of rows of (r,g,b,a) tuples, or flat bytes with width."""
import zlib, struct
def write_png(path, width, height, rgba_bytes):
    raw = b''.join(b'\x00' + rgba_bytes[y*width*4:(y+1)*width*4] for y in range(height))
    def chunk(t, d): c = struct.pack('>I', len(d)) + t + d; return c + struct.pack('>I', zlib.crc32(t + d) & 0xffffffff)
    open(path, 'wb').write(b'\x89PNG\r\n\x1a\n' + chunk(b'IHDR', struct.pack('>IIBBBBB', width, height, 8, 6, 0, 0, 0)) + chunk(b'IDAT', zlib.compress(raw, 6)) + chunk(b'IEND', b''))
def bgr555(v, transparent_zero=True):
    r = (v & 31) << 3; g = ((v >> 5) & 31) << 3; b = ((v >> 10) & 31) << 3
    r |= r >> 5; g |= g >> 5; b |= b >> 5
    a = 0 if (v == 0 and transparent_zero) else 255
    return bytes((r, g, b, a))
