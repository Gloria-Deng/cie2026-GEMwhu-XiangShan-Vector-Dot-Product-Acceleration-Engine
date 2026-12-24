"""Estimate seed and lookahead choices with fixed Q8 scores; no change to model or held-out queries."""
from prefix_export import (np, read, decode, root, stop, width, codes, query_codes, norm, projection,
                           time, psutil, save)

def evaluated(L, queries, encode=query_codes):
    width=L["coarse17"].shape[1]*32
    raw=read("original")[L["row_to_token17"][:stop]]
    meta=L["factor17"].transpose(0,2,1).reshape(stop,4).T
    q=L["coarse17"].transpose(0,3,1,2,4).reshape(-1,width).astype("f4")
    for start in range(0,len(queries),32):
        x=queries[start:start+32]
        a=decode(x)
        b=projection(L["direction17"],x).astype("f8")
        h,g,z=encode(b[:,:width])
        center=a@L["shift17"]+norm(a)*L["pad17"][0]
        m=np.stack([norm(b[:,width:]),norm(b[:,:width]),norm(b[:,:width]-z)],axis=1).astype("f4")
        approx=(h.astype("f4")@q.T)*(g[:,None]*meta[0])
        high=approx
        for k in range(3):
            high=(high.astype("f8")+m[:,k,None].astype("f8")*meta[k+1]).astype("f4")
        high+=center[:,None].astype("f4")
        y=projection(raw,x)
        if (high<y).any():raise ValueError("invalid upper bound")
        for v,u,t in zip(approx,high,y):
            yield v.reshape(-1,4),u.reshape(-1,4),t.reshape(-1,4)

def options(v,u,t):
    scores=t.max(1)
    bounds=u.max(1)
    best=scores.max()
    first=v.argmax()//4
    for method,seed in [("one",[first]),("four",np.unique(v.argmax(0))),
                        ("best-possible",[])]:
        initial=scores[seed].max() if len(seed) else best
        before=np.maximum.accumulate(np.r_[initial,scores[:-1]])
        used=bounds>=before
        if max(initial,scores[used].max())!=best:raise ValueError("winner")
        kept=int(used.sum())
        isolated=int((used & ~np.r_[False,used[:-1]]).sum())
        late=int((bounds>=initial).sum())-kept
        stale=[int((bounds[d:]>=before[:-d]).sum())-int(used[d:].sum()) for d in (1,2,4)]
        returnable=int((u>=before[:,None]).sum())
        yield dict(method=method, seed=len(seed), initial=int(initial==best), groups=kept,
                   work_rows=4*(len(seed)+kept), runs=isolated, individual_rows=int(returnable),
                   eligible_with_initial=kept+late, can_skip_seed=int(used[first]),
                   newly_marked1=stale[0], newly_marked2=stale[1], newly_marked4=stale[2])

def main():
    clock=time.monotonic()
    L=dict(np.load(root/"prefix160.npz"))
    sources=[("train",read("metric-train")[::16]),("known",read("ellipsoid-inputs")[[128,198,212]])]
    rows=[]
    for src,x in sources:
        for i,inputs in enumerate(evaluated(L,x)):
            position=i*16 if src=="train" else [1,110,124][i]
            for v in options(*inputs):
                rows.append(dict(dataset=src,position=position,**v))
    save("prefix160-schedule.csv",rows)
    summary=[]
    for label in ("train","1","110","124"):
        for method in ("one","four","best-possible"):
            r=[x for x in rows if x["method"]==method and
               (x["dataset"]=="train" if label=="train" else x["dataset"]=="known" and str(x["position"])==label)]
            summary.append(dict(dataset=label,method=method,queries=len(r),
                    **{k:sum(x[k] for x in r) for k in list(r[0])[3:]}))
            print(*(summary[-1][k] for k in ("dataset","method","queries","initial","groups","work_rows","runs","newly_marked2")))
    save("prefix160-schedule-total.csv",summary)
    print("seconds",round(time.monotonic()-clock,2),"peak KiB",psutil.Process().memory_info().peak_wset//1024)
if __name__=="__main__":main()
