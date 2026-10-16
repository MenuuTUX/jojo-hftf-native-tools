"""Vblank frame-counter comparison of two state logs (JSL1).

    python3 -I clock_offset.py REF.jsl.gz ENH.jsl.gz

The state log records the Capcom clock region 0x80066730..0x8006674F every frame. Byte 0x80066742 is the frame counter that the vblank
callback (0x80010BD4) increments once per vblank, modulo 60. Both logs are aligned on their fight start (first frame where the
fight-object block is non-zero). The offset is (REF - ENH) modulo 60. A growing offset means the ENH run lost vblank deliveries.

Prints the fight starts, the frames where the offset changes, and the final offset. Exit status 1 when the offset is not 0 at the end."""
import os, sys
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', 'tools-phase1'))
import statelog

CLOCK_BASE = 0x80066730
COUNTER = 0x80066742
REGION = 3          # index of the clock region in hybrid/jojo_core.c k_regions

def load(path):
    _, fr = statelog.read(path)
    frames = sorted(fr)
    first = next((f for f in frames if any(fr[f][0][0])), None)
    if first is None:
        return None, {}
    return first, {f - first: fr[f][0][REGION][COUNTER - CLOCK_BASE] for f in frames if f >= first}

def main(argv=None):
    a = sys.argv[1:] if argv is None else argv
    if len(a) != 2:
        print(__doc__); return 2
    s1, r1 = load(a[0]); s2, r2 = load(a[1])
    if s1 is None or s2 is None:
        print('no fight start in %s' % (a[0] if s1 is None else a[1])); return 2
    n = min(len(r1), len(r2)); steps = []; prev = 0
    for k in range(n):
        o = (r1[k] - r2[k]) % 60
        if o != prev:
            steps.append((k, prev, o)); prev = o
    print('REF fight start %d, ENH fight start %d, %d fight frames compared' % (s1, s2, n))
    print('offset changes (fight frame, old, new): %s' % (steps if steps else 'none'))
    print('final offset: %d' % prev)
    return 1 if prev else 0

if __name__ == '__main__':
    sys.exit(main())
