"""Compare a single exact residual test to the existing staged index, measuring logical reads."""
from transfer_axes import MatrixReader,decode_blocks,work,demo,here,peak
from multi_select import read_cost,shapes,leading
from pathlib import Path
import csv,sys,time,ctypes as ct
import numpy as np
ks=(1,5,20)
def read(p):
    with p.open(encoding="utf-8-sig") as f:return list(csv.DictReader(f))
def save(name,rows):
    with (here/(name+".csv")).open("w",encoding="utf8",newline="") as f:
        w=csv.DictWriter(f,list(rows[0]))
        w.writeheader()
        w.writerows(rows)
def unpack(buf,dim):
    d,v=decode_blocks(buf,dim//32)
    return (v*d[:,:,None]).reshape(-1,dim)
def rows(name):
    if name=="qwen":
        base=work/"qwen25"
        return base/"qwen.gguf",base/"chinese.x",base/"chinese.csv",base/"rank.csv",(896,151936,256,256,256),0
    b=work.parent/"wiki"
    path=demo/"lean/broad.gguf" if name=="smol" else work/(name+".gguf")
    method=name+"-u5"
    return path,b/(name+"-test.bin"),b/(name+"-test.csv"),b/(method+"-choices.csv"),shapes[method],leading(method)
def read_inputs(name):
    model,raw,truth,rank,shape,lead=rows(name)
    dim,n=shape[:2]
    annotations=read(truth)
    choices=read(rank)
    ids={}
    for i,r in enumerate(annotations):ids.setdefault(int(r["article"]),[]).append(i)
    take=np.array([seq[j%len(seq)] for j,seq in ids.items()])
    rb=dim//32*34
    queries=np.fromfile(raw,"u1").reshape(-1,rb)[take]
    info={s.name:s for s in MatrixReader(model).tensors}
    weights=info.get("output.weight",info["token_embd.weight"]).data.reshape(n,rb)
    ref=np.empty((len(take),n),"f4")
    lib=ct.CDLL(str(work/"bound25.so"))
    dot=lib.score25
    dot.argtypes=[ct.c_void_p]*3+[ct.c_int]*3
    dot.restype=None
    dot(weights.ctypes.data,queries.ctypes.data,ref.ctypes.data,dim,n,len(take))
    meta=[]
    for i,pos in enumerate(take):
        x=annotations[pos]
        order=np.argsort(-ref[i],kind="stable")[:20]
        for j,k in enumerate(ks):
            u=choices[3*pos+j]
            if (int(u["position"]),int(u["k"]),int(u["first"]),int(u["last"]),int(x["best"]))!=(pos,k,order[0],order[k-1],order[0]):
                raise ValueError((name,pos,k))
            meta.append(dict(model=name,document=x["article"],prefix=x["prefix"],position=int(pos),k=k,winner=int(order[0]),
                        kth=int(order[k-1]),staged=read_cost(shape,u,5,lead)+rb))
    return weights,queries,ref,dim,meta

def calculate(name):
    t=time.monotonic()
    w,q,ref,dim,meta=read_inputs(name)
    samples,n=ref.shape
    rb=dim//32*34
    x=unpack(q,dim)
    xn=np.linalg.norm(x.astype("f8"),axis=1).astype("f4")
    upper=np.empty_like(ref)
    table=[]
    per=[]
    for bits in (8,5,4):
        lim=2**(bits-1)-1
        lower_top=np.full((samples,20),-np.inf,"f4")
        margin=np.inf
        for begin in range(0,n,1024):
            sl=slice(begin,min(n,begin+1024))
            row=unpack(w[sl],dim)
            amax=np.abs(row).max(1)
            scale=np.where(amax>0,amax/lim,np.float32(1))
            code=np.rint(row/scale[:,None]).clip(-lim,lim)
            residual=row.astype("f8")-code.astype("f8")*scale[:,None]
            rn=np.linalg.norm(residual,axis=1).astype("f4")
            wn=np.linalg.norm(row.astype("f8"),axis=1).astype("f4")
            radius=np.nextafter(rn*1.001+5e-5*wn+1e-6,np.float32(np.inf))
            score=(x@code.T)*scale[None,:]
            error=xn[:,None]*radius[None,:]
            hi=score+error
            lo=score-error
            margin=min(margin,float((hi-ref[:,sl]).min()),float((ref[:,sl]-lo).min()))
            upper[:,sl]=hi
            lower_top=np.partition(np.concatenate((lower_top,lo),axis=1),-20,axis=1)[:,-20:]
        if margin<0:raise ValueError((bits,margin))
        lower_top=np.sort(lower_top,axis=1)[:,::-1]
        entry_bytes=dim*bits//8+8
        for j,k in enumerate(ks):
            raw=[]
            for i in range(samples):
                item=meta[i*3+j]
                true=ref[i,item["kth"]]
                lower=lower_top[i,k-1]
                if lower>true:raise ValueError((name,i,k))
                survivors=int(np.count_nonzero(upper[i]>=lower))
                ideal=int(np.count_nonzero(upper[i]>=true))
                raw.append(dict(**item,bits=bits,selected=survivors,ideal=ideal,one_pass=entry_bytes*n+rb*survivors,
                            best_threshold=entry_bytes*n+rb*ideal,dense=rb*n))
            per+=raw
            def ratio(key):return round(100*np.mean([r[key] for r in raw])/(rb*n),5)
            table.append(dict(model=name,bits=bits,k=k,documents=samples,rows=n,dim=dim,extra_bytes=entry_bytes*n,
                        staged_pct=ratio("staged"),single_pct=ratio("one_pass"),ideal_pct=ratio("best_threshold"),
                        staged_wins=sum(r["staged"]<r["one_pass"] for r in raw),
                        wins_ideal=sum(r["staged"]<r["best_threshold"] for r in raw),min_slack=round(margin,8)))
            if k==1:print(name,bits,ratio("staged"),ratio("one_pass"),ratio("best_threshold"),flush=True)
    save("bound25-"+name,table)
    save("bound25-"+name+"-positions",per)
    print(name,round(time.monotonic()-t,3),peak(),flush=True)
if __name__=="__main__":calculate(sys.argv[1])
