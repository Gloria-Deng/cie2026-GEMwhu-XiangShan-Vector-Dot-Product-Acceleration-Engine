"""Choose a four-row order on calibration and validation data before evaluating independent queries."""
from rotate_basis import *
from lane_order import organize,signatures
from domain_fit import readcsv
import math

def smol():
    a=np.memmap(folder.parent/"smol-q8.bin",mode="r",dtype=np.uint8).reshape(-1,18,34)
    return a[:,:,:2].copy().view("<f2")[:,:,0].astype("f4"),a[:,:,2:].view("i1")
def choose(w,layout,count):
    orders={k:np.fromfile(folder/(k+".bin"),"<u2") for k in ["original","joint8"]}
    keys=signatures(w,layout,count)
    perm=organize(keys,count,layout[3][256][0],f"rotate-cost-{count}")["joint8"]
    del keys
    perm.tofile(folder/f"had256-{count}.bin")
    orders["retrained"]=perm
    query=tuple(a[2:1024:4] for a in read(str(samples/"queries")))
    rows=probe(w,layout,query,orders,"had256")
    save(f"rotate-choose-{count}",rows,here)
    best=min(rows,key=lambda r:r["mean"])
    return best["groups"],orders[best["groups"]]

def evaluate(w,layout,order,label):
    raw=read(str(samples/"general/queries"))
    truth=readcsv(here/"general-inputs.csv")
    rows=[]
    margin=np.full(3,np.inf)
    for i,ref,seed,upper in batches(w,layout,raw):
        margin=np.minimum(margin,[np.min(top-ref) for top in upper])
        top=ref.argmax(1)
        bits=ref[np.arange(len(top)),top].view("u4")
        values=assess(order,ref,seed,upper,True)
        for j,(groups,x,y,exact,index) in enumerate(values):
            fact=truth[i+j]
            if (int(fact["position"]),int(fact["id"]),int(fact["bits"]))!=(i+j,top[j],bits[j]):raise ValueError(i+j)
            data=576*648+n*264+(x+y)*136+exact*648
            rows.append(dict(order=label,position=i+j,category=fact["category"],id=top[j],bits=bits[j],
                 seeds=groups,second=x,third=y,exact=exact,data=data,index=index,total=data+index,
                 estimate=1624576+16*(x+y)+95*exact+110*groups))
    results=[]
    old=[r for r in readcsv(here/"lane-eval-positions.csv") if r["order"]=="joint8"]
    for cat in ["all",*dict.fromkeys(r["category"] for r in rows)]:
        selected=[r for r in rows if cat=="all" or r["category"]==cat]
        def a(k):return np.asarray([int(x[k]) for x in selected])
        def mean(k):return round(float(a(k).mean()),3)
        costs=a("estimate")
        prior=np.asarray([int(old[j]["estimate"]) for j in a("position")])
        results.append(dict(order=label,category=cat,positions=len(selected),mean=mean("estimate"),
            p95=sorted(costs)[math.ceil(.95*len(costs))-1],worst=max(costs),position=a("position")[costs.argmax()],
            second=mean("second"),third=mean("third"),exact=mean("exact"),index_bytes=mean("index"),read_bytes=mean("total"),
            read_pct=round(100*mean("total")/(n*648),4),saved_pct=round(100*(1-costs.sum()/prior.sum()),4),
            faster=int((costs<prior).sum()),**usage()))
    save("rotate-eval",results,here)
    save("rotate-positions",rows,here)
    save("rotate-min",[{f"k{k}":value for k,value in zip(widths,margin)}],here)
    print(results[0],margin,flush=True)

if __name__=="__main__":
    w=smol()
    layout=unpack("had256")
    count=512
    selected,order=choose(w,layout,count)
    order.tofile(folder/"rotated.bin")
    print("selected",selected,flush=True)
    gc.collect()
    evaluate(w,layout,order,selected)
