"""Replay three fixed layouts, without fitting any parameter on the sampled stories."""
import os
os.environ["OPENBLAS_NUM_THREADS"]="1"
from prefix_export import audit, read, root, np, time, psutil
from prefix_sections_export import reader
from prefix_route_export import unpack
from prefix_held_compare import read as table, save
from prefix_spectral_compare import check, group
from prefix_route_compare import layouts, pairs
import sys


def audit_layouts():
    x=read("metric-stratified")
    records=[]
    results={}
    for name,tag in layouts.items():
        start=time.monotonic()
        L=dict(np.load(root/(tag+".npz")))
        calc=None
        if name=="sections":
            calc=reader(L)
        elif name=="route":
            calc,shifts=unpack(L)
            L["factor17"]=L["factor17"][:1792]
        result=audit(L,(tag+"-stratified").removeprefix("prefix160-"),x,sections=calc)
        result.update(seconds=round(time.monotonic()-start,3),peak_kib=psutil.Process().memory_info().peak_wset//1024)
        results[name]=table(tag+"-stratified")
        print(result,flush=True)
        records.append(result)
    check(results)
    save("prefix160-stratified-summary",records)
    save("prefix160-route-stratified-route",
         [dict(position=i,shift=d,previous=results["sections"][i]["rows"],rows=results["route"][i]["rows"])
          for i,d in enumerate(shifts)])
    group("stratified",layouts,False,pairs,"route")


def compare():
    from collections import Counter
    group("stratified",layouts,True,pairs,"route")
    docs=table("metric-stratified")
    work=table("prefix160-route-stratified-pages")
    decisions=table("prefix160-route-stratified-route")
    scores=table("prefix160-route-stratified")
    enriched=[]
    for i,(doc,r) in enumerate(zip(docs,work,strict=True)):
        if doc["doc"]!=r["document"]: raise ValueError("story order")
        span=slice(i*64+1,(i+1)*64)
        shifts=Counter(int(x["shift"]) for x in decisions[span])
        values=np.array([int(x["bits"]) for x in scores[span]],"u4").view("f4")
        row=dict(r,band=doc["band"],once=doc["once"],length=doc["count"],mean_score=round(values.mean(),6))
        row.update({f"shift_{k}":shifts[k] for k in (-64,-32,0,32)})
        row["saved_pct"]=round(100*(1-int(r["route_instructions"])/int(r["sections_instructions"])),6)
        enriched.append(row)
    save("prefix160-stratified-documents",enriched)
    bands=sorted({int(d["band"]) for d in docs})
    band_ids=[np.flatnonzero(np.array([int(d["band"]) for d in docs])==b) for b in bands]
    def col(k): return np.array([float(row[k]) for row in enriched])
    intervals(enriched,band_ids,("sections","original"),"route","prefix160-stratified-intervals")
    groups=[]
    for key,ids in [("all",np.arange(len(docs))),("once",np.flatnonzero(col("once"))),
                    ("other",np.flatnonzero(col("once")==0))]+[(f"band-{b}",x) for b,x in zip(bands,band_ids)]:
        before=col("sections_instructions")[ids]
        after=col("route_instructions")[ids]
        groups.append(dict(group=key,documents=len(ids),once=int(col("once")[ids].sum()),
            before=int(before.sum()),after=int(after.sum()),less=int((before>after).sum()),
            saved_pct=round(100*(1-after.sum()/before.sum()),6),mean_length=round(col("length")[ids].mean(),3),
            mean_score=round(col("mean_score")[ids].mean(),4),
            **{f"shift_{k}":int(col(f"shift_{k}")[ids].sum()) for k in (-64,-32,0,32)}))
    save("prefix160-stratified-groups",groups)
    save("prefix160-stratified-associations",
         [dict(feature=k,correlation=round(np.corrcoef(col(k),col("saved_pct"))[0,1],6))
          for k in ("once","length","mean_score","shift_-64","shift_-32","shift_0","shift_32")])

def intervals(data,band_ids,previous,current,destination):
    rng=np.random.default_rng(2026121902)
    measures=[]
    def counts(tag):return np.array([int(row[tag+"_instructions"]) for row in data])
    after=counts(current)
    for key in previous:
        before=counts(key)
        b=np.zeros(20000)
        a=np.zeros_like(b)
        for ids in band_ids:
            draw=rng.choice(ids,(len(b),len(ids)))
            b+=before[draw].sum(1)
            a+=after[draw].sum(1)
        lo,hi=np.percentile(100*(1-a/b),[2.5,97.5])
        measures.append(dict(previous=key,documents=len(before),positions=len(before)*64,before=int(before.sum()),
            after=int(after.sum()),less=int((after<before).sum()),same=int((after==before).sum()),more=int((after>before).sum()),
            saved_pct=round(100*(1-after.sum()/before.sum()),6),lower_pct=round(lo,6),upper_pct=round(hi,6)))
        print(measures[-1])
    save(destination,measures)


def merged():
    docs=table("metric-stratified")
    data=table("prefix160-merge2-stratified-pages")
    if [r["doc"] for r in docs]!=[r["document"] for r in data]:raise ValueError("story order")
    bands=np.array([int(d["band"]) for d in docs])
    intervals(data,[np.flatnonzero(bands==b) for b in np.unique(bands)],
              ("route",),"merge2","prefix160-merge2-stratified-intervals")


if __name__=="__main__":
    if "--merge2" in sys.argv: merged()
    elif "--rv" in sys.argv: compare()
    else: audit_layouts()
