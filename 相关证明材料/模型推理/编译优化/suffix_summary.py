"""Aggregate the independently checked GGML runs at the same rank and row granularity."""
from pathlib import Path
import csv,re
from multi_select import read,save
here=Path(__file__).resolve().parent
def aggregate():
    out=[]
    for name,kind in (("smol",""),("gpt2",""),("pythia","-weighted")):
        for granularity in ([3,0] if name=="smol" else [3]):
            prev=read(here/f"suffix-{name}-test-3-{granularity}.csv")
            final=read(here/f"suffix-{name}{kind}-test-4-{granularity}.csv")
            for old,row in zip(prev,final,strict=True):
                if old["k"]!=row["k"] or old["positions"]!=row["positions"]:raise ValueError(name)
                n=int(row["positions"])
                out.append(dict(model=name,rows="individual" if granularity else "groups4",k=row["k"],
                    positions=n,ranked=n*int(row["k"]),three_pct=old["read_pct"],four_pct=row["read_pct"],
                    saved_pp=round(float(old["read_pct"])-float(row["read_pct"]),5),
                    more_before=old["more_than_full"],more_after=row["more_than_full"],
                    exact_before=old["exact"],exact_after=row["exact"],minimum_checked_margin=row["min_slack"]))
    save(here/"suffix-comparison.csv",out)
    print("individual positions, ranks",sum(int(r["positions"]) for r in out if r["k"]=="1" and r["rows"]=="individual"),
           sum(int(r["ranked"]) for r in out if r["rows"]=="individual"))
def tested(archive):
    choices=read(archive/"model/smol.gguf.plans/choices.csv")
    results=[]
    for k in (1,5,20):
        tokens=None
        for budget in (0,14000000,16000000):
            file=archive/f"{k}-{budget}"
            opts=file.with_suffix(".err").read_text()
            m=re.search(r"selected (\S+) (\S+) level (\d+) additional bytes (\d+)",opts)
            name,method,level,extra=m.groups()
            plan=next(r for r in choices if r["k"]==str(k) and r["target"]=="read" and
                      r["arch"]==name and r["method"]==method and r["level"]==level)
            data=file.with_suffix(".txt").read_text().strip()
            if budget==0:tokens=data
            if data!=tokens or int(extra)>budget:raise ValueError(k,budget)
            results.append(dict(k=k,capacity=budget,arch=name,method=method,level=level,
                 required=extra,expected_read_pct=plan["pct"],tokens=data.splitlines()[-1],match=1))
    save(here/"v8-generation.csv",results)
    print(len(results),"program choices")
if __name__=="__main__":
    import sys
    aggregate()
    if len(sys.argv)>1:tested(Path(sys.argv[1]))
