"""Can cheap score features predict the short table width before loading it?"""
from prefix_width import fit_price,variants
from prefix_spectral import np,decode,read,root,stop,cost,evaluated,time,psutil,save
from prefix_export import projection,norm
from prefix_held_compare import summary
import sys
widths=np.array([128,160,192])
def measure(inputs):
    counts=np.empty((len(inputs),len(widths)),dtype=np.int32)
    ids=np.arange(stop)
    winners=[]
    for width,layout in variants():
        if width not in widths:continue
        column=int(np.where(widths==width)[0][0])
        for i,(v,u,t) in enumerate(evaluated(layout,inputs)):
            counts[i,column]=(cost(v,u,t,ids)[0]+1)*4
            if width==160:winners.append(t.argmax())
        print("width",width,"positions",len(inputs),flush=True)
    return counts,np.asarray(winners)
def features(inputs,training,winners):
    L=dict(np.load(root/"prefix160-spectral.npz"))
    order=np.argsort(-np.bincount(winners[:training],minlength=stop),kind="stable")[:128]
    raw=read("original")[L["row_to_token17"][order]]
    x=decode(inputs)
    scale=norm(x)
    scores=np.concatenate([projection(raw,inputs[start:start+64]) for start in range(0,len(inputs),64)])
    score=(scores-(x@L["shift17"])[:,None])/scale[:,None]
    return score,order

def thresholds(values,total):
    order=np.argsort(values,kind="stable")
    table=np.vstack((np.zeros(3),np.cumsum(total[order],axis=0)))
    changes=np.r_[0,np.where(np.diff(values[order])>0)[0]+1,len(values)]
    cuts=np.r_[-np.inf,values[order][changes[1:-1]],np.inf]
    table=table[changes]
    best=np.inf
    diff=table[:,2]-table[:,1]
    left=0
    for j in range(len(table)):
        if diff[j]<diff[left]:left=j
        v=diff[left]+table[j,1]+(table[-1,0]-table[j,0])
        if v<best:
            best=v
            a,b=cuts[left],cuts[j]
    return a,b

def evaluate(step):
    train=read("metric-train")[::step]
    valid=read("metric-validation")[::step]
    inputs=np.concatenate((train,valid))
    counts,wins=measure(inputs)
    score,order=features(inputs,len(train),wins)
    fixed,per_row=fit_price()
    cost_mat=(widths-160)[None,:]/32*12*(stop//4)+per_row*counts
    t=len(train)
    price=cost_mat[t:]
    original=price[:,1]
    const=original+fixed
    records=[]
    def report(name,selected,extra,a="",b=""):
        active=price[np.arange(len(selected)),selected]
        delta=active-original+extra
        item=dict(method=name,training=t,samples=len(selected),low=a,high=b,
             width128=(selected==0).sum(),width160=(selected==1).sum(),width192=(selected==2).sum(),
             estimated_feature_instructions=round(extra,1),estimated_mean_delta=round(delta.mean(),2),
             estimated_saved_pct=round(-100*delta.sum()/const.sum(),5),better=(delta<0).sum(),worse=(delta>0).sum(),
             worst_extra=round(delta.max(),2),best_saved=round(-delta.min(),2))
        if step==1:
            block=const.reshape(-1,64).sum(1)
            outcome=(const+delta).reshape(-1,64).sum(1)
            s=summary(name,block,outcome)
            item.update(better_docs=s["less"],worse_docs=s["more"],estimated_low_pct=s["lower_pct"],estimated_high_pct=s["upper_pct"])
        print(name,item["estimated_mean_delta"],item["estimated_saved_pct"],item["worse"],flush=True)
        records.append(item)
    report("best_with_full_information",price.argmin(axis=1),0.)
    for n in (4,8,16,32,64,128):
        predictor=score[:,:n].max(axis=1)
        a,b=thresholds(predictor[:t],cost_mat[:t])
        pick=np.where(predictor[t:]<a,2,np.where(predictor[t:]<b,1,0))
        report("top"+str(n),pick,per_row*n,a,b)
    save("prefix-spectral-dispatch-"+("trial" if step>1 else "validation")+".csv",records)
    if step==1:
        save("prefix-spectral-dispatch-inputs.csv",[dict(position=i,rows128=r[0],rows160=r[1],rows192=r[2],
            **{f"peak{n}":float(score[t+i,:n].max()) for n in (4,8,16,32,64,128)}) for i,r in enumerate(counts[t:])])
        save("prefix-spectral-dispatch-seed.csv",[dict(rank=i+1,row=int(j),count=int((wins[:t]==j).sum())) for i,j in enumerate(order)])
if __name__=="__main__":
    start=time.monotonic()
    evaluate(1 if "--all" in sys.argv else 8)
    print("seconds",round(time.monotonic()-start,3),"peak KiB",psutil.Process().memory_info().peak_wset//1024)
