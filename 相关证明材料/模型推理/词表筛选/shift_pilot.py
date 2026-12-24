"""Keep each exact row, move only the origin used for the projected bounds."""
from rotate_rows import smol
from lane_order import n,folder,samples,usage,assess,save,here,read,readcsv,blocks,qnorm,decode,organize
from domain_fit import unpack
import struct,numpy as np,sys,math,time,gc
R=576
root=folder.parent.parent/"gemwhu-final27/transfer"
def view(buf):
    data=buf.reshape(-1,18,34)
    return data[:,:,:2].copy().view("<f2")[:,:,0].astype("f4"),data[:,:,2:].view("i1").astype("f4")
def load(label):
    if label=="unchanged":return (*unpack("had256"),None)
    path=root/("smol-u8-"+label)/"smol.gguf.dual"
    with path.open("rb") as f:
        magic,_,dim=struct.unpack("<8sII",f.read(16))
        if magic.rstrip(b"\0")!=b"GWcode8" or dim!=R:raise ValueError(magic)
        p=np.fromfile(f,"<f8",8)
        tr=view(np.fromfile(f,"u1",R*612))
        ks=struct.unpack("<3I",f.read(12))
        ctr=view(np.fromfile(f,"u1",612))
        code=np.empty((n,ks[-1]),"i1")
        info={}
        for i,(a,b) in enumerate(zip((0,*ks),ks)):
            meta=np.fromfile(f,"<f2",n*2).reshape(-1,2,4)
            if not i:s=meta[:,0].ravel().astype("f4")
            elif not np.array_equal(s,meta[:,0].ravel()):raise ValueError(b)
            info[b]=(meta[:,1].ravel().astype("f4"),*p[2+i*2:4+i*2])
            raw=np.fromfile(f,"u1",n*(b-a)).reshape(n,-1)
            code[:,a:b]=(raw^128).view("i1")
        if f.read(1):raise ValueError("layout")
    return tr,code,s,info,p[:2],ctr
def batches(w,layout,raw):
    tr,code,s,info,guards,ctr=layout
    t=blocks(tr,raw)
    x=decode(raw)
    width=code.shape[1]
    scale=np.max(np.abs(t[:,:width]),axis=1)/np.float32(127)
    q=np.rint(t[:,:width].astype("f8")/scale[:,None]).astype("i1")
    params={k:qnorm(x,t,*v[1:],q,scale,k,guards) for k,v in info.items()}
    if ctr is not None:
        shift=blocks(ctr,raw)[:,0].astype("f8")
        delta=np.sqrt(np.sum(x*x,axis=1))*guards[0]+np.sqrt(np.sum(t.astype("f8")**2,axis=1))*guards[1]+1e-5
        shift=(delta+shift).astype("f4")
    for start in range(0,len(t),16):
        sl=slice(start,start+16)
        ref=blocks(w,tuple(a[sl] for a in raw))
        acc=np.zeros_like(ref)
        bounds=[]
        lo=0
        for k in info:
            acc+=q[sl,lo:k].astype("f4")@code[:,lo:k].astype("f4").T
            y=acc*(s*scale[sl,None])
            if lo==0:seed=y
            lo=k
            qn,err=params[k]
            up=(y+qn[sl,None]*info[k][0])+(err if ctr is None else shift)[sl,None]
            if np.any(up<ref):raise ValueError(("upper",start,k))
            bounds.append(up)
        yield start,ref,seed,bounds
def score(layout,quantities):
    a,b,c=layout[3]
    groups,x,y,exact,index=quantities.T
    cost=1624576+(a-256)*12*n/128+(16+10*((b-a-128)//32)/4)*x+(16+10*((c-b-128)//32)/4)*y+95*exact+110*groups
    read_B=576*648+n*(a+8)+x*(b-a+8)+y*(c-b+8)+exact*648+index
    if layout[-1] is not None:
        cost+=404
        read_B+=4*648
    return cost,read_B
def trial(label,w,layout,orders,raw):
    values={k:[] for k in orders}
    margin=np.full(3,np.inf)
    for i,ref,seed,upper in batches(w,layout,raw):
        margin=np.minimum(margin,[np.min(top-ref) for top in upper])
        for name,order in orders.items():
            values[name].append(assess(order,ref,seed,upper,True))
    for key,x in values.items():
        scores=np.concatenate(x)
        costs,memory=score(layout,scores)
        avg=scores.mean(0)
        yield dict(layout=label,order=key,positions=len(scores),groups=round(avg[0],4),second=round(avg[1],4),third=round(avg[2],4),
            exact=round(avg[3],4),estimate=round(costs.mean(),3),p95=int(np.sort(costs)[math.ceil(.95*len(costs))-1]),
            maximum=int(costs.max()),read_B=round(memory.mean(),3),min_slack=round(float(min(margin)),7),**usage())
def main():
    import psutil
    psutil.Process().nice(psutil.BELOW_NORMAL_PRIORITY_CLASS)
    w=smol()
    orders={k:np.fromfile(folder/(k+".bin"),"<u2") for k in ["original","rotated"]}
    raw=tuple(a[2:1024:4] for a in read(str(samples/"queries")))
    report=[]
    for arg in sys.argv[1:]:
        layout=load(arg)
        for row in trial(arg,w,layout,orders,raw):
            print(row,flush=True)
            report.append(row)
        save("shift-pilot",report,here)
        del layout
        gc.collect()
if __name__=="__main__":main()
