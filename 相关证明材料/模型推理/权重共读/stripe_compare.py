"""Pair old, streamed FFN/output and fully streamed models by exact generation plus final cache."""
from pathlib import Path
import csv,sys
from concurrent.futures import ThreadPoolExecutor
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"18"))
from check_kv import dump,work
def read(path):
    with path.open() as f:return list(csv.DictReader(f))
def write(path,rows):
    with path.open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)
def verify_case(case,variants):
    ref=next(x for x in read(here/"stream-model.csv") if x["story"]==case and x["mode"]=="full")
    expected=list(map(int,ref["tokens"].split()))
    data=[]
    for name in variants:
        folder=f"stream-{case}-dense-four" if name=="original" else f"{name}-{case}"
        target=work/(folder+"-verified")
        meta=read(work/folder/"programs.csv")[0]
        actual=list(map(int,(target/"generated.txt").read_text().splitlines()[1].split("=")[1].split(",")))
        if actual!=expected:raise ValueError(case,folder,actual)
        n=int(read(target/"execution.csv")[0]["nemu_instructions"])
        data.append(dict(case=case,mode=name,outputs=len(actual),total=n,per_output=round(n/len(actual),2),
           saving_pct=round(100*(1-n/int(ref["instructions"])),4),ram=meta["ram_bytes"],tokens=ref["tokens"]))
    return data
if __name__=="__main__":
    if sys.argv[1]=="kv":
        case=sys.argv[2]
        data=[]
        tasks=[]
        for name in sys.argv[3:]:
            folder=f"stream-{case}-dense-four" if name=="original" else f"{name}-{case}"
            tasks.append((folder,read(work/folder/"programs.csv")[0]))
        with ThreadPoolExecutor(2) as pool:
            cache=list(pool.map(dump,tasks))
        for values,(name,meta) in zip(cache,tasks,strict=True):
            if values!=cache[0]: raise ValueError(name)
            data.append(dict(folder=name,positions=meta["context"],matching_bytes=sum(map(len,values))))
        write(here/f"stripe-kv-{case}.csv",data)
        print(data)
    else:
        variants=["original",*sys.argv[1:]]
        cases=["bos5","opening14","dialogue78","ending106","near_limit121"]
        data=[r for name in cases for r in verify_case(name,variants)]
        write(here/"stripe-model.csv",data)
        for v in variants:
            rows=[r for r in data if r["mode"]==v and r["case"]!="bos5"]
            n=sum(r["total"] for r in rows)
            if v=="original":base=n
            print(v,n,100*(1-n/base),max(int(r["ram"]) for r in rows))
        if "allstripe" in variants:
            totals=[]
            reference=sum(r["total"] for r in data if r["case"]!="bos5" and r["mode"]=="allstripe")
            for v in variants:
                rows=[r for r in data if r["mode"]==v and r["case"]!="bos5"]
                n=sum(r["total"] for r in rows)
                totals.append(dict(mode=v,stories=len(rows),outputs=sum(r["outputs"] for r in rows),
                    instructions=n,ram_max=max(int(r["ram"]) for r in rows),
                    vs_original_pct=round(100*(n/base-1),4),vs_allstripe_pct=round(100*(n/reference-1),4)))
            write(here/"stripe-summary.csv",totals)
