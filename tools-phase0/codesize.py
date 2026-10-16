"""Estimate MIPS code bytes per file: spans from an 'addiu sp,sp,-N' prologue to the next 'jr ra' (+delay slot), merged."""
import sys, struct, json, re
sys.path.insert(0,'.')
import mips
disc = mips.disc
def code_words(data):
    n=len(data)//4; ws=struct.unpack('<%dI'%n,data[:n*4]); cov=bytearray(n); funcs=0
    i=0
    while i<n:
        w=ws[i]
        if (w>>16)==0x27bd and (w&0x8000):
            j=i
            while j<n and ws[j]!=0x03e00008 and j-i<4000: j+=1
            if j<n and ws[j]==0x03e00008:
                for k in range(i,min(j+2,n)): cov[k]=1
                funcs+=1; i=j+2; continue
        i+=1
    return sum(cov),funcs
rows=[]
for e in disc.entries():
    if e['directory']: continue
    p=e['path']
    if p.startswith('M/') or p=='SLUS_010.60':
        d=disc.read_file(e)
        if p=='SLUS_010.60': d=d[0x800:]
        cw,f=code_words(d); rows.append((p,len(d),cw*4,f))
json.dump(rows,open('codesize.json','w'))
tot=sum(r[2] for r in rows if r[0].startswith('M/')); exe=[r for r in rows if r[0]=='SLUS_010.60'][0]
mfiles=[r for r in rows if r[0].startswith('M/')]
xdup=sum(r[2] for r in mfiles if re.fullmatch(r'M/PL[0-9A-F]{2}X\.BIN',r[0]))
print('exe: size',exe[1],'code bytes (prologue..jr ra spans)',exe[2],'functions',exe[3])
print('overlays: files',len(mfiles),'size',sum(r[1] for r in mfiles),'code bytes',tot,'functions',sum(r[3] for r in mfiles))
print('  of which PLxxX relocated duplicates of PLxx: code bytes',xdup)
print('  unique overlay code bytes ~',tot-xdup)
print('top 12 by code bytes:'); [print(' ',r) for r in sorted(mfiles,key=lambda r:-r[2])[:12]]
