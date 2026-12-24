"""Evaluate a symmetric positive-definite norm for bounding suffixes of the same Q8 dot product."""
import csv,sys,resource,time
from pathlib import Path
import numpy as np
from radius import decode,row_dictionary,save
from identical import project
src=Path(__file__).resolve().parent
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")

def read(name):return list(csv.DictReader((src/name).open()))
def dataset(model):
    if model=="stories":
        raw=np.fromfile(root/"original.bin","u1").reshape(-1,306)
        inp=np.fromfile(root/"radius-inputs.bin","u1").reshape(-1,306)
        rec=read("radius-inputs.csv")
    else:
        raw=np.fromfile(root/"smol-q8.bin","u1").reshape(-1,612)
        inp=np.vstack([np.fromfile(root/(k+"-inputs.bin"),"u1").reshape(-1,612) for k in ("smol","smol-extra")])
        rec=[dict(token=r["full_id"],bits=r["full_bits"]) for r in read("smol.csv")+read("smol-extra.csv")]
    expected=np.empty((len(inp),len(raw)),"f4")
    for i in range(0,len(inp),16):expected[i:i+16]=project(raw,inp[i:i+16])
    gold=expected.argmax(1)
    for t,b,r in zip(gold,expected[np.arange(len(inp)),gold].view("u4"),rec,strict=True):
        if int(r["token"])!=t or int(r["bits"])!=b:raise ValueError(t,b)
    ids,rep=row_dictionary(raw)
    weights=decode(raw[rep])
    return weights,decode(inp),rep,np.bincount(ids).argmax(),expected[:,rep],gold

def sym_root(a):
    d,u=np.linalg.eigh(a)
    return (u*np.sqrt(d)[None,:])@u.T

def metrics(w,x,scale):
    k=w.shape[1]
    eye=np.eye(k)
    yield "unit",eye
    cw=w.T@w/len(w)
    cx=x.T@x/len(x)
    cw+=eye*(.05*np.trace(cw)/k)
    cx+=eye*(scale*np.trace(cx)/k)
    diag=np.sqrt(np.diag(cx)/np.diag(cw))
    yield "channel",np.diag(diag)
    block=np.sqrt(np.diag(cx).reshape(-1,32).sum(1)/np.diag(cw).reshape(-1,32).sum(1))
    yield "block",np.diag(np.repeat(block,32))
    root=sym_root(cw)
    inv=np.linalg.inv(root)
    matrix=inv@sym_root(root@cx@root)@inv
    matrix/=np.exp(np.log(np.linalg.eigvalsh(matrix)).mean())
    d,u=np.linalg.eigh(matrix)
    order=np.argsort(-np.abs(np.log(d)))
    for rank in (1,2,4,8,16,32):
        sub=order[:rank]
        yield f"rank{rank}",eye+(u[:,sub]*(d[sub]-1))@u[:,sub].T
    yield "dense",matrix

def run_metric(w,x,rep,anchor,ref,gold,matrix,step,direction,first):
    axis=w[anchor]
    q=matrix@axis
    coef=np.rint((w@q)*(16/(axis@q))).clip(0,16).astype(int)
    rem=w-(coef/16)[:,None]*axis
    radius=np.sqrt(np.maximum(0,np.einsum("ij,ij->i",rem@matrix,rem)))
    norm=np.sqrt(np.einsum("ij,ij->i",x@np.linalg.inv(matrix),x))
    dot=x@axis
    allowance=max(1,np.linalg.norm(w,axis=1).max())*2**-16
    order=np.argsort(-(radius+coef*(direction/16)),kind="stable")
    ends=np.array(list(range(first,len(w),step))+[len(w)])
    starts=np.r_[0,ends[:-1]]
    ordinals=np.concatenate([np.sort(order[a:b]) for a,b in zip(starts,ends)])
    r=np.full((len(ends),17),-np.inf)
    np.maximum.at(r,(np.repeat(np.arange(len(ends)),ends-starts),coef[ordinals]),radius[ordinals])
    suffix=np.maximum.accumulate(r[::-1],axis=0)[::-1]
    upper=np.full((len(x),len(ends)),-np.inf)
    for i in range(17):
        upper[:,:-1]=np.maximum(upper[:,:-1],dot[:,None]*(i/16)+suffix[1:,i]*norm[:,None])
    upper+=allowance*np.linalg.norm(x,axis=1)[:,None]
    scores=np.ascontiguousarray(ref[:,ordinals])
    best=np.maximum.reduceat(scores,starts,axis=1)
    future=np.maximum.accumulate(best[:,::-1],axis=1)[:,::-1]
    if np.any(future[:,1:]>upper[:,:-1]):raise ValueError("failed upper bound")
    chosen=(np.maximum.accumulate(best,axis=1)>upper).argmax(1)
    rows=ends[chosen]
    for i,n in enumerate(rows):
        y=scores[i,:n]
        token=rep[ordinals[:n][y==y.max()]].min()
        if token!=gold[i]:raise ValueError(i,token,gold[i])
    return rows

def evaluate(model):
    begin=time.monotonic()
    data=dataset(model)
    w,x,rep,anchor,ref,gold=data
    train=64
    eval_end=217 if model=="stories" else len(x)
    u=x[:train]/np.linalg.norm(x[:train],axis=1)[:,None]
    axis=w[anchor]
    residual=w-(w@axis/(axis@axis)).clip(0,1)[:,None]*axis
    results=[]
    for name,matrix in metrics(residual,u,.15):
        norm=np.sqrt(np.einsum("ij,ij->i",u@np.linalg.inv(matrix),u))
        drift=np.median((u@axis)/norm)
        if name=="unit":drift=-.0625
        cost=run_metric(*data,matrix,256,float(drift),7168 if name=="unit" else 2048)
        test=cost[train:eval_end]
        r=dict(model=model,metric=name,first=7168 if name=="unit" else 2048,direction=round(float(drift),7),
            train_mean=round(cost[:train].mean(),3),count=len(test),mean=round(test.mean(),3),p95=int(np.percentile(test,95)),
            maximum=int(test.max()),all_rows=int((test==len(rep)).sum()),checked=len(data[1]),errors=0,
            seconds=round(time.monotonic()-begin,3),peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
        results.append(r)
        print(model,name,r["train_mean"],r["mean"],r["maximum"],flush=True)
        save("metric-"+model+".csv",results)

if __name__=="__main__":
    for model in ("stories","smol"):evaluate(model)
