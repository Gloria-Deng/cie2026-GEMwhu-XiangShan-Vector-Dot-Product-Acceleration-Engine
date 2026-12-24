"""Exact top-k for a Q8 tied head. Retain the first k original IDs of every repeated row."""
from pathlib import Path
import csv,sys,time
import numpy as np
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from radius import partition,decode
from identical import project
elliptic="--ellipsoid" in sys.argv
base=Path(next((a for a in sys.argv[1:] if not a.startswith("--")),str((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")))
label="ellipsoid-topk" if elliptic else "axis-topk"
work=base/label
work.mkdir(exist_ok=True)
raw=np.fromfile(base/"original.bin","u1").reshape(-1,306)
x=np.fromfile(base/"radius-inputs.bin","u1").reshape(-1,306)
meta=list(csv.DictReader((here.parent/"17/radius-inputs.csv").open()))
ntext=sum(a["sample"]!="embedding" for a in meta)
expected=np.vstack((np.fromfile(base/"expected.bin","<f4").reshape(-1,len(raw)),project(raw,x[ntext:])))
if elliptic:
    from ellipsoid import projection
    from ellipsoid_load import load_layout
    index,rep,anchor,ends,radii,extra=load_layout(raw,base/"ellipsoid.npz")
else:index,rep,anchor,ends,radii=partition(raw,step=256)
x64=decode(x)
D=x64@decode(raw[rep[anchor:anchor+1]])[0]
L=np.linalg.norm(x64,axis=1)
if elliptic:
    with np.load(base/"ellipsoid.npz") as data:
        square=(x64*x64).sum(1)*data["normpad17"][0]
        p=projection(data["basis17"],x).astype("f8")
        for col,b in enumerate(data["beta17"]):square+=b*(p[:,col]*p[:,col])
        L=np.sqrt(square)
coeff=np.arange(17,dtype=np.float64)/16
start=time.perf_counter()
full_order=np.argsort(-expected,kind="stable",axis=1)[:,:21]
clusters=np.flatnonzero(np.bincount(index)>1)
summary=[]
positions=[]
for k in [1,5,20]:
    t=time.perf_counter()
    alias=[]; extra=[]
    if k>1:
        for row in clusters:
            members=np.flatnonzero(index==row)[1:k]
            extra.extend(members)
            alias.extend([row,len(extra)])
    np.asarray(alias+extra,dtype="<u2").tofile(work/f"copies{k}.bin")
    chosen=full_order[:,:k]
    target=np.take_along_axis(expected,chosen,axis=1)
    amounts=np.zeros(len(x),int)
    got=np.zeros_like(chosen)
    for i,end in enumerate(ends):
        unresolved=np.flatnonzero(amounts==0)
        if len(unresolved)==0: break
        selected=rep[:end]
        z=expected[np.ix_(unresolved,selected)]
        positions_in_band=np.lexsort((np.broadcast_to(selected,z.shape),-z),axis=1)[:,:k]
        ids=selected[positions_in_band].astype("i4")
        if k>1:
            for j in range(len(ids)):
                contenders=ids[j]
                clustered=np.intersect1d(index[contenders],clusters)
                if not len(clustered):continue
                members=np.concatenate([np.flatnonzero(index==r)[1:k] for r in clustered])
                all_ids=np.r_[contenders,members]
                ids[j]=all_ids[np.lexsort((all_ids,-expected[unresolved[j],all_ids]))[:k]]
        if end<len(rep):
            limits=coeff*D[unresolved,None]+radii[i]*L[unresolved,None]
            bound=np.max(np.where(radii[i]>=0,limits,-np.inf),axis=1)
            stop=expected[unresolved,ids[:,-1]]>bound
        else:
            stop=np.ones(len(unresolved),bool)
        finished=unresolved[stop]
        amounts[finished]=end
        got[finished]=ids[stop]
    if not np.array_equal(got,chosen):raise ValueError(k)
    y=np.take_along_axis(expected,got,axis=1)
    if not np.array_equal(y.view("u4"),target.view("u4")):raise ValueError(k)
    output=np.column_stack([amounts,np.stack((chosen,target.view("u4")),axis=-1).reshape(len(x),-1)]).astype("<u4")
    output.tofile(work/f"top{k}.bin")
    output[:,0]=len(raw)
    output.tofile(work/f"dense{k}.bin")
    for j,(m,n,tok,scores) in enumerate(zip(meta,amounts,got,y,strict=True)):
        positions.append(dict(k=k,sample=m["sample"],case=m["case"],context=m["context"],rows=n,
            tokens=" ".join(map(str,tok)),bits=" ".join(map(str,scores.view("u4"))),
            copies=k-len(np.unique(index[tok]))))
        if elliptic:
            rival=full_order[j,k]
            positions[-1].update(next_token=rival,gap=float(scores[-1])-float(expected[j,rival]))
    rec=dict(k=k,inputs=ntext,mean=round(amounts[:ntext].mean(),3),p95=np.percentile(amounts[:ntext],95),
             maximum=amounts[:ntext].max(),extra_full=int(sum(amounts[ntext:]==len(rep))),
             alias_B=2*(len(alias)+len(extra)),ids_scores=len(x)*k,
             extra_in_top=sum(r["copies"] for r in positions if r["k"]==k),seconds=round(time.perf_counter()-t,4))
    if elliptic:
        gaps=[r["gap"] for r in positions if r["k"]==k and r["sample"]!="embedding"]
        rec.update(ties=gaps.count(0),smallest_positive=min(v for v in gaps if v>0),
                   charged=round(amounts[:ntext].mean()+p.shape[1],3))
    summary.append(rec)
    print(rec,flush=True)
for name,records in ((label+".csv",positions),(label+"-summary.csv",summary)):
    with (here/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(records[0]))
        w.writeheader()
        w.writerows(records)
print("overall",time.perf_counter()-start)
