"""Compare the same 48 independent prompts with indexes trained on short and broad inputs."""
import csv,os,statistics as st
from pathlib import Path
here=Path(__file__).resolve().parent
d=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))/"gemwhu-final23"
def read(p):
    with p.open(encoding="utf8") as f:return list(csv.DictReader(f))
ref=read(here.parent/"27/smol-k.csv")
names=read(here.parent/"17/general-inputs.csv")
series=[("small",260,.01,d/"smol-demo-v1/cross.csv"),
        ("medium",260,.2,d/"smol-demo-v2/cross.csv"),
        ("dimension",260,576/260,d/"smol-demo-v1/cross-dim.csv"),
        ("broad",(d/"smol/calibration.bin").stat().st_size//612,.01,here.parent/"27/smol-k.csv"),
        ("compact-small",260,.2,d/"lean/small/cross.csv"),
        ("compact-broad",(d/"smol/calibration.bin").stat().st_size//612,.01,d/"lean/broad/cross.csv")]
rows=[]
for name,count,ridge,path in series:
    if not path.exists():continue
    vals=read(path)
    if len(vals)!=len(ref):continue
    for r,base in zip(vals,ref):
        if any(r[k]!=base[k] for k in ("position","k","first","last","next","gap","draw")):raise ValueError(r)
    for k in [1,5,20]:
        for cat in ("all","story","facts","code","chinese","math"):
            parts=[x for x in vals if int(x["k"])==k and (cat=="all" or names[int(x["position"])]["category"]==cat)]
            values=[576*612+49152*268+140*(int(x["second"])+int(x["third"]))+612*int(x["exact"]) for x in parts]
            dense=49152*612
            def mean(key):return round(st.mean(int(x[key]) for x in parts),3)
            row=dict(method=name,count=count,ridge=round(ridge,7),k=k,category=cat,positions=len(parts),second=mean("second"),
                 third=mean("third"),exact=mean("exact"),read_pct=round(100*st.mean(values)/dense,5),
                 over=sum(z>dense for z in values),max_pct=round(max(values)*100/dense,5),
                 faster=sum(float(x["index_us"])<float(x["full_us"])+float(x["order_us"]) for x in parts))
            rows.append(row)
            if cat=="all":print(name,k,row["exact"],row["read_pct"],row["over"])
with (here/"smol-short-cross.csv").open("w",newline="") as out:
    w=csv.DictWriter(out,fieldnames=list(rows[0]))
    w.writeheader();w.writerows(rows)
