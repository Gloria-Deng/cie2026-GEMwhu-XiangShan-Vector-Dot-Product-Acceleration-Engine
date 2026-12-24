from pathlib import Path
import csv,re
here=Path(__file__).resolve().parent
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20/silu")
rows=[]
for test,n in [("silu",768),("silu",64512),("checked",768)]:
    for vector in (0,1):
        name=f"{test}-{n}-{vector}"
        raw=(root/(name+".out")).read_bytes()
        if len(raw)!=4*n or raw!=(root/f"silu-{n}-0.out").read_bytes():raise ValueError(name)
        m=re.search(r"IMAGE PASS pc=(\w+) instructions=(\d+)",(root/(name+".report")).read_text())
        rows.append(dict(name=name,matched=n,ok_pc=m[1],instructions=m[2]))
with (here/"silu.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=rows[0])
    w.writeheader()
    w.writerows(rows)
