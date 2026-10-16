"""Static call graph over the exe + overlay images (jal edges, function starts from 'addiu sp,sp,-N' prologues)."""
import sys, collections, struct
sys.path.insert(0,'.')
import mips
RANGES = [(0x80010000,0x800540D4),(0x800A6400,0x800DAF00)]  # code ranges used in this analysis
def build(ram, ranges=RANGES):
    starts=set(); edges=collections.defaultdict(set); calls=[]
    for lo,hi in ranges:
        for a in range(lo,hi,4):
            ins=mips.w(ram,a)
            if (ins>>16)==0x27bd and (ins&0x8000): starts.add(a)    # addiu sp,sp,-N
    st=sorted(starts)
    import bisect
    def owner(a):
        i=bisect.bisect_right(st,a)-1; return st[i] if i>=0 else None
    for lo,hi in ranges:
        for a in range(lo,hi,4):
            ins=mips.w(ram,a)
            if ins>>26==3:
                t=((ins&0x3ffffff)<<2)|0x80000000
                o=owner(a)
                if o is not None: edges[o].add(t); calls.append((a,o,t))
    return st,edges,calls,owner
def callers_of(calls,target): return sorted({o for a,o,t in calls if t==target})
