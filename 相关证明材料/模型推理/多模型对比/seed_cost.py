"""Measure the price of initializing a top-K heap from more than four exact groups."""
from transfer_eval import work,here,read,save
from multi_select import read_cost
from pathlib import Path
import time,sys,statistics as st,subprocess as sp,resource
def compare(name,layout,part,options):
    label=name+"-center-"+layout
    folder=work/label
    index=read(here/(label+"-index.csv"))[0]
    dim,n=int(index["hidden"]),int(index["vocab"])
    a,b,c=map(int,layout.split("-"))
    shape=(dim,n,a,b-a,c-b)
    rb=dim//32*34
    file=folder/(name+".gguf")
    if part=="pilot":
        train=work/(name+"-calibration.bin")
        data=train.read_bytes()
        count=len(data)//rb
        p=folder/"seed-calibration.bin"
        indices=[(count-1)*i//95 for i in range(96)]
        p.write_bytes(b"".join(data[i*rb:(i+1)*rb] for i in indices))
    else:p=work/(name+"-test/queries.bin")
    summary=[]
    for method in ["row3"]+options:
        result=folder/(part+"-"+method+".csv")
        if method=="row3" and part!="pilot":
            result=folder/"ranking.csv"
            elapsed=0.
        else:
            tic=time.perf_counter()
            with result.open("w") as out:sp.run([folder/(name+"-"+method),file,"bench",p],stdout=out,check=True)
            elapsed=round(time.perf_counter()-tic,3)
        rows=read(result)
        winners=[tuple(r[k] for k in ("position","k","first","last","next","gap","draw")) for r in rows]
        if method=="row3":ref=winners
        elif winners!=ref:raise ValueError(name,method)
        for k in (1,5,20):
            group=[x for x in rows if int(x["k"])==k]
            def avg(key):return round(st.mean(int(r[key]) for r in group),3)
            ratio=[float(x["index_us"])/(float(x["full_us"])+float(x["order_us"])) for x in group]
            data=[read_cost(shape,r)+rb for r in group]
            row=dict(model=name,layout=layout,method=method,k=k,positions=len(group),seeds=avg("seeds"),
                     second=avg("second"),third=avg("third"),exact=avg("exact"),
                     read_pct=round(100*st.mean(data)/(n*rb),5),over=sum(x>n*rb for x in data),
                     max_pct=round(100*max(data)/(n*rb),5),median_ratio=round(st.median(ratio),5),
                     seconds=elapsed if k==1 else "",peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss if k==1 else "")
            print(method,k,row["seeds"],row["read_pct"],row["median_ratio"],flush=True)
            summary.append(row)
        save(here/(label+"-seeds-"+part+".csv"),summary)
if __name__=="__main__":compare(*sys.argv[1:4],sys.argv[4:])
