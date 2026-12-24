"""Compare the exported orders before and after RISC-V execution, resampling stories."""
import csv
from pathlib import Path
import sys
import numpy as np

here=Path(__file__).resolve().parent
def read(name):
    with (here/(name+".csv")).open(encoding="utf8") as f:
        return list(csv.DictReader(f))

def save(name,rows):
    with (here/(name+".csv")).open("w",encoding="utf8",newline="") as f:
        writer=csv.DictWriter(f,rows[0])
        writer.writeheader()
        writer.writerows(rows)

def summary(label,before,after):
    a,b=np.array(before,dtype=np.int64),np.array(after,dtype=np.int64)
    pick=np.random.default_rng(171560).integers(0,len(a),(20000,len(a)))
    savings=100*(1-b[pick].sum(1)/a[pick].sum(1))
    lo,hi=np.percentile(savings,[2.5,97.5])
    return dict(measure=label,documents=len(a),before=a.sum(),after=b.sum(),
        less=(b<a).sum(),same=(b==a).sum(),more=(b>a).sum(),saved_pct=round(100*(1-b.sum()/a.sum()),6),
        lower_pct=round(lo,6),upper_pct=round(hi,6),worst_extra=(b-a).max(),best_saved=(a-b).max())

def main(rv):
    documents=[int(r["doc"]) for r in read("metric-data") if r["split"]=="test"]
    layouts=["prefix160","prefix160-joint"]
    original,new=(read(tag+"-held") for tag in layouts)
    if len(original)!=len(documents)*64 or len(new)!=len(original):
        raise ValueError("activation count")
    if rv:
        programs=[{int(r["name"]):r for r in read(tag+"-chain4-packet-held-rv")} for tag in layouts]
        if any(set(by_doc)!=set(documents) for by_doc in programs):
            raise ValueError("finish RV64 execution first")
    stats=[]
    for i,doc in enumerate(documents):
        one=dict(document=doc)
        span=slice(i*64,(i+1)*64)
        for j,(a,b) in enumerate(zip(original[span],new[span])):
            if int(a["position"])!=64*i+j or any(a[k]!=b[k] for k in ("position","token","bits","full","tail")):
                raise ValueError(doc,j,"reference winner, score or tail")
        d=[]
        for m,(tag,data) in enumerate(zip(("old","new"),(original[span],new[span]))):
            n=[int(r["rows"]) for r in data]
            d.append(np.array(n))
            one[tag+"_prefix"]=sum(int(r["prefix"]) for r in data)
            one[tag+"_tail"]=sum(int(r["tail"]) for r in data)
            one[tag+"_rows"]=sum(n)
            one[tag+"_no_bos"]=sum(n[1:])
            if sum(n)!=one[tag+"_prefix"]+one[tag+"_tail"]+4*len(n):
                raise ValueError(doc,"seed rows")
            if rv:
                actual=programs[m][doc]
                if int(actual["rows"])!=sum(n) or int(actual["checked_bytes"])!=len(n)*12 or int(actual["positions"])!=len(n):
                    raise ValueError(doc,"RV64 result")
                one[tag+"_instructions"]=int(actual["instructions"])
        delta=d[1]-d[0]
        one.update(improved=int((delta<0).sum()),equal=int((delta==0).sum()),worse=int((delta>0).sum()),
                   worst_extra=delta.max(),worst_position=int(delta.argmax())+1,
                   saved_q8_and_scales=int(-delta.sum())*324)
        stats.append(one)
    metrics=["prefix","tail","rows","no_bos"]+(["instructions"] if rv else [])
    result=[summary(k,*[[r[tag+"_"+k] for r in stats] for tag in ("old","new")]) for k in metrics]
    save("prefix160-joint-documents",stats)
    save("prefix160-joint-compare",result)
    for d in result:
        print(d["measure"],d["before"],d["after"],d["less"],d["more"],d["saved_pct"],d["lower_pct"],d["upper_pct"])
    w=max(stats,key=lambda r:r["worst_extra"])
    print("position outcomes",*(sum(r[k] for r in stats) for k in ("improved","equal","worse")),
          "worst",w["document"],w["worst_position"],w["worst_extra"],
          "fewer Q8 and scale bytes",sum(r["saved_q8_and_scales"] for r in stats))

if __name__=="__main__":
    main("--software" not in sys.argv)
