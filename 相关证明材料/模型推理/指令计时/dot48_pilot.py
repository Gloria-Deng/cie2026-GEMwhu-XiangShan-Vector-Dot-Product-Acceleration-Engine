"""Check a pair of signed nibbles in software against the real layer-14 key projection."""
from pathlib import Path
import os,sys,csv,struct,time
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"20/smol"))
from dot48 import adjacent
root=(Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20/smol/block32/keys32"
f32=struct.Struct("<f")
def single(x):return f32.unpack(f32.pack(x))[0]
def read(tag):return (root/("direct32-b1-rtl-"+tag)).read_bytes()
def simulate():
    tick=time.perf_counter()
    w=adjacent(read("packed"))
    scale=struct.unpack("<3456e",read("scales"))
    x=memoryview(read("ins")).cast("b")
    factors=struct.unpack("<72f",read("factors"))
    expected=read("expected")
    rows=[]
    for p in range(4):
        peak=acc=ops=0
        values=bytearray()
        for g in range(6):
            result=[0.]*32
            for b in range(18):
                offset=640*p+34*b+2
                for r in range(8):
                    totals=[0]*4
                    for group in range(4):
                        at=((g*18+b)*8+r)*64+group*16
                        ops+=1
                        for j in range(4):
                            s=0
                            for k in range(4):
                                q=w[at+4*j+k]
                                i=offset+8*group+k
                                s+=((q&15)-8)*x[i]+((q>>4)-8)*x[i+4]
                            totals[j]+=s
                            peak=max(peak,abs(s))
                            acc=max(acc,abs(totals[j]))
                    for j,n in enumerate(totals):
                        i=4*r+j
                        a=single(factors[18*p+b]*scale[(g*18+b)*32+i])
                        result[i]=single(result[i]+single(n*a))
            values.extend(struct.pack("<32f",*result))
        if values!=expected[768*p:768*(p+1)]:raise ValueError(("K",p))
        rows.append(dict(layer=14,position=p+2,outputs=192,operations=ops,old=ops*2,
                     max_dot8=peak,max_acc32=acc,elapsed=round(time.perf_counter()-tick,4)))
    with (here/"dot48-pilot.csv").open("w",newline="") as f:
        table=csv.DictWriter(f,fieldnames=rows[0])
        table.writeheader()
        table.writerows(rows)
    print("outputs",sum(r["outputs"] for r in rows),"dot operations",sum(r["operations"] for r in rows))
if __name__=="__main__":simulate()
