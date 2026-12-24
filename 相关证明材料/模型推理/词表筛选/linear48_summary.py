"""Compare measured RV64 instructions and requested weight bytes for the same 1,536 tokens."""
import csv,math,random,time
from pathlib import Path
here=Path(__file__).resolve().parent
def read(name):
    with (here/(name+".csv")).open() as f:return list(csv.DictReader(f))
def save(name,rows):
    with (here/(name+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]));w.writeheader();w.writerows(rows)
def study():
    t=time.monotonic()
    cases={"dense":read("balanced-dense-general-all-per-position"),
        "eight":read("late-weave4-all-per-position"),
        "four1":read("linear48-all-positions"),
        "four4":read("linear48-weave4-all-positions")}
    if (here/"linear48-weave4-tail64-all-positions.csv").is_file():
        cases["four4last"]=read("linear48-weave4-tail64-all-positions")
    ref=cases["dense"]
    allcats=[v["category"] for v in cases["four4"]]
    for name,data in cases.items():
        for s,old in zip(data,ref,strict=True):
            if any(s[k]!=old[k] for k in ("position","token","bits")):raise ValueError((name,s["position"]))
    for item,info in zip(cases["eight"],cases["four4"]):item["data"]=info["old_data"]
    for item in ref:item["data"]=49152*648
    results=[]
    for cat in ["all",*sorted(set(allcats))]:
        idx=[j for j,x in enumerate(allcats) if cat=="all" or x==cat]
        for key,table in cases.items():
            def get(key,col="instructions"):return [int(cases[key][j][col]) for j in idx]
            ins=get(key)
            data=get(key,"data")
            dense=get("dense")
            def change(a,b):return round(100*(1-sum(a)/sum(b)),5)
            def q(p):return sorted(ins)[math.ceil(len(ins)*p)-1]
            above=sum(a>b for a,b in zip(ins,dense))
            top=idx[ins.index(max(ins))]
            exact=sum(get(key,"exact")) if key.startswith("four") else 49152*len(ins) if key=="dense" else ""
            results.append(dict(category=cat,layout=key,n=len(idx),instructions=sum(ins),data=sum(data),exact=exact,
                median=q(.50),p95=q(.95),p99=q(.99),worst=max(ins),index=top,saved_dense=change(ins,dense),
                saved_eight=change(ins,get("eight")),saved_data_eight=change(data,get("eight","data")),
                saved_four=change(ins,get("four4")),faster_than_eight=sum(a<b for a,b in zip(ins,get("eight"))),
                slower_than_dense=above,ideal_switch=change(list(map(min,ins,dense)),ins)))
    save("linear48-comparison",results)
    intervals=[]
    for a,b in (("four4","eight"),("four4","four1"),("four4last","four4"),("four4last","eight")):
        if a not in cases:continue
        for key in ("instructions","data"):
            terms=[(sum(int(r[key]) for r in cases[a][i:i+32]),sum(int(r[key]) for r in cases[b][i:i+32])) for i in range(0,len(ref),32)]
            rng=random.Random(4817)
            def pct(terms):return 100*(1-sum(x for x,y in terms)/sum(y for x,y in terms))
            samples=sorted(pct(rng.choices(terms,k=len(terms))) for i in range(5000))
            intervals.append(dict(layout=a,against=b,metric=key,texts=len(terms),fewer=sum(x<y for x,y in terms),
                     saved=round(pct(terms),5),low=round(samples[125],5),high=round(samples[-126],5),resamples=5000))
    save("linear48-bytext",intervals)
    print("checked",len(ref),*cases,"seconds",round(time.monotonic()-t,3))
if __name__=="__main__":study()
