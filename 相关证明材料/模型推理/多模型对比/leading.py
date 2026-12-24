"""Compare separately stored leading dual coordinates on fitting data.
Counts model bytes requested, with a known Kth score to isolate the bound.
"""
from center_pilot import *
from code_width import fit

def trial_leading(name,w,t,c,ctr,layout,h,bits,queries,threshold,truth):
    tic=time.perf_counter()
    n=len(w)//4*4
    d=len(c)
    rb=d//32*34
    widths=tuple(map(int,layout.split("-")))
    cap=widths[-1]
    mat,tr=pack(rotate(np.roll(c,-h,axis=1),256,cuts=widths))
    inv=np.linalg.inv(mat).T
    end=d-h
    stats=np.empty((3,3,n))
    code=np.empty((n,cap),"i1")
    leading=np.empty((n,h),"f4")
    e0=np.empty(n)
    err=high=maxw=0.
    scale=np.empty(n)
    origin=decode(ctr)
    for sl,raw in parts(w[:n]):
        a=decode(raw)
        maxw=max(maxw,np.sqrt(norms(a).max()))
        a-=origin
        r=(a@inv).astype("f4").astype("f8")
        err=max(err,np.sqrt(norms(a-r@mat.T).max()))
        high=max(high,np.sqrt(norms(r).max()))
        leading[sl]=r[:,end:].astype("f2")
        e0[sl]=norms(r[:,end:]-leading[sl])
        if bits==8:
            scale[sl]=half_up(np.max(abs(r[:,:cap]),axis=1)/127.)
            code[sl]=np.rint(r[:,:cap]/scale[sl,None]).astype("i1")
        else:
            scale[sl],code[sl]=fit(r[:,:cap],bits)
        for j,k in enumerate(widths):
            y=scale[sl,None]*code[sl,:k]
            stats[j,:,sl]=norms(y-r[:,:k]),norms(y),norms(r[:,k:end])
    sqstats=np.zeros((3,4))
    for sl,raw in parts(t):
        z=blocks(tr,raw).astype("f8")
        z/=np.sqrt(norms(z))[:,None]
        dx=half_up(np.max(abs(z[:,:cap]),axis=1)/127.)
        zq=np.rint(z[:,:cap]/dx[:,None])*dx[:,None]
        for j,k in enumerate(widths):
            sqstats[j]+=[norms(z[:,:k]).sum(),norms(z[:,k:end]).sum(),norms(z[:,:k]-zq[:,:k]).sum(),norms(z[:,end:]).sum()]
    z=blocks(tr,queries).astype("f8")
    total=norms(z)
    guard=np.sqrt(norms(decode(queries)))*(4.e-6*(maxw+np.linalg.norm(origin)+np.linalg.norm(mat)*high)+err+1.e-9)
    guard+=((3.e-6+2.e-7*h)*high*np.sqrt(total)+1.e-5)+blocks(ctr,queries)[:,0]
    dx=np.max(abs(z[:,:cap]),axis=1)/127.
    q=np.rint(z[:,:cap]/dx[:,None]).astype("f4")
    radii=[]
    for j,k in enumerate(widths):
        ew,pw,tail=stats[j]
        full,left,zerr,special=sqstats[j]/len(t)
        a=np.sqrt(full/ew.mean()*tail.mean()/left)
        b=np.sqrt(zerr/pw.mean()*tail.mean()/left)
        f=np.sqrt(special/e0.mean()*tail.mean()/left) if h else 1.
        rw=half_up(np.sqrt(tail+a*ew+b*pw+f*e0))
        rx=np.sqrt(norms(z[:,k:end])+norms(z[:,:k])/a+norms(z[:,:k]-dx[:,None]*q[:,:k])/b+norms(z[:,end:])/f)*1.000002
        radii.append((rw,rx))
    reads=np.zeros((3,3,len(z)))
    groups=np.zeros((3,2,len(z)))
    slack=np.inf
    for begin in range(0,n,1024):
        sl=slice(begin,min(begin+1024,n))
        linear=z[:,end:]@leading[sl].T
        mask=np.ones((3,len(z),sl.stop-sl.start),bool)
        sumq=np.zeros_like(linear)
        for j,(lo,hi) in enumerate(zip((0,*widths),widths)):
            sumq+=q[:,lo:hi]@code[sl,lo:hi].astype("f4").T
            rw,rx=radii[j]
            bound=linear+sumq*dx[:,None]*scale[None,sl]+guard[:,None]+rx[:,None]*rw[None,sl]
            slack=min(slack,np.min(bound-truth[:,sl]))
            mask&=bound[None,:,:]>=threshold[:,:,None]
            reads[:,j]+=mask.sum(axis=2)
            if j!=2:groups[:,j]+=mask.reshape(3,len(z),-1,4).any(axis=3).sum(axis=2)
    if slack<0:raise ValueError("upper",name,h,bits,slack)
    for ki,k in enumerate((1,5,20)):
        r2,r3,ref=reads[ki]
        a,b,e=widths
        codework=a*n+(b-a)*r2+(e-b)*r3
        traffic=rb*(d+1+len(w)-n+ref)+codework*bits/8+(n+4*groups[ki].sum(axis=0))*4+n*2*h
        work=d*(d+1+len(w)-n+ref)+codework+h*n
        yield dict(model=name,width=layout,bits=bits,lead=h,k=k,count=len(z),second=round(r2.mean(),2),
            third=round(r3.mean(),2),exact=round(ref.mean(),2),read_pct=round(100*traffic.mean()/(rb*len(w)),4),
            dot_pct=round(100*work.mean()/(d*len(w)),4),worst_pct=round(100*traffic.max()/(rb*len(w)),4),
            over=int((traffic>rb*len(w)).sum()),slack=round(float(slack),6),seconds=round(time.perf_counter()-tic,3),peak_kib=peak())
def run(name,layout,depths,options):
    start=time.perf_counter()
    w,t,_=model(name)
    mu,a=moments(w,False)
    _,b=moments(t,True)
    ctr=common(mu)
    u=decode(ctr)[0]
    c=projection(a-np.outer(mu,mu)+np.outer(mu-u,mu-u),b)
    queries=decode_blocks(t[np.linspace(0,len(t)-1,96,dtype=int)],len(a)//32)
    full=np.empty((len(queries[0]),len(w)),"f4")
    for sl,raw in parts(w):full[:,sl]=blocks(raw,queries)
    threshold=thresholds(w,queries)
    out=[]
    for depth in map(int,depths.split(",")):
        for h in map(int,options.split(",")):
            result=list(trial_leading(name,w,t,c,ctr,layout,h,depth,queries,threshold,full))
            out.extend(result)
            print(name,depth,h,[r["read_pct"] for r in result],result[-1]["peak_kib"],flush=True)
            save(f"{name}-leading-{layout}-{depths.replace(',','')}.csv",out)
    print("total",round(time.perf_counter()-start,2))
if __name__=="__main__":
    if os.name=="nt":
        import psutil
        psutil.Process().nice(psutil.BELOW_NORMAL_PRIORITY_CLASS)
    run(*sys.argv[1:])
