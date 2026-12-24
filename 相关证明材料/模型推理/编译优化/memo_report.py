"""Count grammar decisions only after matching the generated selections against the original implementation."""
from changed_results import here,save,load,projection_read
def collect():
    reports=[]
    for model in ("smol","pythia","gpt2"):
        ref=here/f"grammar-{model}.csv"
        memo=here/f"memo-{model}.csv"
        if not ref.exists() or not memo.exists():continue
        before=[r for r in load(ref) if r["option"]=="auto"]
        current=load(memo)
        for task in dict.fromkeys(r["task"] for r in current):
            a=[r for r in before if r["task"]==task]
            b=[r for r in current if r["task"]==task]
            if not a:continue
            for old,new in zip(a,b,strict=True):
                for k in ("request","mode","step","k","token","adjusted_top","raw_top","missed","returned","valid","route","exact"):
                    if old[k]!=new[k]:raise ValueError((model,task,k,old,new))
                if old["route"]=="index":old["bytes"]=projection_read(old["arch"],old)
                if int(old["bytes"])!=int(new["bytes"]):raise ValueError(task)
            total=lambda data,k:sum(int(r[k]) for r in data)
            cpu=lambda data:round(sum(float(r["prep_us"])+float(r["search_us"]) for r in data)/len(data)/1000,5)
            rel=lambda data:round(100*sum(float(r["prep_us"])+float(r["search_us"]) for r in data)/sum(float(r["dense_us"]) for r in data),4)
            original=total(a,"checked")
            saved=total(b,"checked")
            hits=[r for r in b if r["state_hit"]=="1" and r["route"]=="mask"]
            reports.append(dict(model=model,grammar=task,positions=len(b),ranked=total(b,"returned"),
                    enumerated=sum(r["route"]=="mask" for r in b),known_state=total(b,"state_hit"),reused=len(hits),
                    bytes=max(int(r["state_bytes"]) for r in b),original=original,checked=saved,
                    saved_pct=round(100*(1-saved/original),4),cpu_before=cpu(a),cpu_memo=cpu(b),
                    cpu_hit=cpu(hits) if hits else "",relative_before=rel(a),relative_memo=rel(b)))
    print("finished",len(reports))
    print({k:sum(r[k] for r in reports) for k in ("positions","ranked","enumerated","known_state","reused","original","checked")})
    if reports:save(here/"memo-performance.csv",reports)
if __name__=="__main__":collect()
