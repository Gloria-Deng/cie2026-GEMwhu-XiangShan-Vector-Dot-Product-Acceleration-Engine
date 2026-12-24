"""Reconstruct extra prefix radii from the stored quantized basis, processing 512 rows at a time."""
from pathlib import Path
from lane_order import samples,root,read,n,np,usage
from balanced import decode,blocks,norms
from domain_fit import unpack
from residual_screen import half_up

def chunks(path,count=512):
    with open(path,"rb") as f:
        while data:=f.read(count*612):
            rows=np.frombuffer(data,"u1").reshape(-1,18,34)
            yield rows[:,:,:2].copy().view("<f2")[:,:,0].astype("f4"),rows[:,:,2:].view("i1").astype("f4")
def prefix_moments(data,sizes):
    squares=np.sum(data.reshape(len(data),-1,32)**2,axis=2)
    partial=np.cumsum(squares,axis=1)
    return partial[:,np.asarray(sizes)//32-1].T

def expand(label,sizes,raw,*,layout=None,mean=None):
    tr,code,s,info,guards=unpack(label) if layout is None else layout
    c=decode(tr).T
    inv=np.linalg.inv(c)
    moments=np.zeros((3,len(sizes)))
    for train in chunks(samples/"calibration.bin"):
        z=blocks(tr,train).astype("f8")
        z/=np.linalg.norm(z,axis=1,keepdims=True)
        col=z[:,:512]
        d=half_up(np.max(np.abs(col),axis=1)/127)
        err=col-np.rint(col/d[:,None])*d[:,None]
        seen=prefix_moments(col,sizes)
        moments[0]+=seen.sum(1)
        moments[1]+=(norms(z)[None,:]-seen).sum(1)
        moments[2]+=prefix_moments(err,sizes).sum(1)
    weights=np.empty((3,len(sizes),n))
    reference=np.empty((len(raw[0]),n),"f4")
    start=0
    for w in chunks(root/"smol-q8.bin"):
        end=start+len(w[0])
        sl=slice(start,end)
        reference[:,sl]=blocks(w,raw)
        centered=decode(w)
        if mean is not None:centered-=decode(mean)
        r=(centered@inv.T).astype("f4").astype("f8")
        prefix=r[:,:512]
        approx=code[sl].astype("f8")*s[sl,None]
        weights[0,:,sl]=norms(r)[None,:]-prefix_moments(prefix,sizes)
        weights[1,:,sl]=prefix_moments(prefix-approx,sizes)
        weights[2,:,sl]=prefix_moments(approx,sizes)
        start=end
    for j,k in enumerate(sizes):
        total,left,err=moments[:,j]
        tail,ew,pw=weights[:,j]
        a=np.sqrt(total/ew.mean()*tail.mean()/left)
        b=np.sqrt(err/pw.mean()*tail.mean()/left)
        rad=half_up(np.sqrt(tail+a*ew+b*pw)).astype("f4")
        if k in info:
            if not np.array_equal(rad,info[k][0]) or not np.allclose([a,b],info[k][1:],rtol=1.e-9,atol=1.e-12):
                raise ValueError(label,k,"reconstruction")
        else:info[k]=rad,a,b
    return (tr,code,s,info,guards),reference
