"""Price individual-row three-stage bounds on calibration queries with a known top-k threshold.
This deliberately isolates the loss from residual bounds, independently of seed quality.
"""
from transfer_axes import *
from train import query_norms

def common(row):
    v=row.reshape(1,-1,32)
    d=half_up(np.max(abs(v),axis=2)/127)
    q=np.clip(np.rint(v/d[:,:,None]),-127,127)
    return d.astype("f4"),q.astype("f4")

def projection(a,b,ridge=.01):
    dim=len(a)
    shrink=ridge*np.eye(dim)/dim
    d,u=np.linalg.eigh(a/np.trace(a)+shrink)
    h=(u*np.sqrt(d))@u.T
    values,v=np.linalg.eigh(h@(b/np.trace(b)+shrink)@h)
    return ((h@v)*np.power(values,-.25))[:,::-1]

def thresholds(w,queries):
    keep=[]
    for subset,weights in parts(w):
        y=blocks(weights,queries)
        z=np.partition(y,-20,axis=1)[:,-20:] if y.shape[1]>20 else y
        keep.append(z.copy())
    ordered=np.sort(np.hstack(keep),axis=1)[:,::-1]
    return ordered[:,[0,4,19]].T

def trial(model_name,w,t,widths,queries,scores,c,mean,tag,encode=None,bit_depth=8,meta_bytes=12,transformed=False):
    tic=time.perf_counter()
    mat,tr=pack(c if transformed else rotate(c,256,cuts=widths))
    inv=np.linalg.inv(mat)
    dim=len(mat)
    rb=dim//32*34
    size=len(w)//4*4
    qstats=query_norms(tr,t,widths)
    stats=np.empty((3,3,size))
    s=np.empty(size)
    code=np.empty((size,widths[2]),"i1")
    centered=mean is not None
    offset=decode(mean) if centered else np.zeros((1,dim))
    high=dist=maxw=0.
    for sl,raw in parts(w[:size]):
        x=decode(raw)
        maxw=max(maxw,np.sqrt(norms(x).max()))
        x-=offset
        r=(x@inv.T).astype("f4").astype("f8")
        rr=norms(r)
        high=max(high,np.sqrt(rr.max()))
        dist=max(dist,np.sqrt(norms(x-r@mat.T)).max())
        if encode is None:
            sc=half_up(np.max(abs(r[:,:widths[2]]),axis=1)/127)
            code[sl]=np.rint(r[:,:widths[2]]/sc[:,None]).astype("i1")
        else:
            sc,code[sl]=encode(r[:,:widths[2]],bit_depth)
        s[sl]=sc
        for j,hi in enumerate(widths):
            p=r[:,:hi]
            v=code[sl,:hi]*sc[:,None]
            stats[j,:,sl]=norms(p-v),norms(v),rr-norms(p)
    z=blocks(tr,queries).astype("f8")
    sq=norms(z)
    xnorm=np.sqrt(norms(decode(queries)))
    guard=xnorm*(2.e-6*(maxw+np.linalg.norm(offset)+np.linalg.norm(mat)*high)+dist+1.e-9)+3.e-6*high*np.sqrt(sq)+1.e-5
    shift=blocks(mean,queries)[:,0] if centered else 0.
    d=np.max(abs(z[:,:widths[2]]),axis=1)/127
    q=np.rint(z[:,:widths[2]]/d[:,None]).astype("f4")
    wr=[];xr=[]
    for j,hi in enumerate(widths):
        ew,pw,tail=stats[j]
        qfull,qtail,qerror=qstats[j]
        a=np.sqrt(qfull/ew.mean()*tail.mean()/qtail)
        b=np.sqrt(qerror/pw.mean()*tail.mean()/qtail)
        wr.append(half_up(np.sqrt(tail+a*ew+b*pw)))
        used=norms(z[:,:hi])
        err=norms(z[:,:hi]-q[:,:hi]*d[:,None])
        xr.append(np.sqrt(sq-used+used/a+err/b)*1.000002)
    reads=np.zeros((3,3,len(z)))
    meta=np.zeros((3,2,len(z)))
    slack=np.inf
    for sl,raw in parts(w[:size]):
        keep=np.ones((3,len(z),sl.stop-sl.start),bool)
        y=blocks(raw,queries)
        partial=np.zeros_like(y)
        for j,(lo,hi) in enumerate(zip((0,*widths),widths)):
            partial+=q[:,lo:hi]@code[sl,lo:hi].astype("f4").T
            est=partial*s[None,sl]*d[:,None]+(shift+guard)[:,None]+xr[j][:,None]*wr[j][None,sl]
            slack=min(slack,np.min(est-y))
            keep&=est[None,:,:]>=scores[:,:,None]
            reads[:,j]+=keep.sum(axis=2)
            if j<2:meta[:,j]+=keep.reshape(3,len(z),-1,4).any(axis=3).sum(axis=2)
    if slack<0:raise ValueError("upper",tag,slack)
    dense=len(w)*rb
    bytes_at=[k*bit_depth//8 for k in widths]
    fixed=(dim+centered+len(w)-size)*rb+size*(meta_bytes+bytes_at[0])
    for ki,k in enumerate((1,5,20)):
        r2,r3,ref=reads[ki]
        total=fixed+4*meta_bytes*meta[ki].sum(axis=0)+r2*(bytes_at[1]-bytes_at[0])+r3*(bytes_at[2]-bytes_at[1])+ref*rb
        yield dict(model=model_name,layout=tag,k=k,queries=len(z),calibration=len(t),second=round(r2.mean(),2),
               third=round(r3.mean(),2),exact=round(ref.mean(),2),mean_pct=round(100*total.mean()/dense,4),
               worst_pct=round(100*total.max()/dense,4),guard=round(guard.mean(),6),slack=round(float(slack),7),
               added_bytes=rb*int(centered),seconds=round(time.perf_counter()-tic,3),peak_kib=peak())

def evaluate(name):
    w,t,widths=model(name)
    mu,a=moments(w,False)
    _,b=moments(t,True)
    queries=decode_blocks(t[np.linspace(0,len(t)-1,96,dtype=int)],len(a)//32)
    scores=thresholds(w,queries)
    center=common(mu)
    u=decode(center)[0]
    centered=a-np.outer(mu,mu)+np.outer(mu-u,mu-u)
    for tag,p,m in [("old",a,None),("subtract",a,center),("centered",centered,center)]:
        for row in trial(name,w,t,widths,queries,scores,projection(p,b),m,tag):
            print(name,tag,row["k"],row["mean_pct"],row["slack"],row["peak_kib"],flush=True)
            yield row
if __name__=="__main__":
    for name in sys.argv[1:]:
        save(name+"-center-pilot.csv",list(evaluate(name)))
