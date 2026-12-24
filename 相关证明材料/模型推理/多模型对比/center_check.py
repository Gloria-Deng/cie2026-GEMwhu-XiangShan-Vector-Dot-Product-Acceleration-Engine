"""Check all ranking results against full scores on saved GGML inputs and run actual generation."""
from pathlib import Path
import csv,os,sys,resource,time,statistics as st,subprocess as sp,re
from transfer_eval import work,here,read,save,compare
from multi_select import read_cost
def check(name,layout,generate):
    layout,_,precision=layout.partition("/")
    precision,_,count=precision.partition('/')
    bits=int(precision or 0)
    lead=int(count or 0)
    label=name+("-center-" if not bits else f"-u{bits}-")+layout+(f"-a{lead}" if lead else "")
    folder=work/label
    start=time.perf_counter()
    model=folder/(name+".gguf")
    index=read(here/(label+"-index.csv"))[0]
    dim,n=int(index["hidden"]),int(index["vocab"])
    a,b,c=map(int,layout.split("-"))
    shape=(dim,n,a,b-a,c-b)
    rb=dim//32*34
    full=n*rb
    source=work/(name+"-test/queries.bin") if name!="smol" else work.parent.parent/"gemwhu-final23/smol/general/queries.bin"
    out=folder/"ranking.csv"
    with out.open("w") as f:
        p=sp.run([folder/(name+"-row3"),model,"bench",source],stdout=f,stderr=sp.PIPE,text=True,check=True)
    elapsed=time.perf_counter()-start
    print(p.stderr,flush=True)
    margin=float(re.search(r"minimum_upper_slack=(\S+)",p.stderr)[1])
    rows=read(out)
    ref=read(work/(name+"-per-row-full/by0.csv" if name=="smol" else name+"-test/top.csv"))
    checks=lambda seq:[tuple(r[k] for k in ("position","k","first","last","next","gap","draw")) for r in seq]
    if len(rows)!=3*1536 or checks(rows)!=checks(ref):raise ValueError(label,len(rows),len(ref))
    if bits==8 and not lead:
        before=read(work/(name+"-center-"+layout)/"ranking.csv")
        stats=lambda seq:[tuple(r[k] for k in ("seeds","second","third","exact","groups2","groups3")) for r in seq]
        if stats(rows)!=stats(before):raise ValueError("different row decisions",name)
    summaries=[]
    for k in (1,5,20):
        data=[r for r in rows if int(r["k"])==k]
        def avg(key):return round(st.mean(float(r[key]) for r in data),3)
        used=[read_cost(shape,r,bits)+rb+2*lead*(n//4*4+int(r["second"])+int(r["third"])) for r in data]
        ratio=[float(r["index_us"])/(float(r["full_us"])+float(r["order_us"])) for r in data]
        result=dict(model=name,layout=layout,k=k,positions=len(data),output_scores=n*len(data),
                    second=avg("second"),third=avg("third"),exact=avg("exact"),
                    full_bytes=full,read_pct=round(100*st.mean(used)/full,5),over=sum(x>full for x in used),
                    worst_pct=round(100*max(used)/full,5),ratio=round(st.median(ratio),5),faster=sum(v<1 for v in ratio),
                    min_slack=margin,extra_bytes=index["extra_bytes"],seconds=round(elapsed,3),
                    peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
        if bits:result["storage"]=bits
        if lead:result["lead"]=lead
        summaries.append(result)
        print(result,flush=True)
    save(here/(label+".csv"),summaries)
    if not generate:return
    tests=read(here.parent/"23/dual-fresh.csv")
    batch=[tests[i] for i in [1,17,25,33,41]]
    tick=time.perf_counter()
    gen,values=compare(model,folder/(name+"-dual"),folder,batch,32,dim,n)
    save(here/(label+"-live.csv"),gen)
    print("live",len(gen),len(values),round(time.perf_counter()-tick,2),
          resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss,flush=True)
if __name__=="__main__":check(sys.argv[1],sys.argv[2],"--generate" in sys.argv)
