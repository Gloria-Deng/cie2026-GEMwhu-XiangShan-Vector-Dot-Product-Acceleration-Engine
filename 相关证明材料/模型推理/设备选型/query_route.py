"""Choose a dense or bounded Q8 projection from query norms; keep whole prompts apart."""
from pathlib import Path
import csv,os,time,sys,math,psutil
os.environ["OPENBLAS_NUM_THREADS"]="1"
import numpy as np
here=Path(__file__).resolve().parent
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
d=base/"gemwhu-final23"
def load(path):
    with path.open(encoding="utf8") as f:return list(csv.DictReader(f))
def save(label,data):
    with (here/(label+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=data[0]);w.writeheader();w.writerows(data)
table=load(here.parent/"17/general-inputs.csv")
dense=49152*612
basis=576*612
def features(index):
    def read(file,count,skip=0):
        raw=np.fromfile(file,dtype="u1",count=count*612,offset=skip).reshape(count,18,34)
        return raw[:,:,:2].copy().view("<f2")[:,:,0].astype("f4"),raw[:,:,2:].view("i1").astype("f4")
    q,z=read(d/"smol/general/queries.bin",len(table))
    c,t=read(index,576,80)
    params=np.fromfile(index,dtype="<f8",count=8,offset=16)
    x2=np.sum(q.astype("f8")**2*np.sum(z.astype("i4")**2,axis=2),axis=1)
    proj=np.zeros((len(q),576),"f4")
    for b in range(18):
        dot=z[:,b].astype("f4")@t[:,b].astype("f4").T
        proj+=dot*(q[:,b,None]*c[None,:,b])
    values=proj.astype("f8")
    x=np.sqrt(x2)
    size=np.linalg.norm(values,axis=1)
    scales=np.max(np.abs(proj[:,:512]),axis=1)/np.float32(127)
    result=dict(total=size/x,peak=scales/size)
    for j,k in enumerate((256,384,512)):
        pref=values[:,:k]
        error=pref-np.rint(pref/scales[:,None])*scales[:,None]
        tail=np.sum(values[:,k:]**2,axis=1)
        width=np.sqrt(tail+np.sum(pref**2,axis=1)/params[2+2*j]+np.sum(error**2,axis=1)/params[3+2*j])
        result["tail"+str(k)]=np.sqrt(tail)/size
        result["bound"+str(k)]=width/size
    return result
def folds():
    groups={}
    order=[]
    for x in table:
        names=groups.setdefault(x["category"],[])
        if x["name"] not in names:names.append(x["name"])
        order.append(names.index(x["name"])%2)
    return np.array(order)
def rule(x,y,ids):
    candidates=[(sum(y[ids]),"index",0.),(dense*len(ids),"dense",0.)]
    for name,v in x.items():
        order=ids[np.argsort(v[ids],kind="stable")]
        a=v[order]
        split=np.flatnonzero(a[1:]!=a[:-1])
        penalty=np.cumsum(y[order]-dense-basis)
        if not len(split):continue
        best=split[penalty[split].argmin()]
        candidates.append((int(penalty[best]+(dense+basis)*len(ids)),name,(a[best]+a[best+1])*.5))
    return min(candidates)
def score(name,index,observed,split,stats):
    data=load(observed)
    if len(data)!=len(table)*3:return []
    x=features(index)
    result=[]
    train=np.flatnonzero(split==0)
    hold=np.flatnonzero(split==1)
    for k in (1,5,20):
        r=[z for z in data if int(z["k"])==k]
        if any(int(t["position"])!=i for i,t in enumerate(r)):raise ValueError(name,k)
        y=np.array([basis+49152*268+140*(int(z["second"])+int(z["third"]))+612*int(z["exact"]) for z in r])
        _,method,threshold=rule(x,y,train)
        selected=np.full(len(table),method=="index") if method in ("index","dense") else x[method]<=threshold
        cost=np.where(selected,y,dense+(0 if method=="dense" else basis))
        static="index" if y[train].mean()<dense else "dense"
        for ids,part in ((train,"fit"),(hold,"test")):
            plain=y[ids] if static=="index" else np.full(len(ids),dense)
            pct=lambda a:round(100*float(a.mean())/dense,4)
            result.append(dict(profile=name,k=k,split=part,prompts=len({table[i]["name"] for i in ids}),count=len(ids),
                static=static,rule=method,threshold=threshold,picked=int(selected[ids].sum()),index_pct=pct(y[ids]),
                static_pct=pct(plain),route_pct=pct(cost[ids]),avoidable_pct=pct(np.minimum(dense,y[ids])),
                saved_pp=pct(plain-cost[ids]),over=int((cost[ids]>dense).sum()),
                max_read_pct=round(100*float(cost[ids].max())/dense,4)))
            if part=="test":print(name,k,method,pct(plain),pct(cost[ids]))
        if method not in ("index","dense"):
            for i in hold:
                stats.append(dict(profile=name,k=k,position=i,category=table[i]["category"],prompt=table[i]["name"],
                    method=method,value=x[method][i],threshold=threshold,chosen=int(selected[i]),index_bytes=y[i],bytes=cost[i]))
    return result
if __name__=="__main__":
    t=time.monotonic()
    result=[];stats=[]
    split=folds()
    for name,file,path in [("short",d/"smol-demo-v2/example/model.gguf.dual",d/"smol-demo-v2/cross.csv"),
       ("broad",d/"smol/smol-q8.gguf.dual",here.parent/"27/smol-k.csv"),
       ("compact-short",d/"lean/small.gguf.dual",d/"lean/small/cross.csv"),
       ("compact-broad",d/"lean/broad.gguf.dual",d/"lean/broad/cross.csv")]:
        if file.exists() and path.exists():result+=score(name,file,path,split,stats)
    save("query-route",result)
    if stats:save("query-route-positions",stats)
    print(round(time.monotonic()-t,3),psutil.Process().memory_info().peak_wset//1024)
