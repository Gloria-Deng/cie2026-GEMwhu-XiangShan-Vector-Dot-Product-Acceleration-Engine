"""Estimate unused scalar work on a real four-row projection before changing the circuit."""
import struct,os,time,collections,csv
from pathlib import Path
here=Path(__file__).resolve().parent
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
source=base/"gemwhu-final25/real-xs/fast/ahead6/ports.bin"
fmt=struct.Struct("<QII16s16s16s16s")
iq=[-127,-104,-83,-65,-49,-35,-22,-10,1,13,25,38,53,69,89,113]
def scalar(p):
    a,b=struct.unpack("16b",p[3]),struct.unpack("16b",p[4])
    code=p[2]
    if not code&256:raise ValueError(code)
    branch=code&3
    products=[a[j]*b[4*branch+j%4] for j in range(16)]
    pairs=sum(((products[i]+products[i+1])&131071)<<(17*(i//2)) for i in range(0,16,2))
    c=int.from_bytes(p[5][:4],"little") if not code&4 else 0
    return pairs,(c-524288)&0xffffffff,(c+sum(products))&0xffffffff
def measure(i):
    active=0
    codes=collections.Counter()
    outputs=collections.Counter()
    old={}
    def sample(name,v):
        if name in old:outputs[name]+=(old[name]^v).bit_count()
        old[name]=v
    previous=None
    with source.open("rb") as f:
        while data:=f.read(160):
            p=fmt.unpack_from(data,80*i)
            op=p[2]
            q=bytes(iq[(x>>(4 if op in (106,108) else 0))&15]&255 for x in p[3])
            decode=int.from_bytes(q,"little")
            sample("table",decode)
            sample("table_selected",decode if op in (107,108) else 0)
            if previous and p[1]&2 and not previous[1]&2 and previous[1]&8 and not previous[1]&4:
                active+=1
                codes[previous[2]]+=1
                pairs,addend,discard=scalar(previous)
                sample("shared_pairs",pairs)
                sample("scalar_bias",addend)
                sample("scalar_result",discard)
            previous=p
    return dict(unit=i,phases=source.stat().st_size//160,issued=active,operations=" ".join(f"{k:x}={v}" for k,v in sorted(codes.items())),**outputs)
if __name__=="__main__":
    t=time.monotonic()
    rows=[measure(i) for i in (0,1)]
    with (here/"scalar-cost.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]));w.writeheader();w.writerows(rows)
    print(rows,round(time.monotonic()-t,3))
