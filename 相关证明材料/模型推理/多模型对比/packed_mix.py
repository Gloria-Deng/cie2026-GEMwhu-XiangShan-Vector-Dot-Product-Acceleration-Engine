"""Interleave one byte lane and three signed nibble lanes per 16 coordinates.
Use just one scale and one four-row accumulator for each projection. The full output remains Q8.
"""
from center_pilot import *
from precision_steps import trial as grouped_trial

def channel(n):
    return np.arange(n)%16<4

def split_basis(c,widths,kind):
    if kind=="equal":return rotate(c,256,cuts=widths)
    rng=np.random.default_rng(17)
    def mix(v):
        n=v.shape[1]
        i=np.arange(n)
        h=np.cos((i[:,None]+.5)*i[None,:]*np.pi/n)*np.sqrt(2/n)
        h[:,0]/=np.sqrt(2)
        return (v*rng.choice([-1,1],size=n))@h
    out=c.copy()
    for lo,hi in zip([0]+list(widths[:-1]),widths):
        k=lo+(hi-lo)//4
        pos=np.arange(lo,hi)
        mask=channel(len(pos))
        h=1 if kind=="lead" and lo==0 else 0
        out[:,pos[mask][h:]]=mix(c[:,lo+h:k])
        out[:,pos[~mask]]=mix(c[:,k:hi])
    return out

def encode(values,divisor):
    hi=np.where(channel(len(divisor)),127.,7.)
    lo=-hi-1.
    wide=values*divisor
    step=half_up(np.max(np.maximum(wide/hi,wide/lo),axis=1))
    for _ in range(4):
        q=np.clip(np.rint(wide/step[:,None]),lo,hi)/divisor
        energy=norms(q)
        scale=np.divide(np.sum(q*values,axis=1),energy,out=step.copy(),where=energy>0)
        step=np.maximum(scale.astype("f2").astype("f8"),2.**-24)
    return step,np.clip(np.rint(wide/step[:,None]),lo,hi).astype("i1")

def qstats(tr,t,widths,divisor):
    stats=np.zeros((3,3))
    for sl,raw in parts(t):
        z=blocks(tr,raw).astype("f8")
        z/=np.sqrt(norms(z))[:,None]
        y=z[:,:widths[-1]]/divisor
        d=np.max(abs(y),axis=1)/127.
        diff=(y-np.rint(y/d[:,None])*d[:,None])*divisor
        for j,k in enumerate(widths):
            stats[j]+=[norms(z[:,:k]).sum(),norms(z[:,k:]).sum(),norms(diff[:,:k]).sum()]
    return stats/len(t)

def prepare(name,center):
    w,t,_=model(name)
    mu,a=moments(w,False)
    _,b=moments(t,True)
    n=len(w)//4*4
    order=np.arange(n)
    if name=="smol" and not center:
        order=np.fromfile(base/"gemwhu-final17/lane-order/rotated.bin","<u2").astype(int)
    ctr=None
    if center:
        ctr=common(mu)
        u=decode(ctr)[0]
        a=a-np.outer(mu,mu)+np.outer(mu-u,mu-u)
    return w,t,order,ctr,projection(a,b)

def evaluate(name,layout,center,specs):
    start=time.perf_counter()
    w,t,order,ctr,c=prepare(name,center)
    widths=tuple(map(int,layout.split("-")))
    n=len(order)
    queries=decode_blocks(t[np.linspace(0,len(t)-1,96,dtype=int)],len(c)//32)
    ref=np.empty((len(queries[0]),n),"f4")
    for sl,weight in parts(w[:n]):ref[:,sl]=blocks(weight,queries)
    ref=ref[:,order]
    out=[]
    for variant in specs:
        kind,gain=variant.split("-")
        mat,tr=pack(split_basis(c,widths,kind))
        divisor=np.where(channel(widths[-1]),float(gain),1.)
        stats=qstats(tr,t,widths,divisor)
        metrics=grouped_trial(name,w,t,widths,mat,tr,ctr,queries,stats,order,ref,variant,
            lambda values:encode(values,divisor),divisor)
        metrics["elapsed"]=round(time.perf_counter()-start,3)
        print(name,variant,metrics["mean_read_pct"],metrics["dot_pct"],metrics["exact"],metrics["peak"],flush=True)
        out.append(metrics)
        save(f"{name}-rv-packed-{layout}-c{center}.csv",out)

if __name__=="__main__":
    if os.name=="nt":
        import psutil
        psutil.Process().nice(psutil.BELOW_NORMAL_PRIORITY_CLASS)
    evaluate(sys.argv[1],sys.argv[2],int(sys.argv[3]),sys.argv[4:] or
        ["split-2","split-4","split-8","split-1","equal-4","lead-2","lead-4","lead-8"])
