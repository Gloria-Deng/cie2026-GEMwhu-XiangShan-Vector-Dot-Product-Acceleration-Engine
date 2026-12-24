"""Fit one transform per prefix interval. Repack it before recomputing every bound."""
from mixture_pilot import mixture
from scale_pilot import (np,parts,pack,decode,decode_blocks,model,peak,common,moments,thresholds,
          projection,rotate,scale_search,trial,save,time,sys,work)

def encode(x,bits):
    if bits==4:return scale_search(x,bits,"signedclip")
    from code_width import fit
    return fit(x,bits)

def advance(w,origin,current,cuts,mode,bits=4):
    mat=pack(current)[0]
    inverse=np.linalg.inv(mat)
    intervals=[slice(lo,hi) for lo,hi in zip((0,*cuts[:-1]),cuts)]
    pairs=[np.zeros((2,j.stop-j.start,j.stop-j.start)) for j in intervals]
    error=0.
    total=0.
    for sl,raw in parts(w):
        r=((decode(raw)-origin)@inverse.T).astype("f4").astype("f8")[:,:cuts[-1]]
        scales,code=encode(r,bits)
        target=code*scales[:,None]
        error+=np.sum((r-target)**2)
        total+=np.sum(r*r)
        for j,(gram,cross) in zip(intervals,pairs):
            f=r[:,j]
            gram+=f.T@f
            cross+=f.T@target[:,j]
    new=current.copy()
    spectrum=[]
    for j,(gram,cross) in zip(intervals,pairs):
        u,s,vt=np.linalg.svd(cross,full_matrices=False)
        if mode=="orthogonal":
            step=u@vt
        elif mode=="linear":
            ridge=.01*np.trace(gram)/len(gram)*np.eye(len(gram))
            step=np.linalg.solve(gram+ridge,cross+ridge)
        else:raise ValueError(mode)
        spectrum.extend(np.linalg.svd(step,compute_uv=False))
        new[:,j]=np.linalg.solve(step,mat[:,j].T).T
    return new,round(100*error/total,5),min(spectrum),max(spectrum)

def pilot(name="smol",size=4096,steps=3):
    start=time.perf_counter()
    vocab,t,_=model(name)
    cuts=(256,384,512)
    extra=np.fromfile(work.parent/"wiki"/(name+"-calibrate.bin"),dtype="u1").reshape(-1,t.shape[1])
    validation=np.linspace(0,len(t)-1,64,dtype=int)
    train=mixture(np.delete(t,validation,axis=0),extra[:512],.125)
    mu,a=moments(vocab,False)
    _,b=moments(train,True)
    ctr=common(mu)
    offset=decode(ctr)[0]
    p=a-np.outer(mu,mu)+np.outer(mu-offset,mu-offset)
    seed=rotate(projection(p,b,.01),256,cuts=cuts)
    queries=np.concatenate((t[validation],extra[512::8]))
    d=len(seed)
    checks=[]
    for task,piece in zip(("source","article"),np.split(queries,2)):
        x=decode_blocks(piece,d//32)
        checks.append((task,x,thresholds(vocab,x)))
    groups=np.random.default_rng(192417).choice(len(vocab)//4,2*size//4,replace=False)
    selected=vocab[(4*groups[:,None]+np.arange(4)).ravel()]
    sample,control=np.split(selected,2)
    results=[]
    def score(mat,label,it,change):
        for subset,w in (("fitted",sample),("other",control)):
            for domain,raw,truth in checks:
                values=[]
                for r in trial(name,w,train,cuts,raw,truth,mat,ctr,label,encode,4,4,transformed=True):
                    basis=100*(d+1)
                    loaded=(r["mean_pct"]-basis/len(w))*len(vocab)+basis
                    values.append(round(loaded/len(vocab),5))
                    results.append(dict(method=label,update=it,rows=subset,sample=len(w),domain=domain,k=r["k"],
                        pct=values[-1],exact=r["exact"],min_slack=r["slack"],prior_error_pct=change[0],
                        smallest=round(change[1],6),largest=round(change[2],6),elapsed=round(time.perf_counter()-start,3),peak_kib=peak()))
                print(label,it,subset,domain,values,change[0],flush=True)
        save(name+f"-refine-{size}.csv",results)
    score(seed,"initial",0,("",1.,1.))
    for mode in ("orthogonal","linear"):
        mat=seed
        for i in range(1,steps+1):
            mat,*change=advance(sample,offset,mat,cuts,mode)
            if i==1 or i==steps:score(mat,mode,i,change)
if __name__=="__main__":pilot(*([sys.argv[1],int(sys.argv[2]),int(sys.argv[3])] if len(sys.argv)>1 else []))
