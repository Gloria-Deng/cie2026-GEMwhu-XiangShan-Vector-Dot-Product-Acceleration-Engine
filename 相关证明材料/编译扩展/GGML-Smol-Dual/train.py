"""Build a three-stage Q8_0 index from GGUF weights and final-layer inputs."""
from pathlib import Path
import argparse,struct,time,zlib
import numpy as np
import gguf
widths=(256,384,512)

def decode(x):
    return (x[0][:,:,None]*x[1]).reshape(len(x[0]),-1).astype("f8")

def norms(w):
    return np.einsum("ij,ij->i",w,w)

def half_up(a):
    return np.nextafter(a.astype("f2"),np.float16(np.inf)).astype("f8")

def matrices(w,train,regularization=1.e-4):
    x=decode(train);x/=np.sqrt(norms(x))[:,None]
    b=x.T@x/len(x)
    d,q=w
    a=np.zeros_like(b)
    for j in range(0,len(d),1024):
        r=decode((d[j:j+1024],q[j:j+1024]))
        a+=r.T@r
    a/=len(d)
    a/=np.trace(a);b/=np.trace(b)
    shrink=regularization*np.eye(576)/576
    d,u=np.linalg.eigh(a+shrink)
    h=(u*np.sqrt(d))@u.T
    values,v=np.linalg.eigh(h@(b+shrink)@h)
    return ((h@v)*np.power(values,-.25))[:,::-1]

def pack(c):
    t=c.T.reshape(-1,18,32)
    d=half_up(np.max(np.abs(t),axis=2)/127)
    q=np.clip(np.rint(t/d[:,:,None]),-127,127).astype("f4")
    matrix=(d[:,:,None]*q).reshape(576,576).T
    return matrix,(d.astype("f4"),q)

def blocks(w,raw):
    d,q=w;dx,z=raw
    y=np.zeros((len(z),len(d)),"f4")
    for k in range(18):
        dot=np.ascontiguousarray(z[:,k])@np.ascontiguousarray(q[:,k]).T
        y+=dot*(dx[:,k,None]*d[None,:,k])
    return y

def fit(w,train,width=448,regularization=1.e-4):
    c,transform=pack(matrices(w,train,regularization))
    ci=np.linalg.inv(c)
    z=blocks(transform,train).astype("f8")
    z/=np.linalg.norm(z,axis=1,keepdims=True)
    n=len(w[0]);r=np.empty((n,576),"f4");maxw=0.
    for j in range(0,n,1024):
        part=decode(tuple(y[j:j+1024] for y in w))
        r[j:j+len(part)]=part@ci.T
        maxw=max(maxw,np.sqrt(norms(part).max()))
    rr=np.einsum("ij,ij->i",r,r,dtype="f8")
    guards=np.array([2.e-6*(maxw+np.linalg.norm(c)*np.sqrt(rr.max())),1.e-6*np.sqrt(rr.max())])
    return transform,r,rr,z,guards

def encode(data,k,limit):
    s=half_up(np.max(np.abs(data[:,:k]),axis=1)/limit)
    code=np.empty((len(s),k),"i1")
    for j in range(0,len(data),2048):
        sl=slice(j,j+2048)
        code[sl]=np.rint(data[sl,:k]/s[sl,None])
    return code,s

def data_for(r,rr,z,widths,limit):
    length=max(widths)
    w,s=encode(r,length,limit)
    q,t=encode(z,length,127)
    params={}
    for k in widths:
        ew=np.empty(len(r));pw=np.empty_like(ew);tail=np.empty_like(ew)
        for j in range(0,len(r),2048):
            sl=slice(j,j+2048)
            u=r[sl,:k].astype("f8")
            v=w[sl,:k]*s[sl,None]
            ew[sl]=norms(u-v);pw[sl]=norms(v);tail[sl]=rr[sl]-norms(u)
        a2=np.sqrt(norms(z[:,:k]).mean()/ew.mean()*tail.mean()/norms(z[:,k:]).mean())
        b2=np.sqrt(norms(z[:,:k]-q[:,:k]*t[:,None]).mean()/pw.mean()*tail.mean()/norms(z[:,k:]).mean())
        rad=half_up(np.sqrt(tail+a2*ew+b2*pw))
        params[k]=(rad,a2,b2)
    return w,s,params

