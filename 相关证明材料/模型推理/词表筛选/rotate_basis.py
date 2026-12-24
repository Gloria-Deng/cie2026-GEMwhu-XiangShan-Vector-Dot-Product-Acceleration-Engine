"""Reduce the quantization term of the exact bound by redistributing peaks inside each prefix."""
import os
os.environ["OPENBLAS_NUM_THREADS"]="1"
import sys,gc
from lane_order import batches,assess,folder,read,np,n,here,samples,save,usage
from domain_fit import pack,unpack,widths
from dual_basis import matrices
from late_score import build

def rotate(c,size,seed=17,cuts=(256,384,512)):
    out=c.copy()
    rng=np.random.default_rng(seed)
    for start,end in zip((0,*cuts[:-1]),cuts):
        width=min(size,end-start)
        h=np.ones((1,1))
        while len(h)<width:h=np.block([[h,h],[h,-h]])
        h/=np.sqrt(width)
        for i in range(start,end,width):
            sign=rng.choice([-1.,1.],size=width)
            out[:,i:i+width]=(c[:,i:i+width]*sign)@h
    return out

def probe(w,layout,q,perms,name):
    result={k:[] for k in perms}
    low=[np.inf]*3
    for i,ref,seed,upper in batches(w,layout,q):
        for s,up in enumerate(upper):low[s]=min(low[s],float(np.min(up-ref)))
        for tag,p in perms.items():result[tag].append(assess(p,ref,seed,upper))
    rows=[]
    for tag,v in result.items():
        seeds,a,b,e=np.vstack(v).T
        work=1624576+16*(a+b)+95*e+110*seeds
        fetched=576*648+n*264+(a+b)*136+e*648
        def avg(x):return round(float(x.mean()),4)
        row=dict(name=name,groups=tag,count=len(seeds),second=avg(a),third=avg(b),exact=avg(e),mean=avg(work),
             p95=sorted(work)[int(np.ceil(len(work)*.95))-1],worst=max(work),bytes=avg(fetched),
             scale=avg(layout[2]),mean_r1=avg(layout[3][256][0]),mean_r3=avg(layout[3][512][0]),
             slack1=low[0],slack2=low[1],slack3=low[2],**usage())
        rows.append(row)
        print(name,tag,row["mean"],row["second"],row["exact"],row["seconds"],flush=True)
    return rows

def run(names):
    w=read("smol-q8")
    queries=tuple(a[2:1024:4] for a in read(str(samples/"queries")))
    training=read(str(samples/"calibration"))
    orders={k:np.fromfile(folder/(k+".bin"),"<u2") for k in ["original","joint8"]}
    report=probe(w,unpack("reg01"),queries,orders,"reg01")
    c=matrices(w,training,.01)
    for size in names:
        label=f"had{size}"
        layout=build(w,training,.01,widths,basis=rotate(c,size))
        pack(label,layout)
        report+=probe(w,layout,queries,orders,label)
        save("rotation-pilot",report,here)
        del layout
        gc.collect()
if __name__=="__main__":run(list(map(int,sys.argv[1:])) or [256,64,16])
