"""Put the three actual input positions side by side and keep original number/score checks."""
from pathlib import Path
import csv
here=Path(__file__).resolve().parent
def read(file):
    with (here/file).open(encoding="utf8") as f:return list(csv.DictReader(f))
def main():
    tasks={}
    def add(name,source,ref,result):
        method,p=name.rsplit("-",1)
        ins=int(ref["instructions"])
        passed=result.get("verified")=="1"
        if passed and int(result["instructions"])!=ins+6:raise ValueError(name)
        if (method,int(p)) in tasks:raise ValueError(name)
        tasks[method,int(p)]=dict(method=method,position=int(p),token=int(ref["token"]),bits=int(ref["bits"]),
            rows=int(ref["rows"]),source=source,job=result.get("job",""),verified=int(passed),nemu=ins,
            instructions=result.get("instructions",""),cycles=result.get("cycles",""),
            seconds=result.get("seconds",result.get("elapsed_s","")) if passed else "",
            peak_kib=result.get("peak_kib","") if passed else "")
    for index,output in [("story-images.csv","whu-story-results.csv"),("bos17.csv","bos-status.csv"),
                         ("head17.csv","head17-core.csv"),("ellipsoid-rv.csv","ellipsoid-rv-core.csv")]:
        results=read(output)
        source={x.get("name",x.get("program",x.get("method"))):x for x in results}
        if index=="ellipsoid-rv.csv":
            examples=read("radius-inputs.csv")
            values=read("ellipsoid-radius-inputs.csv")
        for r in read(index):
            if index=="bos17.csv":
                add(r["method"]+"-1",output,dict(r,rows=int(r["groups"])*4),source[r["method"]])
                continue
            name=r["name"]
            if index=="ellipsoid-rv.csv":
                if r["positions"]!="1":continue
                p=name.split("-")[-1]
                j=next(t for t,x in enumerate(examples) if x["case"]==("bos16" if p=="1" else "story65") and x["context"]==p)
                ref=values[j]
                if r["rows"]!=ref["rows"]:raise ValueError((j,ref))
                r.update(token=ref["token"],bits=ref["bits"])
            add(name,output,r,source.get(name,{}))
    rows=[]
    for p in [1,110,124]:
        group=[tasks[m,p] for m in ["rvvwide","fullwide","wide","dense","dict17","radius17","metric"]]
        if len({(x["token"],x["bits"]) for x in group})!=1:raise ValueError(p)
        for r in group:
            for old in ["rvvwide","dense","radius17"]:
                a,b=tasks[old,p]["cycles"],r["cycles"]
                r["saved_vs_"+old]=round(100-100*int(b)/int(a),5) if a and b else ""
            rows.append(r)
        print(p,"verified",sum(x["verified"] for x in group),[x["cycles"] for x in group])
    with (here/"story-core.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader();w.writerows(rows)
if __name__=="__main__":main()
