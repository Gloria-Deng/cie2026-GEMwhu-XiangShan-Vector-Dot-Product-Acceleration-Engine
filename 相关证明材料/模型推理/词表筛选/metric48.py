"""Keep all quantized integers and Q8 scores. Change only the two factors in the error bound."""
import numpy as np
import time,sys,resource
from pathlib import Path
from linear48_order import table,model,blocks,decode,decode_blocks,parts,read,save,base,N,D
from group_order import assess

folder=base/"gemwhu-final17/lane-order"
target=folder/"linear48-weave4-f384-tail64"
work=folder/"factor48"
widths=(384,512,576)


def inputs(raw,tr):
    x=decode_blocks(raw)
    z=blocks(tr,x).astype("f8")
    scale=(np.abs(z[:,:512]).max(1).astype("f4")/np.float32(127))
    scale[scale==0]=1.
    codes=np.rint(z[:,:576]/scale[:,None]).clip(-127,127)
    sq=np.cumsum(z[:,:576]**2,axis=1)
    delta=z[:,:576]-codes*scale[:,None]
    return x,z,scale,codes.astype("f4"),sq,delta


def unpack():
    p,tr,levels=table()
    perm=np.fromfile(target/"logical.bin","<u2")
    k=np.argsort(perm)
    tail=np.fromfile(target/"tail64.q","u1").reshape(-1,8,4,4)
    suffix=np.stack((tail&15,tail>>4),axis=3).transpose(0,2,1,3,4).reshape(N,64)[k].astype("i1")-8
    q=np.hstack([a for m,a in levels]+[suffix])
    d=levels[-1][0][0]
    r0=np.array([levels[1][0][1],levels[2][0][1],np.fromfile(target/"tail64.d","<f4")[k]])
    rho=np.fromfile(target/"tail64.b","<f8")[0]
    return p,tr,perm,q,d,r0,rho


def errors(w,tr,q,d):
    transform=decode(tr)
    inv=np.linalg.inv(transform[:D])
    high=0.
    for sl,tile in parts(w):
        centered=decode(tile)-transform[D]
        r=centered@inv
        a=q[sl]*d[sl,None].astype("f8")
        high=max(high,np.linalg.norm(centered-r@transform[:D],axis=1).max())
        yield sl,r,a
    print("max reconstruction residual",high,flush=True)


def balance(row,query,n):
    k=len(row)//n
    row=row.reshape(k,n).sum(1)
    query=query.reshape(k,n).sum(1)
    return np.repeat(np.sqrt(np.maximum(query,1e-24)/np.maximum(row,1e-24)),n)


def fit(w,tr,q,d,calibration,options):
    terms=np.zeros((3,576))
    for sl,r,a in errors(w,tr,q,d):
        for j,m in enumerate((r,r-a,a)):terms[j]+=np.sum(m*m,axis=0)
    terms/=N
    qz=np.zeros(576)
    qe=np.zeros(576)
    for i in range(0,len(calibration),64):
        _,z,scale,h,sq,err=inputs(calibration[i:i+64],tr)
        qz+=np.sum(z[:,:576]**2/sq[:,-1:],axis=0)
        qe+=np.sum(err**2/sq[:,-1:],axis=0)
    qz/=len(calibration)
    qe/=len(calibration)
    scales={}
    for name,n in options.items():
        recipe=np.empty((3,1152),"f8")
        for j,hi in enumerate(widths):
            for first,last,a,b in ((0,hi,terms[1],qz),(hi,D,terms[0],qz),(D,D+hi,terms[2],qe)):
                if last==first:continue
                sl=slice(first%D,(first%D)+last-first)
                recipe[j,first:last]=balance(a[sl],b[sl],n or (last-first))
            recipe[j,D+hi:]=0.
        scales[name]=recipe
    radii={name:np.empty((3,N),"f4") for name in options}
    for sl,r,a in errors(w,tr,q,d):
        for j,hi in enumerate(widths):
            residual=r.copy()
            residual[:,:hi]-=a[:,:hi]
            main=residual**2
            err=a[:,:hi]**2
            for name,recipe in scales.items():
                g=recipe[j]
                radius=np.sqrt(main@g[:D]+err@g[D:D+hi])
                radii[name][j,sl]=np.nextafter(radius.astype("f4"),np.float32(np.inf))
    for name,recipe in scales.items():
        inv=np.zeros_like(recipe)
        np.divide(1.,recipe,out=inv,where=recipe>0)
        np.savez(work/(name+".npz"),query=inv,radii=radii[name])
    return scales,radii


