"""Fit widths for each K on training queries and price every scan and exact Q8 run on other queries."""
from rank_sections import here,np,read,root,save,stop,time,psutil,sys
from prefix_sections import prepare,batches,groups,fit_price

ks=(1,5,20)
widths=np.arange(64,257,32)
def learn(layouts,x):
    counts={k:np.zeros((len(widths),groups),np.int32) for k in ks}
    for _,upper,y in batches(layouts,x,True):
        a=y.reshape(len(y),-1)
        best=np.partition(a,[-k for k in ks],axis=1)
        for k in ks:
            counts[k]+=(upper>=best[:,None,None,-k]).sum(axis=0).astype(np.int32)
    return counts

def plans(freq,n):
    scan=25+12*(widths[:,None]//32)
    for penalty in (1.,1.5):
        price=scan+4*52.26228*penalty*freq/n
        selected=price.argmin(0)
        cost=price.min(0)
        table=widths[selected]
        yield "width-"+str(penalty),table
        yield "direct-"+str(penalty),np.where(cost>4*47.,0,table)

def price(layouts,x,schedules):
    index={}
    for key,table in schedules.items():
        direct=np.flatnonzero(table==0)
        others=np.flatnonzero(table!=0)
        order=others[np.argsort(-table[others],kind="stable")]
        index[key]=(direct,order,table[order]//32-2)
    observations={k:[] for k in schedules}
    for _,bounds,all_y in batches(layouts,x,True):
        for key,(direct,order,columns) in index.items():
            k=key[0]
            upper=bounds[:,columns,order]
            y=all_y[:,order]
            exact=all_y[:,direct].reshape(len(y),-1)
            best=np.full((len(y),k),-np.inf,dtype=np.float32)
            if len(direct):best=np.partition(np.hstack([best,exact]),-k,axis=1)[:,-k:]
            rows=np.full(len(y),len(direct)*4)
            runs=np.zeros(len(y),dtype=int)
            for pos in range(0,len(order),32):
                score=y[:,pos:pos+32].reshape(len(y),-1)
                keep=upper[:,pos:pos+32]>=best.min(axis=1)[:,None]
                rows+=4*keep.sum(1)
                runs+=(keep&~np.column_stack([np.zeros(len(y),bool),keep[:,:-1]])).sum(1)
                best=np.partition(np.hstack([best,score]),-k,axis=1)[:,-k:]
            observations[key].extend(zip(rows,runs))
    return observations

def main(full):
    begin=time.monotonic()
    layouts=prepare(96,256)
    del layouts[32]
    train=read("metric-train")[::1 if full else 8]
    validation=read("metric-validation")[::1 if full else 8]
    counts=learn(layouts,train)
    schedules={(k,name):arr for k in ks for name,arr in plans(counts[k],len(train))}
    measured=price(layouts,validation,schedules)
    fixed,price_row=fit_price()
    prep=fixed-85*groups+2800
    results=[]
    for (k,name),width in schedules.items():
        r,runs=np.asarray(measured[k,name]).T
        n=4*np.count_nonzero(width==0)
        scan=np.sum(np.where(width==0,0,25+12*(width//32)))
        approx=prep+scan+47*n+price_row*(r-n)+40*runs
        unrestricted=47*stop
        item=dict(k=k,policy=name,training=len(train),validation=len(validation),direct_rows=n,
                  **{"groups_"+str(w):(width==w).sum() for w in widths},table_bytes=4*width.sum(),
                  exact_mean=round(r.mean(),3),runs_mean=round(runs.mean(),2),scan=scan,estimate=round(approx.mean(),2),
                  direct_estimate=unrestricted,saved_pct=round(100*(1-approx.mean()/unrestricted),4),
                  lower=(approx<unrestricted).sum(),higher=(approx>unrestricted).sum())
        print(k,name,n,item["table_bytes"],item["exact_mean"],item["saved_pct"],item["higher"],flush=True)
        results.append(item)
    save("rank-width-"+("validation" if full else "trial"),results)
    if full:
        save("rank-width-allocation",[dict(group=i,**{"k"+str(k)+"_"+m:a[i] for (k,m),a in schedules.items()}) for i in range(groups)])
    print("seconds",round(time.monotonic()-begin,3),"peak KiB",psutil.Process().memory_info().peak_wset//1024)
if __name__=="__main__":main("--all" in sys.argv)
