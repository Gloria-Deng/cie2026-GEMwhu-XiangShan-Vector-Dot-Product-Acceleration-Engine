"""Compare only positions where the next-token distributions have the same history."""
from pathlib import Path
import csv,struct
base=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final23")
src=Path(__file__).resolve().parent
rows=[]
for i,prompt in enumerate(["Once upon a time","The little bird","One day a girl"],1):
    data=[p.read_bytes() for p in [base/f"scores{i}.bin",base/f"rv-eval/rv{i}.bin"]]
    for j in range(32):
        a,b=[struct.unpack_from("<32000f",p,128000*j) for p in data]
        m,n=sorted(range(32000),key=a.__getitem__,reverse=True)[:2]
        r,s=sorted(range(32000),key=b.__getitem__,reverse=True)[:2]
        record=dict(prompt=prompt,position=j+1,host=m,rvv=r,host_score=a[m],rvv_score=b[r],
                    host_second=n,rvv_second=s,host_gap=a[m]-a[n],rvv_gap=b[r]-b[s],
                    host_for_rvv=a[r],rvv_for_host=b[m],max_delta=max(abs(x-y) for x,y in zip(a,b)))
        rows.append(record)
        if m!=r or j==31: print(record);break
with (src/"divergence.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=list(rows[0]))
    w.writeheader()
    w.writerows(rows)