def query_bounds(case,recipe,p,z,sq,delta,last):
    if case=="prior":
        err=np.cumsum(delta*delta,axis=1)
        a=[np.sqrt(sq[:,-1]-sq[:,hi-1]+sq[:,hi-1]/p[4+2*j]+err[:,hi-1]/p[5+2*j])
           for j,hi in enumerate(widths[:2])]
        a.append(np.sqrt(sq[:,-1]+err[:,-1]/last))
        return (np.stack(a,axis=1)*1.000002).astype("f4")
    ss=z[:,:D]**2
    e=delta**2
    totals=[]
    for j,hi in enumerate(widths):
        a=recipe[j]
        totals.append(np.sqrt(ss@(1./a[:D])+e[:,:hi]@(1./a[D:D+hi])))
    return (np.stack(totals,axis=1)*1.000002).astype("f4")


def pilot(k=96,cached=False):
    t=time.monotonic()
    work.mkdir(exist_ok=True)
    p,tr,perm,q,d,r0,rho=unpack()
    w,_,_=model("smol")
    m=np.memmap(folder/"routes/train.x","u1","r").reshape(-1,612)
    labels=read("route17-training")
    keep=np.array([int(r["text"])%4!=3 for r in labels])
    selected=np.flatnonzero(~keep)
    selected=selected[np.linspace(0,len(selected)-1,k,dtype=int)]
    options={"global":0,"tile64":64,"tile32":32,"tile8":8,"diagonal":1}
    if cached:
        scales,radii={},{}
        for name in options:
            with np.load(work/(name+".npz")) as f:
                a=f["query"]
                g=np.zeros_like(a)
                np.divide(1.,a,out=g,where=a>0)
                scales[name],radii[name]=g,f["radii"]
    else:
        scales,radii=fit(w,tr,q,d,m[keep],options)
    print("fit",time.monotonic()-t,resource.getrusage(resource.RUSAGE_SELF).ru_maxrss,flush=True)
    gold=read("reference384-train-positions")
    scales={"prior":None,**scales}
    radii["prior"]=r0
    rows=[]
    for start in range(0,len(selected),8):
        ids=selected[start:start+8]
        x,z,scale,h,sq,delta=inputs(m[ids],tr)
        guard=(p[0]*np.linalg.norm(decode(x),axis=1)+p[1]*np.sqrt(sq[:,-1])+1.e-5+z[:,D]).astype("f4")
        ref=np.empty((len(ids),N),"f4")
        sums=[np.empty_like(ref) for j in widths]
        for sl,tile in parts(w):
            ref[:,sl]=blocks(tile,x)
            dot=np.zeros((len(ids),sl.stop-sl.start),"f4")
            for j,(lo,hi) in enumerate(zip((0,384,512),widths)):
                dot+=h[:,lo:hi]@q[sl,lo:hi].astype("f4").T
                sums[j][:,sl]=dot*(scale[:,None]*d[sl])
        for name,recipe in scales.items():
            qr=query_bounds(name,recipe,p,z,sq,delta,rho)
            bounds=[sums[j]+qr[:,j,None]*radii[name][j]+guard[:,None] for j in range(3)]
            slack=np.min([(a-ref).min() for a in bounds])
            if slack<0:raise ValueError((name,ids,slack))
            counts=assess(perm,ref,sums[0],bounds)
            for i,pos in enumerate(ids):
                old=gold[pos]
                seed,middle,last,exact=map(int,counts[i])
                if name=="prior" and list(counts[i])!=[int(old[x]) for x in ("seeds","middle","last","exact")]:
                    raise ValueError((pos,old,counts[i]))
                token=int(ref[i].argmax())
                if token!=int(old["token"]) or ref[i,token].view("u4")!=int(old["bits"]):raise ValueError((pos,token))
                rows.append(dict(position=pos,text=labels[pos]["text"],source=labels[pos]["origin"],method=name,token=token,
                       seeds=seed,middle=middle,last=last,exact=exact,
                       read=580*648+N*200+middle*72+last*36+exact*648,
                       remainder=middle*16+last*9+exact*104,min_slack=min(float((a[i]-ref[i]).min()) for a in bounds)))
    save("metric48-pilot-positions",rows)
    result=[]
    for name in scales:
        for scope in ("all","decode","wiki"):
            subset=[r for r in rows if r["method"]==name and (scope=="all" or r["source"]==scope)]
            out=dict(method=name,scope=scope,count=len(subset))
            for key in ("middle","last","exact","read","remainder"):
                out[key]=round(float(np.mean([r[key] for r in subset])),5)
            out.update(min_slack=min(r["min_slack"] for r in subset),seconds=round(time.monotonic()-t,3),
                       peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
            result.append(out)
            if scope=="all":print(out,flush=True)
    save("metric48-pilot",result)


if __name__=="__main__":
    import argparse
    cli=argparse.ArgumentParser()
    cli.add_argument("count",nargs="?",type=int,default=96)
    cli.add_argument("--reuse",action="store_true")
    args=cli.parse_args()
    pilot(args.count,args.reuse)
