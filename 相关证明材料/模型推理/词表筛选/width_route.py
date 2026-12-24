"""How much can be gained by choosing one prefix length per activation, before reading any output rows?"""
from width_pilot import extra_cost
from stream_basis import expand
from rotate_rows import smol
from lane_order import here,save,usage,n,samples,read,folder,decode,blocks,qnorm,np
from balanced import norms
import psutil,sys,time
initial=(128,160,192,224,256,288,320)
suffix=(384,512)
def values(w,layout,raw,order,price):
    tr,codes,s,info,guards=layout
    x=decode(raw)
    t=blocks(tr,raw)
    scale=np.max(np.abs(t[:,:512]),axis=1)/np.float32(127)
    q=np.rint(t[:,:512].astype("f8")/scale[:,None]).astype("i1")
    stages=initial+suffix
    params={k:qnorm(x,t,*info[k][1:],q,scale,k,guards) for k in stages}
    features={f"tail{k}":params[k][0]/np.sqrt(norms(t.astype("f8"))) for k in stages}
    features["norm"]=np.sqrt(norms(x))
    features["outlier"]=scale/np.sqrt(norms(t.astype("f8")))
    features["spread"]=np.sqrt(norms(t.astype("f8")))/features["norm"]
    series={k:[] for k in initial}
    for base in range(0,len(t),16):
        sl=slice(base,base+16)
        ref=blocks(w,tuple(v[sl] for v in raw))[:,order]
        val=ref.reshape(len(ref),-1,4).max(2)
        prior=np.full_like(val,-np.inf)
        np.maximum.accumulate(val[:,:-1],axis=1,out=prior[:,1:])
        match={}
        upper={}
        dot=np.zeros_like(ref)
        lo=0
        for k in stages:
            dot+=q[sl,lo:k].astype("f4")@codes[order,lo:k].astype("f4").T
            lo=k
            approx=dot*(s[order]*scale[sl,None])
            radius,err=params[k]
            bound=approx+radius[sl,None]*info[k][0][order]+err[sl,None]
            if np.any(bound<ref):raise ValueError(base,k)
            upper[k]=bound.reshape(len(ref),-1,4).max(2)
            if k in initial:match[k]=approx.reshape(len(ref),-1,4).argmax(1)
        for k in initial:
            group=match[k]
            ids=np.arange(len(ref))[:,None]
            picked=np.zeros_like(val,dtype=bool)
            picked[ids,group]=True
            count=4*picked.sum(1)
            threshold=np.maximum(prior,val[ids,group].max(1)[:,None])
            take=(~picked)&(upper[k]>=threshold)
            y=4*take.sum(1)
            take&=upper[384]>=threshold
            z=4*take.sum(1)
            e=4*(take&(upper[512]>=threshold)).sum(1)+count
            if price=="memory":
                cost=576*648+n*(k+8)+(392-k)*y+136*z+e*648
            else:
                reload=max(0,(256-k)//32)*2*y/4
                cost=1624576+(k-256)*12*n//128+extra_cost(384-k)*y+16*z+95*e+110*(count//4)+reload
            series[k].extend(cost)
    return features,np.asarray(list(series.values())).T
def train(features,cost):
    best=None
    for name,x in features.items():
        for t in np.quantile(x,np.arange(.1,.91,.025)):
            left=x<=t
            right=~left
            a,b=[cost[i].sum(0) for i in (left,right)]
            key=(a.min()+b.min(),name,t,a.argmin(),b.argmin())
            if best is None or key<best:best=key
    return best
def measure(feature,cost,rule,split,price,fixed):
    _,name,t,a,b=rule
    pick=np.where(feature[name]<=t,a,b)
    ref=cost[:,initial.index(256)]
    rows=[]
    for kind,path in (("static",cost[:,fixed]),("one_cut",cost[np.arange(len(pick)),pick]),("knowing_all",cost.min(1))):
        rows.append(dict(goal=price,set=split,queries=len(cost),method=kind,fixed_width=initial[fixed],
           feature=name,boundary=t,low_width=initial[a],high_width=initial[b],low=int((feature[name]<=t).sum()),
           default=round(ref.mean(),4),estimate=round(path.mean(),4),saved_pct=round(100*(1-path.mean()/ref.mean()),5),
           worst=int(max(path)),more=int((path>ref).sum()),**usage()))
        print(kind,rows[-1]["saved_pct"],rows[-1]["feature"],initial[a],initial[b],flush=True)
    return rows
def main():
    psutil.Process().nice(psutil.BELOW_NORMAL_PRIORITY_CLASS)
    w=smol()
    train_set=tuple(a[2:1024:4] for a in read(str(samples/"queries")))
    check=tuple(a[1:1024:4] for a in read(str(samples/"queries")))
    order=np.fromfile(folder/"rotated.bin","<u2")
    layout,_=expand("had256",initial+suffix,tuple(a[:1] for a in train_set))
    out=[]
    for target in ("instructions","memory"):
        feature,cost=values(w,layout,train_set,order,target)
        fixed=cost.sum(0).argmin()
        rule=train(feature,cost)
        out+=measure(feature,cost,rule,"fit",target,fixed)
        for name,raw in [("other_offsets",check)]:
            out+=measure(*values(w,layout,raw,order,target),rule,name,target,fixed)
        save("width-route",out,here)
if __name__=="__main__":main()
