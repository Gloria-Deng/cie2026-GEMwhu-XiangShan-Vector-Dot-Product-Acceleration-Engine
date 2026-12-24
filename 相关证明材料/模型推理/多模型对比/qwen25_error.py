"""Decompose the observed final-stage uncertainty before making a new classifier."""
from bound25 import np,ct,work,unpack,read_inputs,save,peak,time
from transfer_axes import compact_module
from types import ModuleType
import struct
def ggml(w,x,dim):
    out=np.empty((len(x),len(w)),"f4")
    score=ct.CDLL(str(work/"bound25.so")).score25
    score.argtypes=[ct.c_void_p]*3+[ct.c_int]*3
    score.restype=None
    score(w.ctypes.data,x.ctypes.data,out.ctypes.data,dim,len(w),len(x))
    return out
def norm(x):return np.linalg.norm(x,axis=1)
def load(f,n,dim,take):
    marker,_,width=struct.unpack("<8sII",f.read(16))
    p=np.fromfile(f,"<f8",8)
    rb=dim//32*34
    basis=np.fromfile(f,"u1",rb*dim).reshape(dim,rb)
    cuts=struct.unpack("<3I",f.read(12))
    center=np.fromfile(f,"u1",rb).reshape(1,rb)
    assert (marker,width,cuts)==(b"GWcode5\0",896,(256,512,768))
    codes=[]
    for j in range(3):
        d,r=np.fromfile(f,"<f2",n*2).reshape(-1,2,4).transpose(1,0,2).reshape(2,n).astype("f4")[:,take]
        z=np.fromfile(f,"u1",n*160).reshape(n,2,80)[take]
        a,b,l=z[:,:,:32],z[:,:,32:64],z[:,:,64:]
        c=(a>>5)|((b>>2)&24)
        h=np.concatenate((l&15,l>>4),axis=2)|((b>>3)&16)
        codes.append(np.concatenate((a&31,b&31,c,h),axis=2).reshape(len(take),256).astype("f4")-16)
    return p,basis,center,d,r,np.concatenate(codes,axis=1)
def analysis():
    tick=time.monotonic()
    w,x,scores,dim,meta=read_inputs("qwen")
    n=len(w)
    ids=np.arange(7,n,32)
    with (work/"qwen25/qwen.gguf.dual").open("rb") as f:
        p,basis,o,d,rad,codes=load(f,n,dim,ids)
    B=unpack(basis,dim).astype("f8")
    original=unpack(w[ids],dim).astype("f8")
    xy=unpack(x,dim).astype("f8")
    origin=unpack(o,dim).astype("f8")
    v=((original-origin)@np.linalg.inv(B)).astype("f4").astype("f8")
    z=ggml(basis,x,dim).astype("f8")
    common=ggml(o,x,dim)[:,0].astype("f8")
    guard=p[0]*norm(xy)+p[1]*norm(z)+1e-5
    targets=scores[:,ids]
    cutoff=scores.max(1)
    ns=ModuleType("train")
    exec(compile(compact_module(),"train.py","exec"),ns.__dict__)
    scale,code=ns.projection_codes(v[:,:768],5)
    if np.any(d!=scale) or np.any(codes!=code):raise ValueError("loaded codes")
    rows=[]
    def report(name,center,uncertainty):
        pred=center+common[:,None]
        upper=pred+uncertainty+guard[:,None]
        active=upper>=cutoff[:,None]
        slack=(upper-targets).min()
        if slack<0:raise ValueError(name,slack)
        row=dict(method=name,queries=len(z),sampled_rows=len(ids),minimum_slack=round(slack,7),mean_guard=round(guard.mean(),6),
            mean_abs_err=round(np.abs(pred-targets).mean(),5),mean_radius=round(uncertainty.mean(),5),
            at_true_score_pct=round(100*active.mean(),5))
        rows.append(row)
        print(name,row["mean_radius"],row["at_true_score_pct"],flush=True)
    def encode(x):
        a=np.abs(x).max(1).astype("f4")/np.float32(127)
        return np.rint(x/a[:,None]).clip(-127,127).astype("f4"),a
    xq,dx=encode(z[:,:768])
    xx=(xq.astype("f8")*dx[:,None])
    r=codes.astype("f8")*d[:,None]
    pred=(xq@codes.T)*(dx[:,None]*d)
    qtail=norm(z[:,768:])
    tail=np.outer(qtail,norm(v[:,768:]))
    row_res=np.outer(norm(z[:,:768]),norm(v[:,:768]-r))
    input_res=np.outer(norm(z[:,:768]-xx),norm(r))
    radius=np.sqrt(qtail**2+norm(z[:,:768])**2/p[6]+norm(z[:,:768]-xx)**2/p[7])*1.000002
    report("stored768",pred,np.outer(radius.astype("f4"),rad))
    report("separate768",pred,tail+row_res+input_res)
    report("perfect768",z[:,:768]@v[:,:768].T,tail)
    report("exact_tail",pred+z[:,768:]@v[:,768:].T,row_res+input_res)
    xq,dx=encode(z)
    xx=xq.astype("f8")*dx[:,None]
    for bits in (4,5,6):
        scale,code=ns.projection_codes(v,bits)
        val=scale[:,None]*code
        pred=(xq@code.astype("f4").T)*(dx[:,None]*scale.astype("f4"))
        err=np.outer(norm(z),norm(v-val))+np.outer(norm(z-xx),norm(val))
        report(f"full{bits}",pred,err)
    save("qwen25-decomposition",rows)
    save("qwen25-radii",[dict(sampled_rows=len(ids),queries=len(z),weight_error=row_res.mean(),input_error=input_res.mean(),
           missing_columns=tail.mean(),rounding=guard.mean(),seconds=round(time.monotonic()-tick,4),peak_kib=peak())])
if __name__=="__main__":analysis()