"""Join measured instructions to actual 30-layer activations and compare matching token and score."""
import csv,math,statistics
from pathlib import Path
here=Path(__file__).resolve().parent
def read(file):
    with (here/file).open(encoding="utf8") as f:return list(csv.DictReader(f))
def join():
    facts=read("general-inputs.csv")
    base=read("late-general-all-per-position.csv")
    dense=here/"balanced-dense-general-all-per-position.csv"
    ref=read(dense.name) if dense.exists() else []
    if len(ref) not in (0,len(facts)) or len(base)!=len(facts):raise ValueError("incomplete comparison")
    total=read("general-rv-all.csv")[0]
    if sum(int(r["instructions"]) for r in base)!=int(total["instructions"]):raise ValueError("total")
    for i in range(len(facts)):
        x=facts[i]
        y=base[i]
        if (x["position"],x["id"],x["bits"])!=(y["position"],y["token"],y["bits"]):raise ValueError(i)
        if ref and (y["position"],y["token"],y["bits"])!=tuple(ref[i][k] for k in ("position","token","bits")):raise ValueError(i)
    for group in ["all",*dict.fromkeys(r["category"] for r in facts)]:
        ids=[i for i,r in enumerate(facts) if group=="all" or group==r["category"]]
        a=[int(base[i]["instructions"]) for i in ids]
        b=[int(ref[i]["instructions"]) for i in ids] if ref else []
        p=[int(facts[i]["estimate"]) for i in ids]
        count=len(a)
        yield dict(category=group,positions=count,mean=round(statistics.mean(a),3),median=statistics.median(a),
            p95=sorted(a)[math.ceil(count*.95)-1],maximum=max(a),position=ids[a.index(max(a))],
            average_abs_error_pct=round(100*statistics.mean(abs(x-y)/x for x,y in zip(a,p)),4),
            max_abs_error_pct=round(100*max(abs(x-y)/x for x,y in zip(a,p)),4),
            dense_mean=round(statistics.mean(b),3) if ref else "",
            instruction_reduction_pct=round(100*(1-sum(a)/sum(b)),4) if ref else "",
            improved=sum(x<y for x,y in zip(a,b)) if ref else "")
if __name__=="__main__":
    data=list(join())
    with (here/"general-measured.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(data[0]))
        w.writeheader();w.writerows(data)
    print(data[0])
