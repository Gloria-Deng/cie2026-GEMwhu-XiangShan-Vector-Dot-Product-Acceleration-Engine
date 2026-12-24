"""Co-locate word rows which request later stages together. No change to the scoring rule."""
from pathlib import Path
import itertools,time,sys,os,random
os.environ["OPENBLAS_NUM_THREADS"]="1"
import numpy as np
from domain_fit import here,root,read,save,readcsv,unpack,samples,widths,usage
from balanced import blocks,qnorm,decode
n=49152
folder=root/"lane-order"

def batches(w,layout,raw):
    tr,code,s,info,guards=layout
    t=blocks(tr,raw)
    x=decode(raw)
    scale=np.max(np.abs(t[:,:512]),axis=1)/np.float32(127)
    q=np.rint(t[:,:512].astype("f8")/scale[:,None]).astype("i1")
    params={k:qnorm(x,t,*info[k][1:],q,scale,k,guards) for k in widths}
    for start in range(0,len(t),16):
        sl=slice(start,start+16)
        ref=blocks(w,tuple(a[sl] for a in raw))
        acc=np.zeros_like(ref)
        bounds=[]
        lo=0
        for k in widths:
            acc+=q[sl,lo:k].astype("f4")@code[:,lo:k].astype("f4").T
            y=acc*(s*scale[sl,None])
            if lo==0:seed=y
            lo=k
            qn,err=params[k]
            up=(y+qn[sl,None]*info[k][0])+err[sl,None]
            if np.any(up<ref):raise ValueError(("upper",start,k))
            bounds.append(up)
        yield start,ref,seed,bounds

def signatures(w,layout,count):
    db=read(str(samples/"calibration"))
    keep=np.linspace(0,len(db[0])-1,count,dtype=int)
    raw=tuple(a[keep] for a in db)
    bits=np.empty((3,count//8,n),np.uint8)
    for i,ref,seed,bounds in batches(w,layout,raw):
        threshold=ref.max(1,keepdims=True)
        for a,up in enumerate(bounds):
            bits[a,i//8:i//8+len(ref)//8]=np.packbits(up>=threshold,axis=0)
    return [int.from_bytes(row,"little") for row in bits.reshape(-1,n).T.copy()]

def organize(tags,count,radius,report='lane-cost'):
    from group_order import joint_order
    layouts,log=joint_order(tags,count,radius,usage)
    save(report,log,here)
    return layouts

from group_order import assess

def measure(w,layout,orders,test):
    if test:
        query=read(str(samples/"general/queries"))
        records=readcsv(here/"general-inputs.csv")
        positions=list(range(len(records)))
    else:
        query=read(str(samples/"queries"))
        positions=list(range(2,1024,4))
        query=tuple(a[positions] for a in query)
    values=[]
    for i,ref,score,upper in batches(w,layout,query):
        top=ref.argmax(1)
        bits=ref[np.arange(len(top)),top].view("u4")
        for label,p in orders.items():
            for t,(seed,a,b,e) in enumerate(assess(p,ref,score,upper)):
                j=positions[i+t]
                if test and label=="original":
                    check=tuple(int(records[j][k]) for k in ("id","bits","groups","first","second","exact"))
                    if check!=(top[t],bits[t],seed,a,b,e):raise ValueError((j,check))
                values.append(dict(order=label,position=j,category=records[j]["category"] if test else "validation",
                    id=top[t],bits=bits[t],seeds=seed,second=a,third=b,exact=e,
                    data=576*648+n*264+(a+b)*136+e*648,
                    estimate=1624576+16*(a+b)+95*e+110*seed))
    rows=[]
    for label in orders:
        for cat in (["all","story","facts","code","chinese","math"] if test else ["all"]):
            def subset(name):return [v for v in values if v["order"]==name and (cat=="all" or v["category"]==cat)]
            r=subset(label);old=subset("original")
            def avg(key):return round(float(np.mean([x[key] for x in r])),3)
            new=np.array([x["estimate"] for x in r])
            before=np.array([x["estimate"] for x in old])
            row=dict(order=label,category=cat,queries=len(r),second=avg("second"),third=avg("third"),exact=avg("exact"),
                read_pct=round(100*avg("data")/(n*648),5),estimate=avg("estimate"),
                saved_pct=round(float(100-100*new.sum()/before.sum()),5),improved=int(np.sum(new<before)),
                worst=int(new.max()),max_rows=max(x["exact"] for x in r),**usage())
            rows.append(row)
            if cat=="all":print(row,flush=True)
    tag="lane-eval" if test else "lane-pilot"
    save(tag,rows,here)
    save(tag+"-positions",values,here)
if __name__=="__main__":
    w=read("smol-q8")
    layout=unpack("reg01")
    folder.mkdir(exist_ok=True)
    if sys.argv[1:]:
        orders={p:np.fromfile(folder/(p+".bin"),"<u2") for p in ["original",*sys.argv[1:]]}
        measure(w,layout,orders,True)
    else:
        tags=signatures(w,layout,256)
        orders=organize(tags,256,layout[3][256][0])
        for name,p in orders.items():p.astype("<u2").tofile(folder/(name+".bin"))
        measure(w,layout,orders,False)
