"""Learn mixed-width sections with one shared quantization of each activation."""
from prefix_spectral import (np,read,root,decode,quant_basis,recode,stop,mixed,bases,
                             evaluated,time,psutil,save,norm)
from prefix_export import projection,query_codes
from prefix_width import fit_price
import sys
groups=stop//4

def prepare(block,high):
    old=dict(np.load(root/"prefix160-spectral.npz"))
    w=decode(read("original")[old["row_to_token17"][:stop]])
    if block==160:
        B=old["direction17"]
    else:
        parent=dict(np.load(root/"prefix160-balanced.npz"))
        source=decode(read("original")[parent["row_to_token17"][:stop]])
        A=next(v for name,v in bases(parent,source) if name=="balanced")
        A[:block]=mixed(block)@A[:block]
        for i in range(block,high,32):
            A[i:i+32]=mixed(32)@A[i:i+32]
        B=quant_basis(A)
    return {n:recode(old,B,w,n) for n in range(32,high+1,32)}

def unpack(L):
    q=L["coarse17"].transpose(0,3,1,2,4).reshape(stop,-1).astype("f4")
    m=L["factor17"].transpose(0,2,1).reshape(stop,4).T
    return q,m

def partial(b,packed,n,params,center,merge=None):
    h,g,z=packed
    w,m=params
    approx=(h[:,:n].astype("f4")@w.T)*(g[:,None]*m[0])
    scales=[norm(b[:,n:]),norm(b[:,:n]),norm(b[:,:n]-z[:,:n])]
    if merge is not None:
        cq,cm=merge[n//32-1]
        tail,front,error=scales
        scales=[np.sqrt(tail**2+cq*front**2+cm*error**2)]
    high=approx
    for val,c in zip(scales,m[1:]):
        high=(high.astype("f8")+val.astype("f4").astype("f8")[:,None]*c).astype("f4")
    high+=center[:,None].astype("f4")
    return approx,high

def batches(layouts,x,all_scores=False):
    L=layouts[160]
    raw=read("original")[L["row_to_token17"][:stop]]
    params={n:unpack(d) for n,d in layouts.items()}
    for i in range(0,len(x),32):
        a=x[i:i+32]
        v=decode(a)
        b=projection(L["direction17"],a).astype("f8")
        center=v@L["shift17"]+norm(v)*L["pad17"][0]
        packed=query_codes(b[:,:max(layouts)])
        y=projection(raw,a)
        approx=[];bounds=[]
        for n in layouts:
            score,upper=partial(b,packed,n,params[n],center)
            if (upper<y).any():raise ValueError((i,n,"upper bound"))
            approx.append(score.reshape(len(a),-1,4).max(2))
            bounds.append(upper.reshape(len(a),-1,4).max(2))
        scores=y.reshape(len(a),-1,4)
        yield np.stack(approx,axis=1),np.stack(bounds,axis=1),scores if all_scores else scores.max(2)

def learn(layouts,x):
    counts=np.zeros((len(layouts),groups),np.int32)
    for _,upper,y in batches(layouts,x):
        counts+=(upper>=y.max(1)[:,None,None]).sum(axis=0).astype(np.int32)
    return counts

def plans(widths,counts,train,price):
    scan=(widths[:,None]-160)//32*12
    exact=4*price*counts/train
    for low,weight in [(128,1.),(96,1.),(32,1.),(32,1.25),(32,1.5),(32,2.)]:
        cost=scan+weight*exact
        cost[widths<low]=np.inf
        choice=cost.argmin(axis=0)
        yield (low,weight),choice

def measure(layouts,choices,x):
    runs={}
    for key,choice in choices.items():
        order=np.argsort(-choice,kind="stable")
        runs[key]=(choice[order],order,[])
    for scores,upper,y in batches(layouts,x):
        best=y.max(1)
        for chosen,order,rows in runs.values():
            actual=y[:,order]
            seed=scores[:,chosen,order].argmax(1)
            initial=actual[np.arange(len(y)),seed]
            previous=np.maximum.accumulate(np.column_stack([initial,actual[:,:-1]]),axis=1)
            keep=upper[:,chosen,order]>=previous
            if np.any((actual==best[:,None])&~keep):raise ValueError("lost maximum")
            rows.extend(4*(keep.sum(1)+1))
    return {key:np.asarray(r[-1]) for key,r in runs.items()}

def evaluate(block,high,train,x,ref,fixed,price,full):
    layouts=prepare(block,high)
    widths=np.array(list(layouts))
    counts=learn(layouts,train)
    assignments=dict(plans(widths,counts,len(train),price))
    rows=measure(layouts,assignments,x)
    if full:
        save("prefix-width-counts-"+str(block)+"-"+str(high)+".csv",[
            dict(group=i,positions=len(train),**{"hits_"+str(n):counts[j,i] for j,n in enumerate(widths)})
            for i in range(groups)])
    result=[]
    for (low,weight),choice in assignments.items():
        table=widths[choice]
        scan=int(((table-160)//32).sum()*12)
        n=rows[(low,weight)]
        delta=scan+(n-ref)*price
        original=fixed+ref*price
        item=dict(block=block,high=high,minimum=low,weight=weight,training=len(train),validation=len(x),
            **{"groups_"+str(k):int(np.sum(table==k)) for k in range(32,257,32)},
            table_bytes=int(table.sum()*4),exact_rows=n.sum(),mean=round(n.mean(),3),scan_delta=scan,
            estimated_delta=round(delta.mean(),2),saved_pct=round(-100*delta.sum()/original.sum(),5),
            lower=(delta<0).sum(),higher=(delta>0).sum(),worst_more=round(delta.max(),2),
            p95_extra=round(np.percentile(delta,95),2))
        if low==32:print(block,high,weight,item["table_bytes"],item["mean"],item["saved_pct"],item["higher"],item["worst_more"],flush=True)
        result.append(item)
    return result

def main(full):
    start=time.monotonic()
    fixed,price=fit_price()
    x=read("metric-validation")[::1 if full else 8]
    train=read("metric-train")[::1 if full else 8]
    L=dict(np.load(root/"prefix160-spectral.npz"))
    from prefix_spectral import assess
    ref,_=assess(L,x,np.arange(stop))
    runs=[(128,192),(96,192),(64,192),(32,192),(160,192),(96,224),(96,256)]
    if len(sys.argv)>2:runs=[tuple(map(int,s.split("-"))) for s in sys.argv[2:]]
    result=[]
    for block,high in runs:
        result.extend(evaluate(block,high,train,x,ref,fixed,price,full))
        save("prefix-width-sections-"+("validation" if full else "trial")+".csv",result)
    print("seconds",round(time.monotonic()-start,3),"peak KiB",psutil.Process().memory_info().peak_wset//1024)
if __name__=="__main__":main("--all" in sys.argv)
