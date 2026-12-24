"""Select one causal V-cache decision. Even documents fit it, odd documents are used once."""
from context_values import read_features,here,read,save,work,samples,observed,trim,root,np
from suffix_limit import table
import time,sys,os,psutil
from collections import Counter

def roll(acts,hits,price,ends,extra=None):
    count,n,num=acts.shape
    cost=np.zeros((count,n,num+1),dtype=np.float64)
    width=np.zeros_like(acts)
    take=np.zeros_like(acts)
    for t in reversed(range(num)):
        room=ends-t
        w=np.where(room<2,1,np.where((room<4)&(acts[:,:,t]==4),2,acts[:,:,t]))
        advance=np.where(room<=0,0,1+np.minimum(hits[:,:,t],w-1))
        width[:,:,t]=w
        take[:,:,t]=advance
        current=price[w]+(extra[:,:,t] if extra is not None else 0.)
        cost[:,:,t]=np.where(room>0,current+np.take_along_axis(cost,(t+advance)[:,:,None],axis=2)[:,:,0],0.)
    return cost[:,:,0],width,take

def cache_policy(x,sim,layer,action,cuts,cost_per,limit):
    k=x[:,:,0]
    default=np.where(k>=10,4,np.where(k>=4,2,1)).astype("i2")
    regular=x[:,:,2]
    if action=="fixed":
        return default[None],regular[None],None
    baseline=(k<4) if action!="rescue" else (k<10)
    anchor=action in ("best","rescue")
    channel=1 if anchor else 0
    similarity=sim[:,:,layer,channel]
    proposed=sim[:,:,layer,4].astype("i2") if anchor else regular
    pick=(similarity[None]>=cuts[:,None,None])&baseline[None]
    if action=="best2":pick&=(k>=2)[None]
    if action=="vote":pick&=(sim[:,:,layer,2]==x[:,:,1])[None]
    w=np.where(pick,limit,default[None])
    hit=np.where(pick,proposed[None],regular[None])
    add=(cost_per*baseline*(similarity>=-1.001))[None]
    return w,hit,add
def cases(x,sim,trimmed,method,price,layer,cuts,wide,extra,clamp):
    n=x.shape[0]
    ends=(trimmed-1 if clamp else np.full(n,63)).astype('i2')
    actions,hits,addition=cache_policy(x,sim,layer,method,cuts,extra,wide)
    value,width,take=roll(actions,hits,price,ends,addition)
    return value,ends,width,take
def select(data,price):
    x,sim,kept=data
    records=[]
    cuts=np.round(np.r_[np.arange(.30,.951,.05),.975,.99],5)
    for method in ("fixed","longest","best2","vote","best","rescue"):
        results=[]
        for layer in ([0] if method=="fixed" else range(60)):
            for wide in ([2] if method=="fixed" else [4] if method=="rescue" else [2,4]):
                this=np.array([1.]) if method=="fixed" else cuts
                if method=="fixed":extra=0.
                else:extra=0.00015 if method in ("best","rescue","vote") else 0.00008
                full,ends,*_=cases(*data,method,price,layer,this,wide,extra,False)
                short,left,*_=cases(*data,method,price,layer,this,wide,extra,True)
                sums=np.stack([(full[:,i::2].sum(1)/ends[i::2].sum()+short[:,i::2].sum(1)/left[i::2].sum())/2
                         for i in range(2)],axis=1)
                for j,t in enumerate(this):
                    results.append(dict(method=method,layer=layer%30,center=layer//30,cos=round(float(t),5),
                      width=wide,assumed_extra=extra,objective=round(float(sums[j].mean()),8),
                      story=round(float(sums[j,0]),8),cqa=round(float(sums[j,1]),8),
                      train=round(float(100*(1-full[j].sum()/ends.sum())),6),
                      short=round(float(100*(1-short[j].sum()/left.sum())),6)))
        records+=sorted(results,key=lambda r:(r["objective"],r["center"],-r["cos"]))[:1]
        print(records[-1],flush=True)
    return sorted(records,key=lambda r:r["objective"])
def report(data,docs,price,r,split,clamp):
    feature=int(r["layer"])+30*int(r["center"])
    value,ends,width,take=cases(*data,r["method"],price,feature,np.array([float(r["cos"])]),
                               int(r["width"]),float(r["assumed_extra"]),clamp)
    out=[]
    for row,doc in enumerate(docs):
        n=ends[row];t=0;c=Counter()
        while t<n:
            w,kept=int(width[0,row,t]),int(take[0,row,t])
            c[w]+=1
            c["drafted"]+=w-1
            c["accepted"]+=kept-1
            c["rejects"]+=(w>kept)
            t+=kept
        out.append(dict(doc=doc,source="story" if doc<64 else "cqa",split=split,clamp=int(clamp),
           method=r["method"],tokens=n,single=c[1],two=c[2],four=c[4],drafted=c["drafted"],accepted=c["accepted"],
           rejects=c["rejects"],equiv=round(float(value[0,row]),8)))
    return out
def summarize(records,chosen):
    rng=np.random.default_rng(1811)
    summary=[]
    for split in ("even","odd"):
        for crop in (0,1):
            for source in ("all","story","cqa"):
                sub=[r for r in records if r["split"]==split and r["clamp"]==crop and (source=="all" or source==r["source"])]
                if not sub:continue
                for method in dict.fromkeys(r["method"] for r in sub):
                    ref=[r for r in sub if r["method"]=="fixed"]
                    rows=[r for r in sub if r["method"]==method]
                    cost=np.array([v["equiv"] for v in rows])
                    length=np.array([v["tokens"] for v in rows])
                    diff=np.array([v["equiv"] for v in ref])-cost
                    splits=[[j for j,v in enumerate(rows) if v["source"]==s] for s in ("story","cqa")]
                    picks=np.hstack([rng.choice(g,size=(5000,len(g))) for g in splits if g])
                    interval=100*diff[picks].sum(1)/length[picks].sum(1)
                    summary.append(dict(split=split,clamp=crop,source=source,method=method,chosen=int(method==chosen),
                         docs=len(cost),proposed=sum(r["drafted"] for r in rows),accepted=sum(r["accepted"] for r in rows),
                         rejections=sum(r["rejects"] for r in rows),slower=int((cost>length+1.e-7).sum()),
                         saved_pct=round(100*(1-cost.sum()/length.sum()),6),delta_pp=round(100*diff.sum()/length.sum(),6),
                         low_pp=round(np.quantile(interval,.025),5),high_pp=round(np.quantile(interval,.975),5)))
    return summary
def doc_list(offset):return [j for i in range(offset,64,2) for j in (i,i+64)]
if __name__=="__main__":
    start=time.perf_counter()
    p=psutil.Process()
    p.nice(psutil.BELOW_NORMAL_PRIORITY_CLASS)
    test="--test" in sys.argv
    c=table("eight")
    price=np.array([0.,1.,c[2],0.,c[4]])
    if test:
        choices=read(here/"context-choices.csv")
    else:
        choices=select(read_features(doc_list(0)),price)
        save("context-choices.csv",choices)
    records=[]
    for index in range(2 if test else 1):
        docs=doc_list(index)
        data=read_features(docs)
        for method in choices:
            for crop in (False,True):
                records+=report(data,docs,price,method,["even","odd"][index],crop)
    save("context-docs.csv",records)
    save("context-summary.csv",summarize(records,choices[0]["method"]))
    print("seconds",round(time.perf_counter()-start,3),"peak",p.memory_info().peak_wset//1024)