def build(w,training,regularization=1.e-4,widths=(192,224,256,288,320,384,448,512)):
    transform,r,rr,z,guards=fit(w,training,regularization=regularization)
    c=decode(transform).T
    dist=max(np.sqrt(norms(decode(tuple(v[j:j+1024] for v in w))-r[j:j+1024]@c.T)).max() for j in range(0,len(r),1024))
    guards[0]+=dist+1.e-9;guards[1]*=3
    code,s,info=data_for(r,rr,z,widths,127)
    return transform,code,s.astype("f4"),info,guards

def package(model, params, basis, stages, weights):
    reader = gguf.GGUFReader(model)
    names = {t.name: t for t in reader.tensors}
    w = names.get("output.weight", names["token_embd.weight"])
    if w.tensor_type != gguf.GGMLQuantizationType.Q8_0 or tuple(w.shape) != (576, 49152):
        raise ValueError("expected a 49152 by 576 Q8_0 output")
    raw = w.data.reshape(-1)
    if not np.array_equal(weights.reshape(-1), raw):
        raise ValueError("model and projection use different Q8_0 weights")
    path = Path(str(model) + ".dual")
    with path.open("wb") as out:
        out.write(struct.pack("<8sII", b"GEMwhu3", zlib.crc32(raw), 576))
        np.asarray(params, "<f8").reshape(8).tofile(out)
        np.asarray(basis, "u1").reshape(576, 18, 34).tofile(out)
        for k, (s, r, codes) in zip((256, 128, 128), stages):
            q = np.ascontiguousarray(codes, "i1").reshape(49152, k)
            corr = -128 * q.sum(axis=1, dtype=np.int32)
            meta = np.empty((12288, 3, 4), "<f4")
            meta[:, 0] = s.reshape(-1, 4)
            meta[:, 1] = r.reshape(-1, 4)
            meta.view("<i4")[:, 2] = corr.reshape(-1, 4)
            meta.tofile(out)
            q.tofile(out)
    print(path, path.stat().st_size)

def decode_blocks(a):
    blocks=a.reshape(-1,18,34)
    d=blocks[:,:,:2].copy().view("<f2")[:,:,0].astype("<f4")
    return d,blocks[:,:,2:].view("i1").astype("<f4")

def export(model,database,regularization):
    names={t.name:t for t in gguf.GGUFReader(model).tensors}
    w=names.get("output.weight",names["token_embd.weight"])
    if w.tensor_type!=gguf.GGMLQuantizationType.Q8_0 or tuple(w.shape)!=(576,49152):
        raise ValueError("expected a 49152 by 576 Q8_0 output")
    raw=decode_blocks(np.fromfile(database,"u1"))
    tr,code,s,info,guards=build(decode_blocks(w.data),raw,regularization,widths)
    d,q=tr
    params=[*guards,*[v for k in widths for v in info[k][1:]]]
    radii=[info[k][0] for k in widths]
    basis=np.empty((576,18,34),"u1")
    basis[:,:,:2].view("<f2")[:,:,0]=d
    basis[:,:,2:].view("i1")[:]=q
    segments=((s,radii[i],code[:,lo:hi]) for i,(lo,hi) in enumerate(zip((0,256,384),widths)))
    package(model,params,basis,segments,w.data)

if __name__=="__main__":
    parser=argparse.ArgumentParser()
    parser.add_argument("model",type=Path)
    parser.add_argument("calibration",type=Path)
    parser.add_argument("--regularization",type=float,default=.01)
    args=parser.parse_args()
    start=time.monotonic()
    export(args.model,args.calibration,args.regularization)
    print(f"elapsed={time.monotonic()-start:.3f}")
