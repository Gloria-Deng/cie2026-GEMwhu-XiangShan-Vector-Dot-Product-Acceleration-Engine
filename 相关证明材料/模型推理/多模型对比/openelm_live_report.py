"""Include the complete prompt in each draw, with all K values and both execution orders."""
from pathlib import Path
import csv,sys,os
import numpy as np
from openelm_report import rows,write,here,root

def groups(tag):
    pairs=rows(here/(tag+".csv"))
    docs=rows(here/"openelm-texts.csv")
    labels=[r["label"] for r in docs]
    repeats=set(int(p["repeat"]) for p in pairs)
    keys={(p["label"],int(p["k"]),int(p["repeat"])) for p in pairs}
    if len(keys)!=len(pairs) or keys!={(l,k,r) for l in labels for k in (1,5,20) for r in repeats}:
        raise ValueError("missing request")
    for l in labels:
        for k in (1,5,20):
            same=[r for r in pairs if r["label"]==l and int(r["k"])==k]
            if len(set(x["tokens"] for x in same))!=1 or sum(x["first"]=="plain" for x in same)*2!=len(repeats):
                raise ValueError("order or output mismatch")
    for row in pairs:
        if len(row["tokens"].split())!=int(row["outputs"]) or (row["plain_logits"],row["dual_logits"])!=("1","0"):
            raise ValueError(row["label"])
    out=[]
    for k in ("all","1","5","20"):
        for order in ("both","plain","dual"):
            group=[r for r in pairs if (k=="all" or k==r["k"]) and (order=="both" or order==r["first"])]
            for phase in ("first_wall_us","decode_wall_us","request_wall_us","first_us","decode_us"):
                def array(method):
                    return np.array([sum(float(r[method+"_"+phase]) for r in group if r["label"]==l) for l in labels])
                a,b=array("plain"),array("dual")
                draw=np.random.default_rng(73192).integers(len(a),size=(20000,len(a)))
                gain=100*(1-b[draw].sum(1)/a[draw].sum(1))
                lo,hi=np.percentile(gain,[2.5,97.5])
                out.append(dict(k=k,first=order,phase=phase,requests=len(group),prompts=len(a),
                    tokens=sum(int(r["outputs"]) for r in group),plain_us=round(a.sum(),3),dual_us=round(b.sum(),3),
                    saved_pct=round(100*(1-b.sum()/a.sum()),5),low_pct=round(lo,5),high_pct=round(hi,5),
                    faster_prompts=int((b<a).sum()),worst_pct=round(100*(1-(b/a).max()),5)))
                if (order=="both" and (k=="all" or phase=="request_wall_us")):
                    print(k,phase,out[-1]["saved_pct"],out[-1]["low_pct"],out[-1]["high_pct"],out[-1]["faster_prompts"])
    write(tag+"-summary",out)

def compare_rebuilt():
    orig=rows(root/"rotate4.csv")
    new=rows(root.parent/"openelm-app/rebuilt.csv")
    keys=[k for k in orig[0] if not k.endswith("_us")]
    if len(orig)!=3*4096 or len(orig)!=len(new) or any(a[k]!=b[k] for a,b in zip(orig,new,strict=True) for k in keys):
        raise ValueError("recompiled result changed")
    table=[]
    for k in (1,5,20):
        records=[r for r in new if int(r["k"])==k]
        old=sum(float(r["full_us"])+(float(r["order_us"]) if k>1 else 0) for r in records)
        now=sum(float(r["index_us"]) for r in records)
        table.append(dict(k=k,positions=len(records),checked_per_position=len(keys),original_us=round(old,3),
                          screened_us=round(now,3),saved_pct=round(100*(1-now/old),5)))
    write("openelm-rebuild",table)
    print(table)
if __name__=="__main__":
    for tag in sys.argv[1:] or ["openelm-live"]:
        if tag=="rebuilt":
            compare_rebuilt()
        else:
            groups(tag)
