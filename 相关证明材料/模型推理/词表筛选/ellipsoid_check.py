"""Compare score bits, IDs, all suffix maxima, and transform overhead separately for unseen documents."""
from ellipsoid import *
def export(base,layout,ids,rep,anchor,x,results):
    inv=np.empty_like(layout["perm"])
    inv[layout["perm"]]=np.arange(len(inv))
    desc=dict(token_to_row17=inv[ids].astype("<u2"),row_to_token17=rep[layout["perm"]].astype("<u2"),
        ends17=layout["ends"],radii17=layout["radii"],basis17=layout["basis"],beta17=layout["beta"],
        normpad17=np.array([1+layout["safety"]],"<f8"),anchor17=np.array([inv[anchor]],"i4"))
    np.savez(root/(base+".npz"),**desc)
    x.tofile(root/(base+"-inputs.bin"))
    np.array([[r["token"],r["bits"],r["rows"]] for r in results],"<u4").tofile(root/(base+"-expect.bin"))

def checked(raw,axis,rep,x,old,new):
    for start,y in full(raw[rep],x):
        xs=x[start:start+len(y)]
        best=y.max(1)
        tokens=rep[y.argmax(1)]
        for layout in (old,new):
            bound=bounds(layout,axis,xs)
            ends=layout["ends"]
            z=np.ascontiguousarray(y[:,layout["perm"]])
            maxima=np.maximum.reduceat(z,np.r_[0,ends[:-1]].astype("i4"),axis=1)
            after=np.maximum.accumulate(maxima[:,::-1],axis=1)[:,::-1][:,1:]
            if np.any(after>bound):raise ValueError("suffix",start)
            stop=(np.maximum.accumulate(maxima,axis=1)>np.c_[bound,np.full(len(y),-np.inf)]).argmax(1)
            rows=ends[stop]
            for j,n in enumerate(rows):
                values=z[j,:n]
                top=values.max()
                token=rep[layout["perm"][:n][values==top]].min()
                if token!=tokens[j] or top.view("u4")!=best[j].view("u4"):raise ValueError("argmax",start,j)
            if layout is old:old_cost=rows
        for i in range(len(y)):
            yield dict(position=start+i,token=int(tokens[i]),bits=int(best[i].view("u4")),original=int(old_cost[i]),
                rows=int(rows[i]),directions=len(new["beta"]),passes=int(stop[i]+1),
                upper=float(bound[i,stop[i]]) if stop[i]<bound.shape[1] else "",max_after=float(after[i,stop[i]]) if stop[i]<bound.shape[1] else "")

def main():
    start=time.monotonic()
    raw=read("original")
    ids,rep=row_dictionary(raw)
    w=decode(raw[rep])
    anchor=np.bincount(ids).argmax()
    axis=w[anchor]
    train=decode(read("metric-train"))
    x=read("metric-validation")
    best=np.concatenate([y.max(1) for _,y in full(raw[rep],x)])
    g=geometry(w,axis,train,.1)
    old=create(w,axis,train,g,0,7168,256)
    tuning=[]
    for rank in (0,16,32,64):
        for first,step in ((5120,256),(6144,256),(6144,128),(6656,128),(6656,64),(6912,64)):
            layout=create(w,axis,train,g,rank,first,step)
            n=cost(layout,axis,x,best)
            passes=np.searchsorted(layout["ends"],n)+1
            tuning.append(dict(rank=rank,first=first,step=step,mean=round(float(n.mean()),4),
                passes=round(float(passes.mean()),4),estimate=round(float((n+4*passes).mean()+rank*1.25),4),
                extra_B=rank*332+layout["radii"].nbytes+layout["ends"].nbytes+8))
    save("ellipsoid-schedule.csv",tuning)
    cfg=min(tuning,key=lambda r:r["estimate"])
    print("selected",cfg,flush=True)
    new=create(w,axis,train,g,cfg["rank"],cfg["first"],cfg["step"])
    summary=[]
    for test in ("radius-inputs","metric-test"):
        data=read(test)
        a=list(checked(raw,axis,rep,data,old,new))
        if test=="radius-inputs":
            reference=list(csv.DictReader((here/"radius-inputs.csv").open()))
            for p,r in zip(a,reference,strict=True):
                if (p["token"],p["bits"],p["original"])!=tuple(int(r[k]) for k in ("token","bits","rows")):raise ValueError(p,r)
            export("ellipsoid",new,ids,rep,anchor,data,a)
            partitions=[("text",a[:128]),("generated",a[128:217]),("embedding",a[217:])]
        else:
            docs=[r["doc"] for r in csv.DictReader((here/"metric-data.csv").open()) if r["split"]=="test"]
            for i,r in enumerate(a):
                r["doc"]=docs[i//64]
                r["context"]=i%64+1
            partitions=[("test",a),("test_without_bos",[r for r in a if r["context"]!=1])]
        save("ellipsoid-"+test+".csv",a)
        for name,rows in partitions:
            orig=np.array([r["original"] for r in rows])
            n=np.array([r["rows"] for r in rows])
            charged=n+cfg["rank"]
            result=dict(sample=name,count=len(rows),directions=cfg["rank"],original=round(float(orig.mean()),4),
                mean=round(float(n.mean()),4),mean_charged=round(float(charged.mean()),4),
                saved_pct=round(100*(1-charged.sum()/orig.sum()),5),improved=int((charged<orig).sum()),
                p95=int(np.percentile(n,95)),maximum=int(n.max()),full=int((n==len(rep)).sum()),checked=int(len(n)*len(rep)),
                errors=0,elapsed=round(time.monotonic()-start,3),peak_KiB=psutil.Process().memory_info().peak_wset//1024)
            summary.append(result)
            print(result,flush=True)
            save("ellipsoid-summary.csv",summary)
if __name__=="__main__":main()
