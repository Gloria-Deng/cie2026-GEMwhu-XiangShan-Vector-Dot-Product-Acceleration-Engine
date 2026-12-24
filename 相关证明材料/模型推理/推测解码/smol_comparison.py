"""Compare full model executions made with the same prefix and greedy target."""
import math,statistics
from pathlib import Path
from smol_policy import read,save,here
def pair(label,k,cropped,pred):
    path=here if k in (6,85,91) else here/"measured30"
    def get(mode):
        f=path/(label+"-"+mode+"-rv.csv")
        if f.is_file() and f.stat().st_size:
            values=read(f)
            if values:return values[0]
    a,b=get("serial"),get("adaptive")
    if not a or not b:return None
    for key in ["doc","min2","min4","delay","prefix","generated","checked_kv_bytes","checked_activation_bytes"]:
        if a[key]!=b[key]:raise ValueError((k,key))
    if k!=6 and (int(b["proposed"])!=int(pred["drafted"]) or int(b["accepted"])!=int(pred["accepted"])):raise ValueError((k,"proposal replay"))
    batched=read(path/(label+"-adaptive.csv"))
    serial=read(path/(label+"-serial.csv"))
    if sum(int(z["committed"]) for z in batched)!=len(serial):raise ValueError(k)
    groups=[]
    for j,row in enumerate(batched):
        i=int(row["pos"])-int(b["prefix"])
        match=serial[i:i+int(row["committed"])]
        if any(row[key]!=match[0][key] for key in ("pos","input","next")):raise ValueError((k,j))
        groups.append((int(row["width"]),int(row["discarded"]),sum(int(v["instructions"]) for v in match)-int(row["instructions"])))
    total,actual=int(a["instructions"]),int(b["instructions"])
    raw,chosen=int(a["decode"]),int(b["decode"])
    if raw-chosen!=sum(r[2] for r in groups):raise ValueError((k,"instruction accounting"))
    return dict(doc=k,corpus="story" if k<64 else "cqa",prefix=a["prefix"],generated=a["generated"],
        before_repeat=cropped,proposed=b["proposed"],accepted=b["accepted"],rejected=b["failed"],
        serial=total,adaptive=actual,delta_pct=round(100*(1-actual/total),5),
        serial_decode=raw,adaptive_decode=chosen,decode_pct=round(100*(1-chosen/raw),5),
        layer_prediction_pct=round(float(pred["delta_tokens"])*100/63,5) if k!=6 else "",
        delta_prefill=int(a["prefill"])-int(b["prefill"]),
        delta_single=sum(d for width,disc,d in groups if width==1),
        delta_full_accept=sum(d for width,disc,d in groups if width>1 and not disc),
        delta_reject=sum(d for width,disc,d in groups if disc),ram=b["ram"],
        peak_kib=max(int(a["peak_kib"]),int(b["peak_kib"])),seconds=round(float(a["seconds"])+float(b["seconds"]),3))
def paired_interval(data,draws=10000):
    import numpy as np
    rng=np.random.default_rng(18135)
    sums=np.zeros((draws,4),dtype=np.int64)
    for src in ("story","cqa"):
        group=[r for r in data if r["corpus"]==src]
        if not group:continue
        n=len(group)
        counts=np.array([[r[k] for k in ("serial","adaptive","serial_decode","adaptive_decode")] for r in group])
        group_draws=rng.multinomial(n,np.full(n,1./n),size=draws)
        sums+=group_draws@counts
    quantiles=np.quantile(100*(1-sums[:,1::2]/sums[:,::2]),[.025,.975],axis=0).round(5)
    return dict(low_pct=quantiles[0,0],high_pct=quantiles[1,0],decode_low_pct=quantiles[0,1],
                decode_high_pct=quantiles[1,1],resamples=draws)

def main():
    policy={int(x["doc"]):x for x in read(here/"smol-policy-documents.csv") if x["direct"]=="0"}
    pilot=pair("smol-story6",6,32,{})
    if pilot:save("smol-pilot.csv",[pilot]);print(pilot)
    records=[]
    for k in sorted(policy):
        row=pair(f"smol-eval{k}",k,int(policy[k]["kept_before_repeat"]),policy[k])
        if row:records.append(row)
    if not records:return
    save("smol-measured.csv",records)
    result=[]
    for corpus in ("all","story","cqa"):
        for complete in (0,1):
            data=[r for r in records if (corpus=="all" or r["corpus"]==corpus) and (not complete or r["before_repeat"]==64)]
            if not data:continue
            def total(k):return sum(int(r[k]) for r in data)
            result.append(dict(corpus=corpus,exclude_repeating=complete,documents=len(data),
              **{k:total(k) for k in ("generated","proposed","accepted","rejected","serial","adaptive",
                     "serial_decode","adaptive_decode","delta_prefill","delta_single","delta_full_accept","delta_reject")},
              saved_pct=round((1-total("adaptive")/total("serial"))*100,5),
              saved_decode_pct=round((1-total("adaptive_decode")/total("serial_decode"))*100,5),
              faster=sum(r["delta_pct"]>0 for r in data),worst=min(r["delta_pct"] for r in data),
              best=max(r["delta_pct"] for r in data),seconds=round(sum(r["seconds"] for r in data),3),
              peak_kib=max(r["peak_kib"] for r in data),**paired_interval(data)))
    save("smol-total.csv",result)
    print(result[0])
if __name__=="__main__":main()
