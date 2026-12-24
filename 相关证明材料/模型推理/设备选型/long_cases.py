"""Pair long continuations, keeping their actual measurements out of the five-prompt fit."""
from forecast import estimate,generate,write,here,median,mean
from inventory import read
source=here.parent/"20"
models=list(generate())
stories=read(here.parent/"18/copy-stories.csv")
data=[]
pairs={}
variants=[("original","full"),("allstripe","allstripe")]
for mode in ("reuse","history","combined","tile","soft","dict17","radius17","ellipsoid"):
    results=source/f"stories64-{mode}.csv"
    if results.exists() and len(read(results))==len(stories):
        variants.append((mode,mode))
for name,kind in variants:
    samples=read(source/f"stories64-{name}.csv")
    peers=[x for x in models if x["kind"]==kind]
    _,cost=estimate(peers,64,64,"triangle")
    for r,s in zip(samples,stories,strict=True):
        if r["tokens"]!=s["generated"] or r["document"]!=s["document"]:raise ValueError(r)
        n=int(r["instructions"])
        data.append(dict(document=r["document"],mode=name,estimated=cost,actual=n,error_pct=round(100*(cost/n-1),5)))
        pairs.setdefault(r["document"],{})[name]=n
    print(name,len(samples),cost,sum(int(r["instructions"]) for r in samples))
write("long-estimates.csv",data)
rows=[]
for doc,values in pairs.items():
    if len(values)<2:continue
    a,b=values["original"],values["allstripe"]
    row=dict(document=doc,original=a,allstripe=b,difference=a-b,reduction_pct=round(100*(1-b/a),6))
    if "reuse" in values:
        c=values["reuse"]
        row.update(reuse=c,vs_allstripe_pct=round(100*(1-c/b),6),vs_original_pct=round(100*(1-c/a),6))
    if "history" in values:
        h=values["history"]
        row.update(history=h,history_vs_reuse_pct=round(100*(1-h/c),6),history_vs_original_pct=round(100*(1-h/a),6))
    if "combined" in values:
        x=values["combined"]
        row.update(combined=x,combined_vs_history_pct=round(100*(1-x/h),6),combined_vs_original_pct=round(100*(1-x/a),6))
    if "tile" in values:
        y=values["tile"]
        row.update(tile=y,tile_vs_combined_pct=round(100*(1-y/x),6),tile_vs_original_pct=round(100*(1-y/a),6))
    if "soft" in values:
        z=values["soft"]
        row.update(soft=z,soft_vs_tile_pct=round(100*(1-z/y),6),soft_vs_original_pct=round(100*(1-z/a),6))
    for name,previous in (("dict17","soft"),("radius17","dict17"),("ellipsoid","radius17")):
        if name in values:
            n=values[name]
            row[name]=n
            row[name+"_vs_"+previous+"_pct"]=round(100*(1-n/values[previous]),6)
            row[name+"_vs_original_pct"]=round(100*(1-n/a),6)
    rows.append(row)
if rows:
    write("long-comparison.csv",rows)
    a=sum(r["original"] for r in rows)
    b=sum(r["allstripe"] for r in rows)
    print(len(rows),a,b,a-b,100*(1-b/a))
