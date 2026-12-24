"""Matched document comparisons on two fixed sets of real activations and the separate tie cases."""
from prefix_held_compare import read,save,summary,np
from prefix_balance_compare import rv_metrics
from pathlib import Path
import sys
names={"original":"prefix160","balanced":"prefix160-balanced","spectral":"prefix160-spectral"}
pairs=[("original","balanced"),("balanced","spectral"),("original","spectral")]
def check(data):
    for i,items in enumerate(zip(*data.values(),strict=True)):
        if int(items[0]["position"])!=i or any(len({r[k] for r in items})>1 for k in ("token","bits","position","full","tail")):
            raise ValueError(("changed score or tail",i))
        if any(int(r["prefix"])+4+int(r["tail"])!=int(r["rows"]) for r in items):
            raise ValueError(("rows",i))

def group(part,names,rv,pairs=pairs,label="spectral"):
    source,split=("metric-data","test") if part=="held" else ("metric-"+part,part)
    docs=[r["doc"] for r in read(source) if r["split"]==split]
    data={m:read(t+"-"+part) for m,t in names.items()}
    check(data)
    n=len(docs)*64
    if any(len(items)!=n for items in data.values()):raise ValueError(part)
    measured={}
    if rv:
        for key,tag in names.items():
            table=read(tag+"-chain4-packet-"+part+"-rv")
            measured[key]={r["name"]:r for r in table}
            if set(measured[key])!=set(docs) or len(table)!=len(docs):raise ValueError((part,key,"incomplete"))
    pages=[]
    for i,doc in enumerate(docs):
        row=dict(document=doc)
        for name,r in data.items():
            group=r[64*i:64*(i+1)]
            for k in ("prefix","tail","rows","full"):
                row[name+"_"+k]=sum(int(x[k]) for x in group)
            row[name+"_no_bos"]=row[name+"_rows"]-int(group[0]["rows"])
            if rv:row[name+"_instructions"]=rv_metrics(measured[name][doc],row[name+"_rows"],64)
        pages.append(row)
    results=[]
    for old,new in pairs:
        x,y=(np.array([int(r["rows"]) for r in data[k]]) for k in (old,new))
        diff=y-x
        worst=int(diff.argmax())
        for k in ("rows","prefix","no_bos")+(("instructions",) if rv else ()):
            s=summary(k,*[[r[key+"_"+k] for r in pages] for key in (old,new)])
            results.append(dict(part=part,old=old,new=new,**s,positions=n,less_positions=int((x>y).sum()),
                same_positions=int((x==y).sum()),more_positions=int((x<y).sum()),old_p95=round(np.percentile(x,95),2),
                new_p95=round(np.percentile(y,95),2),worst_rows=int(diff[worst]),worst_document=docs[worst//64],
                worst_position=worst%64+1,min_margin=min(float(r["margin"]) for r in data[new])))
            if k in ("rows","instructions") and new==label:
                print(part,old,k,s["before"],s["after"],s["saved_pct"],s["lower_pct"],s["upper_pct"],s["less"],s["more"],flush=True)
    save("prefix160-"+label+"-"+part+"-pages",pages)
    save("prefix160-"+label+"-"+part+"-compare",results)
def sample(names=names,pairs=pairs,label="spectral"):
    index=read("radius-inputs")
    data={m:read(t+"-sample") for m,t in names.items()}
    check(data)
    if any(len(index)!=len(items) for items in data.values()):raise ValueError("sample")
    rv={m:{r["name"].removeprefix("prefix-"):r for r in read(t+"-chain4-packet-groups")} for m,t in names.items()}
    out=[]
    for kind in ("text","generate","embedding"):
        ids=[i for i,r in enumerate(index) if r["sample"]==kind]
        for old,new in pairs:
            base,alt=(np.array([int(data[m][i]["rows"]) for i in ids]) for m in (old,new))
            a,b=(rv_metrics(rv[m][kind],n,len(ids)) for m,n in ((old,base.sum()),(new,alt.sum())))
            diff=alt-base
            worst=index[ids[int(diff.argmax())]]
            out.append(dict(kind=kind,old=old,new=new,positions=len(ids),before=base.sum(),after=alt.sum(),
                saved_pct=round(100*(1-alt.sum()/base.sum()),5),less=(diff<0).sum(),more=(diff>0).sum(),
                same=(diff==0).sum(),worst_extra=diff.max(),worst_case=worst["case"],worst_input=worst["context"],
                old_instructions=a,new_instructions=b,instruction_pct=round(100*(1-b/a),5)))
    save("prefix160-"+label+"-groups",out)
if __name__=="__main__":
    for key in sys.argv[1:]:
        if key=="sample":sample()
        else:group(key.split("-")[0],names,key.endswith("-rv"))
