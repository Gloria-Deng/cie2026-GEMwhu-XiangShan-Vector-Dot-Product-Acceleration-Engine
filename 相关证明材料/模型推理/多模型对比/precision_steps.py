"""Price coarse-to-fine signed projection blocks before adding any RISC-V packed path.
For each greedy choice, use the current running maximum from all earlier original groups.
"""
from center_pilot import *
from code_width import fit

def coarse8(v):
    scale=half_up(np.max(np.abs(v),axis=1)/119.)
    q=np.rint(v/scale[:,None]).astype("i1")
    return scale,q

def digits(q):
    return (q.astype("i2")+8)//16*16

def prices(widths,mode):
    a,b,c=widths
    if mode in ("8","6","5","4"):
        return [v*int(mode)//8 for v in (a,b-a,c-b)],[a,b-a,c-b]
    if mode=="recover2":
        return [a//2,b-a//2,c-b],[a,b,c-b]
    if mode=="recover3":
        return [a//2,(b-a)//2,c-b//2],[a,b-a,c]
    if mode=="mixed":
        return [a,b-a,(c-b)//2],[a,b-a,c-b]
    raise ValueError(mode)
def trial(name,w,t,widths,mat,tr,ctr,queries,statsq,order,reference,mode,encoder=None,divisor=None):
    tic=time.perf_counter()
    inv_t=np.linalg.inv(mat).T
    n=len(order)
    d=len(mat)
    size=widths[-1]
    offset=decode(ctr) if ctr else np.zeros((1,d))
    scales=np.empty(n)
    st=np.empty((3,3,n))
    codes=np.empty((n,size),dtype="i1")
    maxw=high=err=0.
    def effective(full,j):
        head=full[:,:widths[j]]
        if (mode=="recover2" and j==0) or (mode=="recover3" and j<2):
            return digits(head)
        if mode=="mixed" and j==2:
            v=head.copy()
            v[:,widths[1]:]=digits(head[:,widths[1]:])
            return v
        return head
    for sl,raw in parts(w[:n]):
        x=decode(raw)
        maxw=max(maxw,np.sqrt(norms(x).max()))
        x-=offset
        r=(x@inv_t).astype("f4").astype("f8")
        err=max(err,np.sqrt(norms(x-r@mat.T).max()))
        high=max(high,np.sqrt(norms(r).max()))
        if encoder is not None:
            s,q=encoder(r[:,:size])
        elif mode=="8":
            s=half_up(np.max(abs(r[:,:size]),axis=1)/127.)
            q=np.rint(r[:,:size]/s[:,None]).astype("i1")
        elif mode in ("4","5","6"):
            s,q=fit(r[:,:size],int(mode))
        else:s,q=coarse8(r[:,:size])
        codes[sl]=q
        scales[sl]=s
        for j,k in enumerate(widths):
            y=effective(q,j)*s[:,None]
            if divisor is not None:y/=divisor[:k]
            st[j,:,sl]=norms(r[:,:k]-y),norms(y),norms(r[:,k:])
    x=decode(queries)
    z=blocks(tr,queries).astype("f8")
    sq=norms(z)
    margin=np.sqrt(norms(x))*((4.e-6 if ctr else 2.e-6)*(maxw+np.linalg.norm(offset)+np.linalg.norm(mat)*high)+err+1.e-9)+3.e-6*high*np.sqrt(sq)+1.e-5
    if ctr:margin+=blocks(ctr,queries)[:,0]
    project=z[:,:size] if divisor is None else z[:,:size]/divisor
    dx=np.max(abs(project),axis=1)/127
    tq=np.rint(project/dx[:,None]).astype("f4")
    cx=[];cw=[]
    for j,k in enumerate(widths):
        ew,pw,tail=st[j]
        qfull,qtail,qerr=statsq[j]
        a=np.sqrt(qfull/ew.mean()*tail.mean()/qtail)
        b=np.sqrt(qerr/pw.mean()*tail.mean()/qtail)
        cw.append(half_up(np.sqrt(tail+a*ew+b*pw)))
        used=norms(z[:,:k])
        approx=tq[:,:k]*dx[:,None]
        if divisor is not None:approx*=divisor[:k]
        residual=norms(z[:,:k]-approx)
        cx.append(np.sqrt(sq-used+used/a+residual/b)*1.000002)
    count=len(z)
    bounds=np.empty((3,count,n//4))
    first=np.empty((count,n//4,4),"f4")
    slack=np.inf
    for begin in range(0,n,1024):
        end=min(n,begin+1024)
        sl=order[begin:end]
        grp=slice(begin//4,end//4)
        for j,k in enumerate(widths):
            p=tq[:,:k]@effective(codes[sl],j).astype("f4").T
            prediction=p*scales[sl][None,:]*dx[:,None]
            if j==0:first[:,grp]=prediction.reshape(count,-1,4)
            bound=prediction+cx[j][:,None]*cw[j][None,sl]+margin[:,None]
            slack=min(slack,(bound-reference[:,begin:end]).min())
            bounds[j,:,grp]=bound.reshape(count,-1,4).max(axis=2)
    if slack<0:raise ArithmeticError(name,mode,slack)
    hits=reference.reshape(count,-1,4).max(axis=2)
    seeds=first.argmax(axis=1)
    seeded=np.zeros_like(hits,dtype=bool)
    idx=np.arange(count)[:,None]
    seeded[idx,seeds]=True
    threshold=np.empty_like(hits)
    threshold[:,0]=-np.inf
    np.maximum.accumulate(hits[:,:-1],axis=1,out=threshold[:,1:])
    np.maximum(threshold,hits[idx,seeds].max(axis=1)[:,None],out=threshold)
    if n<len(w):np.maximum(threshold,blocks(decode_blocks(w[n:],d//32),queries).max(axis=1)[:,None],out=threshold)
    live=~seeded
    lanes=[np.full(count,n)]
    for stage in bounds:
        live&=stage>=threshold
        lanes.append(live.sum(axis=1)*4)
    lanes[-1]+=seeded.sum(axis=1)*4+len(w)-n
    row=d//32*36
    code,width=prices(widths,"5" if divisor is not None else mode)
    traffic=(d+4*int(ctr is not None))*row+sum((c+8)*r for c,r in zip(code,lanes))+row*lanes[-1]
    issues=((d+4*int(ctr is not None))*d+sum(c*r for c,r in zip(width,lanes))+d*lanes[-1])/16
    return dict(model=name,width="-".join(map(str,widths)),centered=int(ctr is not None),mode=mode,
        positions=count,second=round(lanes[1].mean(),3),third=round(lanes[2].mean(),3),exact=round(lanes[3].mean(),3),
        mean_read_pct=round(100*traffic.mean()/(row*len(w)),5),max_read_pct=round(100*traffic.max()/(row*len(w)),5),
        dot_pct=round(100*issues.mean()/(d*len(w)/16),5),over=int((traffic>row*len(w)).sum()),slack=round(float(slack),6),
        seconds=round(time.perf_counter()-tic,3),peak=peak())

def evaluate(name,layout,center):
    tic=time.perf_counter()
    w,t,_=model(name)
    mu,a=moments(w,False)
    _,b=moments(t,True)
    n=len(w)//4*4
    widths=tuple(map(int,layout.split("-")))
    order=np.arange(n)
    if name=="smol" and not center:
        order=np.fromfile(base/"gemwhu-final17/lane-order/rotated.bin","<u2").astype(int)
    ctr=None
    if center:
        ctr=common(mu)
        u=decode(ctr)[0]
        a=a-np.outer(mu,mu)+np.outer(mu-u,mu-u)
    c=projection(a,b)
    mat,tr=pack(rotate(c,256,cuts=widths))
    queries=decode_blocks(t[np.linspace(0,len(t)-1,96,dtype=int)],len(a)//32)
    statsq=query_norms(tr,t,widths)
    ref=np.empty((len(queries[0]),n),"f4")
    for sl,weight in parts(w[:n]):ref[:,sl]=blocks(weight,queries)
    ref=ref[:,order]
    out=[]
    for mode in ("8","6","5","4","recover2","recover3","mixed"):
        r=trial(name,w,t,widths,mat,tr,ctr,queries,statsq,order,ref,mode)
        print(name,layout,mode,r["mean_read_pct"],r["dot_pct"],r["exact"],r["peak"],flush=True)
        out.append(r)
        save(f"{name}-rv-precision-{layout}-c{center}.csv",out)
    print("total seconds",round(time.perf_counter()-tic,2))
if __name__=="__main__":
    if os.name=="nt":
        import psutil
        psutil.Process().nice(psutil.BELOW_NORMAL_PRIORITY_CLASS)
    evaluate(sys.argv[1],sys.argv[2],int(sys.argv[3]))
