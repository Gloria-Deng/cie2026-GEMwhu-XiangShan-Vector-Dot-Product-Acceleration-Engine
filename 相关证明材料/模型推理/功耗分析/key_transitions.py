"""Count transitions in real four-row instruction order, from zero initial inputs."""
from pathlib import Path
import csv,struct,time
here=Path(__file__).resolve().parent
item=struct.Struct("<I16s16s16s16s")

def measure(source):
    start=time.perf_counter()
    count=[0]*5
    last=[0]*5
    same=[0]*4
    run=longest=0
    with source.open("rb") as f:
        for n,row in enumerate(item.iter_unpack(f.read()),1):
            port=[row[0],*(int.from_bytes(v,"little") for v in row[1:])]
            for i in range(5):
                count[i]+=(port[i]^last[i]).bit_count()
            if n>1:
                same[0]+=port[1]==last[1]
                same[1]+=port[2]==last[2]
                same[2]+=port[1:3]==last[1:3]
                same[3]+=port[3]==last[4]
            run=run+1 if port[1:3]==last[1:3] else 1
            longest=max(longest,run)
            last=port
    name=source.name[5:-10]
    with (here.parent/"24"/("direct-keys-"+name+"-ports.csv")).open() as f:
        test=next(csv.DictReader(f))
    if n!=int(test["custom"]) or n!=27648:raise ValueError((source.name,n))
    return dict(program=name,rv64=test["rv64"],custom=n,op=count[0],weight=count[1],activation=count[2],
                prior=count[3],out=count[4],inputs=sum(count[1:4]),same_w=same[0],same_x=same[1],
                same_wx=same[2],longest_wx=longest,previous_result=same[3],
                seconds=round(time.perf_counter()-start,3))
if __name__=="__main__":
    import os
    root=(Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final24/direct-model/forward"
    rows=[measure(p) for p in sorted(root.glob("keys-*-ports.bin"))
          if (here.parent/"24"/("direct-"+p.stem+".csv")).exists() and p.stat().st_size==item.size*27648]
    with (here/"key-transitions.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)
    for r in rows:print(r["program"],r["inputs"],r["same_wx"],r["previous_result"])
