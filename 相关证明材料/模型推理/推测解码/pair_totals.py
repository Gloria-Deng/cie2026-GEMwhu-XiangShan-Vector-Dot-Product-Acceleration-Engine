"""Compare the same 64 SmolLM2 continuations with and without speculative second positions."""
from smol_policy import here,read,save,samples,trim
from smol_comparison import paired_interval
import sys

def check(doc,prompt,expected,pred,version=12):
    paths=[here/f"measured{version}"/f"doc{doc}-{mode}.csv" for mode in ("serial","auto")]
    if not all(f.exists() and f.stat().st_size for f in paths):return None
    a,b=(read(f)[0] for f in paths)
    n=len(expected)-1
    for row,mode in [(a,"serial"),(b,"auto")]:
        if int(row["doc"])!=doc or row["pairing"]!=mode or row["label"]!=f"live-pair48-indexed-96-v{version}cache":
            raise ValueError((doc,mode))
        if list(map(int,row["inputs"].split()))!=prompt or list(map(int,row["token_ids"].split()))!=expected:
            raise ValueError((doc,"sequence"))
        if int(row["cache_checked"])!=46080*(len(prompt)+n) or int(row["before_repeat"])!=trim(expected):
            raise ValueError((doc,"cache or repetition"))
        if int(row["instructions"])!=int(row["first"])+int(row["continuation"]):raise ValueError(doc)
    if list(map(int,a["widths"].split()))!=[1]*n:raise ValueError((doc,"serial"))
    widths=list(map(int,b["widths"].split()))
    counts=dict(single=widths.count(1),pair=widths.count(2),four=widths.count(4),drafted=int(b["proposed"]),accepted=int(b["accepted"]))
    if len(widths)!=n or counts["accepted"]!=widths.count(0) or counts["drafted"]!=counts["pair"]+3*counts["four"]:
        raise ValueError((doc,"schedule",widths,counts))
    for k,v in counts.items():
        if int(pred[k])!=v:raise ValueError((doc,k,v,pred[k]))
    def cost(mode,r):
        return {mode:int(r["instructions"]),mode+"_first":int(r["first"]),mode+"_decode":int(r["continuation"])}
    x=cost("serial",a)|cost("adaptive",b)
    return dict(doc=doc,corpus=b["corpus"],prompt=len(prompt),generated=len(expected),before_repeat=trim(expected),
                **counts,rejected=counts["drafted"]-counts["accepted"],**x,
                saved_pct=round(100*(1-x["adaptive"]/x["serial"]),5),
                saved_decode_pct=round(100*(1-x["adaptive_decode"]/x["serial_decode"]),5),
                predicted_body_pct=pred["saved_pct"],kv_bytes=int(b["cache_checked"]),
                elapsed=round(float(a["wall"])+float(b["wall"]),3),peak_kib=max(int(z["peak_kib"]) for z in (a,b)))

def summarize(rows):
    totals=[]
    for group in ("all","story","cqa"):
        for kind in ("all","no_repeat","repeat","no_offer","accepted_only","rejected_only","mixed","any_reject"):
            use=[r for r in rows if (group=="all" or r["corpus"]==group) and
                 (kind=="all" or kind=="no_repeat" and r["before_repeat"]==64 or
                  kind=="repeat" and r["before_repeat"]<64 or kind=="no_offer" and not r["drafted"] or
                  kind=="accepted_only" and r["accepted"] and not r["rejected"] or
                  kind=="rejected_only" and r["rejected"] and not r["accepted"] or
                  kind=="mixed" and r["accepted"] and r["rejected"] or
                  kind=="any_reject" and r["rejected"])]
            if not use:continue
            sums={k:sum(z[k] for z in use) for k in ("prompt","generated","single","pair","four","drafted","accepted","rejected",
                  "serial","adaptive","serial_decode","adaptive_decode","serial_first","adaptive_first","kv_bytes")}
            total=dict(corpus=group,subset=kind,documents=len(use),**sums,
                    saved_pct=round(100*(1-sums["adaptive"]/sums["serial"]),5),
                    saved_decode_pct=round(100*(1-sums["adaptive_decode"]/sums["serial_decode"]),5),
                    faster=sum(z["serial"]>z["adaptive"] for z in use),
                    worse=sum(z["serial"]<z["adaptive"] for z in use),
                    worst=min(z["saved_pct"] for z in use),best=max(z["saved_pct"] for z in use),
                    elapsed=round(sum(z["elapsed"] for z in use),3),peak_kib=max(z["peak_kib"] for z in use),
                    **paired_interval(use))
            totals.append(total)
    return totals

if __name__=="__main__":
    version=sys.argv[sys.argv.index("--version")+1] if "--version" in sys.argv else ("15" if "--twin" in sys.argv else "12")
    name={"12":"pair48","15":"twin17"}.get(version,"twin17-v"+version)
    pred={int(z["doc"]):z for z in read(here/"pair48-prediction.csv") if z["layout"]=="pair48"}
    selected=samples()
    rows=[]
    for doc in range(1,128,2):
        row=check(doc,*selected[doc],pred[doc],version)
        if row:rows.append(row)
    totals=summarize(rows)
    for t in totals[:4]:
        print(t["subset"],t["documents"],t["drafted"],t["accepted"],t["saved_pct"],t["saved_decode_pct"],t["low_pct"],t["high_pct"])
    if len(rows)==64:
        save(name+"-measured.csv",rows)
        save(name+"-total.csv",totals)
    elif "--partial" not in sys.argv:raise RuntimeError(f"Only {len(rows)} of 64 input pairs complete")
