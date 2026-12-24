"""Try the 64 unrepresented coordinates before reading complete Q8 rows, at fixed row order."""
from linear48_order import (np,time,sys,here,N,D,B,old,out,save,read,usage,model,parts,decode,
                             decode_blocks,blocks,norms,table,evaluate,assess,select,wiki,coefficients)
def query(raw,layout):
    params,tr,_=layout
    x=decode_blocks(raw)
    z=blocks(tr,x).astype("f8")
    sq=norms(z[:,:D])
    guard=(params[0]*np.sqrt(norms(decode(x)))+params[1]*np.sqrt(sq)+1.e-5+z[:,D]).astype("f4")
    scale=np.max(np.abs(z[:,:512]),axis=1).astype("f4")/np.float32(127)
    quant=np.clip(np.rint(z[:,:D]/scale[:,None]),-127,127).astype("f4")
    error=norms(z[:,:D]-quant.astype("f8")*scale[:,None])
    return sq,guard,scale,quant,error
def prepare(weights,series,layout):
    _,tr,levels=layout
    transform=decode(tr)
    inv=np.linalg.inv(transform[:D])
    origin=transform[D]
    code=np.hstack([q for _,q in levels])
    sc=levels[-1][0][0]
    suffix=np.empty((N,64),"i1")
    diff,energy=np.empty((2,N),"f8")
    maxerr=0.
    for sl,tile in parts(weights):
        w=decode(tile)-origin
        r=w@inv
        last=np.clip(np.rint(r[:,512:]/sc[sl,None]),-8,7)
        suffix[sl]=last.astype("i1")
        approx=np.hstack([code[sl],last])*sc[sl,None]
        diff[sl]=norms(r-approx)
        energy[sl]=norms(approx)
        maxerr=max(maxerr,np.sqrt(norms(w-r@transform[:D])).max())
    raw=np.vstack([select(series,224),select(wiki("calibrate"),32)])
    sq,_,_,_,error=query(raw,layout)
    ratio=np.sqrt(error.mean()*diff.mean()/(sq.mean()*energy.mean()))
    radius=np.nextafter(np.sqrt(diff+ratio*energy).astype("f4"),np.float32(np.inf))
    stats=dict(rows=N,ratio=float(ratio),roundtrip=float(maxerr),storage=suffix.nbytes//2+radius.nbytes+8,
               max_scale=float(np.max(abs(sc))),**usage())
    save("tail64-fit",[stats])
    print(stats,flush=True)
    return np.hstack([code,suffix]),sc,radius,ratio
def bound(layout,ext,raw):
    code,sc,radius,ratio=ext
    sq,guard,scale,q,err=query(raw,layout)
    length=(np.sqrt(sq+err/ratio)*1.000002).astype("f4")
    result=np.empty((len(sq),N),"f4")
    for i in range(0,N,1024):
        s=slice(i,i+1024)
        result[:,s]=(q@code[s].astype("f4").T)*(scale[:,None]*sc[s])
    return result+length[:,None]*radius+guard[:,None]
def assess_extra(w,layout,ext,raw,name):
    perm=np.fromfile(old/"logical.bin","<u2")
    beta=coefficients()
    rows=[]
    for begin,ref,seed,bs in evaluate(w,layout,raw):
        extra=bound(layout,ext,raw[begin:begin+len(ref)])
        if np.any(extra<ref):raise ValueError((name,begin,float(np.min(extra-ref))))
        a=assess(perm,ref,seed,bs)
        b=assess(perm,ref,seed,bs+[extra])
        if not np.array_equal(a[:,:3],b[:,:3]):raise ValueError("unexpected prefix")
        for i,(oldrow,newrow) in enumerate(zip(a,b)):
            seeds,second,third,exact=oldrow
            attempt=newrow[3]
            kept=newrow[4]
            if attempt!=exact-4*seeds:raise ValueError((attempt,exact,seeds))
            ins=round(beta[0]+beta[1:]@oldrow)
            size=580*648+N*136+(second+third)*72+exact*648
            rows.append(dict(position=begin+i,token=int(ref[i].argmax()),measured_seeds=seeds,
                 exact=exact,tried=attempt,filtered=exact-kept,kept=kept,original=ins,
                 estimate=ins+1250+attempt//4*34-round((exact-kept)*beta[4]),data=size,
                 alternative=size+attempt*36-(exact-kept)*648))
    save("tail64-"+name+"-positions",rows)
    sums={k:sum(int(x[k]) for x in rows) for k in ("exact","tried","filtered","kept","original","estimate","data","alternative")}
    summary=dict(source=name,positions=len(rows),**sums,lower=sum(x["estimate"]<x["original"] for x in rows),
       peak_before=max(x["original"] for x in rows),peak_after=max(x["estimate"] for x in rows),**usage())
    print(summary,flush=True)
    return summary
def run():
    w,series,_=model("smol")
    layout=table()
    ext=prepare(w,series,layout)
    test=np.memmap(out.parent/"rotated/late-rotate-all.x",mode="r",dtype="u1").reshape(-1,B*34)
    rows=[]
    for name,raw in (("training",select(series,96)),("articles",select(wiki("confirm"),128)),
                     ("sample",test[15::32]),("difficult",test[[0,739,766,1453]])):
        rows.append(assess_extra(w,layout,ext,raw,name))
        save("tail64-summary",rows)
if __name__=="__main__":run()
