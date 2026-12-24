"""Study low-nibble residual certificates for SmolLM2 on the same original Q8 rows."""
from pathlib import Path
import numpy as np
import csv,time,psutil
here=Path(__file__).resolve().parent
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")
def read(tag):
    a=np.fromfile(root/(tag+".bin"),"u1").reshape(-1,18,34)
    return a[:,:,:2].copy().view("<f2")[:,:,0].astype("f4"),a[:,:,2:].view("i1").astype("f4")
def records(tag):
    with (here/(tag+".csv")).open() as f:return list(csv.DictReader(f))
def save(tag,rows):
    with (here/(tag+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]));w.writeheader();w.writerows(rows)
def decode(x):
    return (x[0][:,:,None]*x[1]).reshape(len(x[0]),-1).astype("f8")
def norms(w):
    return np.einsum("ij,ij->i",w,w)
def half_up(a):
    return np.nextafter(a.astype("f2"),np.float16(np.inf)).astype("f8")
def hardware(weights,inputs,tag):
    d,q=weights
    dx,z=inputs
    n=len(z)
    ref=np.zeros((n,len(q)),"f4")
    approx=np.zeros_like(ref)
    interval=np.zeros_like(ref)
    for k in range(18):
        left=np.ascontiguousarray(z[:,k])
        right=np.ascontiguousarray(q[:,k])
        scale=dx[:,k,None]*d[None,:,k]
        ref+=(left@right.T)*scale
        approx+=(left@(np.floor(right/16)*32+15).T)*(scale*.5)
        interval+=np.abs(left).sum(1)[:,None]*np.abs(scale)*7.5
    gold=ref.argmax(1)
    if tag is None:return ref,approx,interval,gold
    expected=records(tag)[-n:]
    win=ref[np.arange(n),gold]
    if any(int(a["full_id"])!=i or int(a["full_bits"])!=b for a,i,b in zip(expected,gold,win.view("u4"),strict=True)):raise ValueError(tag)
    return ref,approx,interval,gold
def main():
    start=time.monotonic()
    d,q=read("smol-q8")
    train=read("smol-inputs")
    n_train=96
    x=decode(train)[:n_train]
    x/=np.linalg.norm(x,axis=1,keepdims=True)
    _,s,v=np.linalg.svd(x,full_matrices=False)
    v=v[:64]
    dim=x.shape[1]
    rn=np.empty(len(d))
    guard=np.empty_like(rn)
    data=np.empty((len(d),64))
    vr=np.zeros(dim)
    def block(begin):
        sl=slice(begin,begin+1024)
        original=q[sl].astype("f8")
        mid=np.floor(original/16)*16+7.5
        return [(d[sl,:,None]*part).reshape(len(original),-1) for part in (original,mid,original-mid)]
    for i in range(0,len(d),1024):
        orig,mid,r=block(i)
        sl=slice(i,i+len(r))
        rn[sl]=norms(r)
        guard[sl]=4.e-6*(np.linalg.norm(orig,axis=1)+np.linalg.norm(mid,axis=1))
        data[sl]=r@v.T
        vr+=np.sum(r*r,axis=0)
    vr/=len(d)
    diag=np.sqrt((x*x).mean(0)/vr)
    diag/=np.median(diag)
    diag=np.maximum(diag,1e-3)
    dr=np.empty_like(rn)
    for i in range(0,len(d),1024):
        r=block(i)[-1]
        dr[i:i+len(r)]=(r*r)@diag
    rows=[];check=[]
    def run(part,group,variants):
        raw=tuple(a[n_train:] for a in train) if group=="smol" else read(group+"-inputs")
        inp=decode(raw)
        sq=norms(inp)
        length=np.sqrt(sq)
        t=inp@v.T
        ref,mid,interval,gold=hardware((d,q),raw,group)
        rep=np.arange(len(raw[0]))
        for method,k in variants:
            if method=="interval":
                ub=mid+interval+length[:,None]*guard
                guess=mid;extra=0
            else:
                extra=2
                guess=mid
                if method=="diagonal":
                    error=np.sqrt((inp*inp)@(1/diag))[:,None]*half_up(np.sqrt(dr))
                if method=="ball":
                    error=length[:,None]*half_up(np.sqrt(rn))
                if method=="shape":
                    rest=(s[k:]**2).sum()/(dim-k)
                    amp=np.sqrt(1+0.5*((s[:k]**2)/rest-1))
                    left=np.sqrt(sq+(t[:,:k]**2)@(1/amp-1))
                    right=half_up(np.sqrt(rn+(data[:,:k]**2)@(amp-1)))
                    error=left[:,None]*right
                if method=="project":
                    extra+=2*k
                    codes=data[:,:k].astype("f2").astype("f8")
                    guess=mid+t[:,:k]@codes.T
                    a=np.sqrt(np.maximum(0,sq-norms(t[:,:k])))
                    b=half_up(np.sqrt(np.maximum(0,rn-norms(data[:,:k]))))
                    error=a[:,None]*b+length[:,None]*np.sqrt(norms(codes-data[:,:k]))
                ub=guess+error+length[:,None]*guard
            if np.any(ub<ref):raise ValueError(method,k,float(np.max(ref-ub)))
            seed=guess.argmax(1)
            threshold=ref[rep,seed]
            groups=ub.reshape(len(inp),-1,4).max(2)>=threshold[:,None]
            n=4*groups.sum(1)
            exact=np.where(np.repeat(groups,4,axis=1),ref,-np.inf).argmax(1)
            if not np.array_equal(gold,exact):raise ValueError(method,k)
            reread=100*((324+extra)/612+n/len(d))
            row=dict(split=part,method=method,k=k,positions=len(n),seed_hits=int((seed==gold).sum()),bytes_per_row=extra,
                     mean_rows=round(n.mean(),3),median=float(np.median(n)),p95=float(np.percentile(n,95)),
                     maximum=int(n.max()),reread_pct=round(reread.mean(),5),slower_bytes=int((reread>100).sum()),
                     verified=ref.size,errors=0,seconds=round(time.monotonic()-start,3),
                     peak_kib=psutil.Process().memory_info().peak_wset//1024)
            rows.append(row)
            print(part,method,k,row["mean_rows"],row["reread_pct"],row["maximum"],flush=True)
            if part=="test":
                for pos,amount in enumerate(n):
                    check.append(dict(position=pos,method=method,k=k,token=gold[pos],bits=ref[pos,gold[pos]].view("u4"),
                                      seed=seed[pos],rows=amount,read_pct=round(reread[pos],4)))
        save("residual-screen",rows)
    controls=[("interval",0),("ball",0),("diagonal",0)]
    variants=controls+[(label,k) for label in ("shape","project") for k in (1,2,4,8,16,32,64)]
    run("validation","smol",variants)
    choice=min(rows,key=lambda r:r["reread_pct"])
    selected=(choice["method"],choice["k"])
    run("test","smol-extra",list(dict.fromkeys(controls+[selected])))
    save("residual-test",check)
    np.savez(root/"residual.npz",v=v,s=s,diag=diag,guard=guard,norm2=rn,coef=data)
if __name__=="__main__":main()
