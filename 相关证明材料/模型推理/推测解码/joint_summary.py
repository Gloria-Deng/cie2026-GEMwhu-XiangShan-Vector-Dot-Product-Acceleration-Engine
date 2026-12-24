"""Report matched end-to-end RV64 generation, one sample per story."""
from prefix_summary import read,write,summary
import sys
stages={
    "joint":("p4serial","p4pairs","j4serial","j4pairs"),
    "balanced":("j4pairs","b4serial","b4pairs"),
    "spectral":("b4pairs","s4serial","s4pairs"),
    "sections":("s4pairs","v4serial","v4pairs"),
    "route":("v4pairs","r4serial","r4pairs"),
    "merge2":("r4pairs","m4serial","m4pairs")}
def combine(last):
    docs=read("prefix160-documents")
    truth={d["document"]:d["generated"].split() for d in read("unseen")}
    by_id={r["document"]:{k:(v if k in ("document","group") else int(v)) for k,v in r.items() if not k.endswith("_s")} for r in docs}
    orders=list(stages)[:list(stages).index(last)+1]
    resources=[]
    comparisons=[("serial","p4serial"),("defer","p4pairs"),("p4serial","p4pairs"),
                 ("p4serial","j4serial"),("p4pairs","j4pairs"),("j4serial","j4pairs")]
    for stage in orders:
        modes=stages[stage]
        runs=read("unseen-"+stage)
        seen=set()
        for r in runs:
            doc=r["document"]
            name=r["mode"]
            target=by_id[doc]
            seq=truth[doc]
            proposed=name.endswith("pairs")
            if ((doc,name) in seen or name not in modes or int(r["outputs"])!=len(seq)
                or (r["first"],r["final"])!=(seq[0],seq[-1]) or int(r["kv_bytes"])!=target["kv_bytes"]
                or int(r["accepted"])!=(target["accepted"] if proposed else 0)
                or int(r["drafted"])!=(target["accepted"]+target["rejected"] if proposed else 0)):
                raise ValueError((doc,name))
            seen.add((doc,name))
            if name in target and target[name]!=int(r["instructions"]):raise ValueError((doc,name,"replication"))
            target[name]=int(r["instructions"])
        if len(seen)!=len(docs)*len(modes):raise ValueError((stage,len(seen),len(docs)*len(modes)))
        for name in modes:
            part=[r for r in runs if r["mode"]==name]
            resources.append(dict(stage=stage,program=name,stories=len(part),ram_max=max(int(r["ram"]) for r in part),
                     stack_max=max(int(r["stack"]) for r in part),sum_seconds=round(sum(float(r["seconds"]) for r in part),3),
                     actual_instructions=sum(int(r["instructions"]) for r in part)))
        if stage!="joint":
            prev,serial,paired=modes
            comparisons.extend([(prev,paired),("p4serial",serial),("p4pairs",paired),(serial,paired)])
            if stage=="route":comparisons.append(("v4serial",serial))
            if stage=="merge2":comparisons.append(("r4serial",serial))
    new_name=stages[last][-1]
    comparisons.extend([("old_serial",new_name),("old_defer",new_name),("both",new_name)])
    for doc,d in by_id.items():
        d["last_minus_first"]=d[new_name]-d["p4pairs"]
    out=list(summary(list(by_id.values()),comparisons))
    for r in out:
        subset=[v for v in by_id.values() if r["group"]=="all" or r["group"]==v["group"] or
                    (r["group"]=="any-rejected" and v["rejected"]>0)]
        worst=max(subset,key=lambda x:x[r["after"]]-x[r["before"]])
        r["worst_story"]=worst["document"]
        r["worst_increase"]=worst[r["after"]]-worst[r["before"]]
        if r["group"]=="all":
            print(r["before"],r["after"],r["savings_pct"],r["lower_pct"],r["upper_pct"],r["faster"],r["worst_story"],r["worst_increase"])
    write(last+"-documents",list(by_id.values()))
    write(last+"-summary",out)
    write(last+"-resources",resources)
if __name__=="__main__":
    for name in sys.argv[1:] or ["joint"]:combine(name)
