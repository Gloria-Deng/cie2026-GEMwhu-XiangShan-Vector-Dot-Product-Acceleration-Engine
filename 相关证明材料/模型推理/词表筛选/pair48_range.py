"""How far can the existing packed pair accumulate without changing a single Q4 or Q8 code?"""
from pathlib import Path
import csv,os,time
import numpy as np
here=Path(__file__).resolve().parent
root=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
base=root/"gemwhu-final17/lane-order"
words=base/"linear48-weave4-tail64"
datasets={"continuation":base/"rotated/late-rotate-all.x","articles":root/"gemwhu-final27/wiki/smol-test.bin"}

def codes(path):
    q=np.fromfile(words/"basis.q","i1").reshape(-1,18,8,4,4).transpose(0,3,1,2,4).reshape(-1,18,32)
    d=np.fromfile(words/"basis.d","<f4").reshape(-1,18,4).transpose(0,2,1).reshape(-1,18)
    m=np.memmap(path,"u1","r").reshape(-1,18,34)
    out=[]
    for off in range(0,len(m),96):
        a=m[off:off+96]
        x=a[:,:,2:].view("i1").astype("f4")
        s=a[:,:,:2].copy().view("<f2")[:,:,0].astype("f4")
        y=np.zeros((len(x),len(q)),"f4")
        for i in range(18):
            dot=np.ascontiguousarray(x[:,i])@q[:,i].astype("f4").T
            y+=dot*(s[:,i,None]*d[None,:,i])
        scale=np.max(np.abs(y[:,:512]),axis=1).astype("f4")/np.float32(127)
        scale[scale==0]=1
        out.append(np.rint(y[:,:512].astype("f8")/scale[:,None]).astype("i2"))
    return np.vstack(out)

def safe(a):
    pos=np.maximum(a,0).sum(axis=1)
    neg=-np.minimum(a,0).sum(axis=1)
    return (7*pos+8*neg<=32767)&(8*pos+7*neg<=32768)

def check(name,path):
    v=codes(path)
    for width in (256,384,512):
        sums=np.abs(v[:,:width]).sum(axis=1)
        for group in (width,192,128,96,64,32):
            if group>width:continue
            valid=np.logical_and.reduce([safe(v[:,i:min(width,i+group)]) for i in range(0,width,group)])
            pair=valid[:len(valid)//2*2].reshape(-1,2).all(axis=1)
            yield dict(dataset=name,columns=width,segment=group,inputs=len(v),valid=int(valid.sum()),
                       pairs=len(pair),pair_safe=int(pair.sum()),percent=round(100*pair.mean(),4),
                       median=int(np.median(sums)),max_l1=int(sums.max()))
            if valid.all():break

def weight_energy():
    branches=[]
    for name,n in (("head",256),("part",128),("end",128)):
        x=np.memmap(base/"linear48"/(name+".q"),"u1","r").reshape(-1,n//8,4,4)
        energy=np.empty((len(x),4,n//8),dtype="i2")
        for j in range(0,len(x),512):
            s=slice(j,j+512)
            tile=x[s].astype("i2")
            a=(tile&15)-8
            b=(tile>>4)-8
            energy[s]=(a*a+b*b).sum(axis=3).transpose(0,2,1)
        branches.append(energy.reshape(-1,n//8))
    return np.hstack(branches)

def compute_intervals():
    inputs={k:codes(v) for k,v in datasets.items()}
    w=weight_energy()
    table=[]
    for steps in ((256,),(128,256),(112,256),(96,256),(384,),(192,384),(160,384),
                  (128,256,384),(512,),(256,512),(160,320,512),(128,256,384,512)):
        for corpus,a in inputs.items():
            valid=np.ones(len(a),bool)
            limit=[]
            worst=[]
            first=0
            for last in steps:
                ww=w[:,first//8:last//8].sum(axis=1)
                xx=(a[:,first:last].astype("i4")**2).sum(axis=1)
                limit.append((32768**2-1)//int(ww.max()))
                worst.append(int(ww.max()))
                valid&=xx<=limit[-1]
                first=last
            pair=valid[:len(valid)//2*2].reshape(-1,2).all(axis=1)
            table.append(dict(dataset=corpus,columns=steps[-1],ends=" ".join(map(str,steps)),
                w2_max=" ".join(map(str,worst)),max_x2=" ".join(map(str,limit)),inputs=len(a),valid=int(valid.sum()),
                pairs=len(pair),pair_safe=int(pair.sum()),percent=round(100*pair.mean(),4)))
    with (here/"pair48-norm.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=table[0]);w.writeheader();w.writerows(table)

if __name__=="__main__":
    t=time.perf_counter()
    data=[r for name,path in datasets.items() for r in check(name,path)]
    with (here/"pair48-range.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=data[0]);w.writeheader();w.writerows(data)
    compute_intervals()
    print(f"{time.perf_counter()-t:.3f} s")
