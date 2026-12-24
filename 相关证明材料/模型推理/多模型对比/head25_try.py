"""Use original quantized queries, full-width block projections and an exact incumbent chosen at runtime."""
from qwen25_error import np,ct,unpack,norm,ggml,read_inputs,save,work,peak,time
import sys
lib=ct.CDLL(str(work/"head25.so"))
lib.encode25.argtypes=[ct.c_int]*3+[ct.c_void_p]*3
lib.encode25.restype=None
lib.scores25.argtypes=[ct.c_int]*4+[ct.c_void_p]*3
lib.scores25.restype=None

def encode(bits,src):
    v=np.ascontiguousarray(src,dtype="f4")
    m,d=v.shape
    data=np.empty((m,d//32*(bits*4+2)),"u1")
    rec=np.empty_like(v)
    lib.encode25(bits,d,m,v.ctypes.data,data.ctypes.data,rec.ctypes.data)
    return data,rec.astype("f8")
def dot(bits,dim,codes,x):
    out=np.empty((len(x),len(codes)),"f4")
    lib.scores25(bits,dim,len(codes),len(x),codes.ctypes.data,x.ctypes.data,out.ctypes.data)
    return out

def evaluate(name,variant,bits,approx,upper,ref,meta,rb):
    count,n=ref.shape
    extra=(0 if variant=="direct" else rb if variant=="center" else (1+rb//34*32)*rb)
    entry=rb//34*(4*bits+2)+(4 if variant=="rotate" else 2)
    margin=float(np.min(upper-ref))
    if margin<0:raise ValueError((name,variant,bits,margin))
    result=[]
    for k in (1,5,20):
        width=max(4,k)
        pick=np.argpartition(-approx,width-1,axis=1)[:,:width]
        top=np.take_along_axis(ref,pick,axis=1)
        threshold=np.partition(-top,k-1,axis=1)[:,k-1]*-1
        dense=-np.partition(-ref,k-1,axis=1)[:,k-1]
        eligible=upper>=threshold[:,None]
        np.put_along_axis(eligible,pick,True,axis=1)
        if ((ref>=dense[:,None])&~eligible).any():raise ValueError("top-k")
        exact=eligible.sum(1)
        total=extra+n*entry+rb*exact
        pct=100*total/(rb*n)
        result.append(dict(model=name,method=variant,bits=bits,k=k,queries=count,rows=n,seeds=width,
                 minimum_slack=round(margin,7),mean_exact=round(float(exact.mean()),3),
                 ideal_exact=round(float((upper>=dense[:,None]).sum(1).mean()),3),seed_hits=int(sum(threshold==dense)),
                 extra=n*entry+extra,read_pct=round(float(pct.mean()),5),p95_pct=round(float(np.percentile(pct,95)),5),
                 worst=round(float(pct.max()),5),over=int(sum(pct>100))))
    return result
def trial(name,variants):
    tic=time.monotonic()
    w,x,ref,dim,meta=read_inputs(name)
    n,rb=w.shape
    vx=unpack(x,dim).astype("f8")
    if name=="qwen":
        with (work/"qwen25/qwen.gguf.dual").open("rb") as f:
            f.seek(16)
            pars=np.fromfile(f,"<f8",8)
            B=np.fromfile(f,"u1",rb*dim).reshape(dim,rb)
            f.seek(12,1)
            center=np.fromfile(f,"u1",rb).reshape(1,rb)
    result=[]
    for mode in variants:
        q=x
        z=vx
        intercept=np.zeros(len(x))
        if mode!="direct":
            origin=unpack(center,dim).astype("f8")
            intercept=ggml(center,x,dim)[:,0].astype("f8")
        if mode=="rotate":
            inverse=np.linalg.inv(unpack(B,dim).astype("f8"))
            z=ggml(B,x,dim).astype("f8")
            q,zhat=encode(8,z)
            qerr=norm(z-zhat)
            intercept+=pars[0]*norm(vx)+pars[1]*norm(z)+1e-5
        xn=norm(z)
        rawmax=0.
        scores={k:np.empty_like(ref) for k in (4,5)}
        radius={k:np.empty((n,2),"f4") for k in scores}
        for start in range(0,n,1024):
            sl=slice(start,min(n,start+1024))
            v=unpack(w[sl],dim).astype("f8")
            rawmax=max(rawmax,norm(v).max())
            if mode!="direct":v-=origin
            if mode=="rotate":v=(v@inverse).astype("f4").astype("f8")
            for bits in scores:
                codes,hat=encode(bits,v)
                scores[bits][:,sl]=dot(bits,dim,codes,q)
                for j,mag in enumerate((norm(v-hat)+5.e-5*(norm(v)+norm(hat))+1.e-6,norm(hat))):
                    radius[bits][sl,j]=np.nextafter(mag.astype("f2"),np.float16(np.inf))
        if mode!="rotate":intercept+=1e-5+5e-5*xn*rawmax
        for bits in scores:
            error,magnitude=radius[bits].T
            u=scores[bits]+np.outer(xn.astype("f4"),error)+intercept[:,None].astype("f4")
            if mode=="rotate":u+=np.outer(qerr.astype("f4"),magnitude)
            stats=evaluate(name,mode,bits,scores[bits],u,ref,meta,rb)
            result+=stats
            print(name,mode,bits,[r["read_pct"] for r in stats],flush=True)
        del scores,u
        save("head25-"+name,result)
    print(round(time.monotonic()-tic,2),peak(),flush=True)
if __name__=="__main__":trial(sys.argv[1],sys.argv[2:])