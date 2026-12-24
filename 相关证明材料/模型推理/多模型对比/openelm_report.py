"""Check the full GGML graph and report timing and logical reads with per-question resampling."""
import os,csv,sys,time
os.environ["OPENBLAS_NUM_THREADS"]="1"
from pathlib import Path
import numpy as np
from openelm_fetch import root,here

def rows(path):
    with path.open(encoding="utf-8-sig") as f:return list(csv.DictReader(f))

def write(name,data):
    with (here/(name+".csv")).open("w",encoding="utf8",newline="") as f:
        out=csv.DictWriter(f,data[0])
        out.writeheader()
        out.writerows(data)

def boot(base,cost):
    draws=np.random.default_rng(4175).integers(len(base),size=(10000,len(base)))
    ratio=100*(1-cost[draws].sum(1)/base[draws].sum(1))
    return [round(float(t),5) for t in (100*(1-cost.sum()/base.sum()),*np.percentile(ratio,[2.5,97.5]))]

def arc():
    cases=rows(here/"openelm-questions.csv")
    data=rows(root/"arc.csv")
    reference=None
    output,counts,docs=[],[],[]
    nt=len(cases)
    ids=np.arange(nt*32)
    if nt!=128 or len(data)!=len(ids) or len(rows(root/"train.csv"))!=1024:raise ValueError("incomplete features")
    for i,r in enumerate(data):
        if (int(r["article"]),int(r["prefix"]))!=(i//32,i%32+1):raise ValueError(i)
    for task,header in (("rotate4",32),("center4",24)):
        rank=rows(root/(task+".csv"))
        if len(rank)!=len(ids)*3:raise ValueError((task,len(rank)))
        words=[tuple(r[k] for k in ("position","k","first","last","next","gap","draw")) for r in rank]
        if reference is None:reference=words
        elif reference!=words:raise ValueError(task+" vocab order or sample")
        sec,peak=(root/(task+".time")).read_text().split()
        index=(root/(task+".idx")).stat().st_size
        for j,k in enumerate((1,5,20)):
            a=rank[j::3]
            if any((r["position"],r["k"],r["first"])!=(str(i),str(k),data[i]["best"]) for i,r in enumerate(a)):
                raise ValueError((task,k,"original scores"))
            exact=np.array([int(r["exact"]) for r in a])
            cost=index-header+1360*exact
            full=1360*32000
            base=np.array([float(r["full_us"])+(float(r["order_us"]) if k>1 else 0) for r in a])
            alt=np.array([float(r["index_us"]) for r in a])
            total=lambda v:v.reshape(-1,32).sum(axis=1)
            b,c=total(base),total(alt)
            avg,lo,hi=boot(b,c)
            read,rlow,rhigh=boot(np.full(nt,32*full),total(cost))
            worst_doc=int(np.argmax(c/b))
            worst_pos=int(np.argmax(cost))
            ex,logical=total(exact),total(cost)
            for i,doc in enumerate(cases):
                docs.append(dict(method=task,k=k,article=i,question=doc["id"],exact=ex[i],
                            logical_read=logical[i],full_us=round(b[i],3),index_us=round(c[i],3),
                            saved_pct=round(100*(1-c[i]/b[i]),6)))
            for i,r in enumerate(a):
                counts.append(dict(method=task,k=k,article=i//32,prefix=i%32+1,first=r["first"],last=r["last"],
                    next_id=r["next"],gap=r["gap"],sampled=r["draw"],exact=exact[i],logical_read=cost[i],
                    full_us=round(base[i],3),index_us=r["index_us"]))
            item=dict(method=task,k=k,documents=nt,positions=len(ids),index_bytes=index,full_bytes=full,
                      exact=exact.sum(),p95_rows=round(float(np.percentile(exact,95)),2),maximum_rows=exact.max(),
                      read_pct=round(100-read,5),read_low=round(100-rhigh,5),read_high=round(100-rlow,5),
                      worst_read_pct=round(100*cost.max()/full,5),over_full=(cost>full).sum(),
                      worst_question=cases[worst_pos//32]["id"],worst_prefix=worst_pos%32+1,
                      full_us=round(b.sum(),3),index_us=round(c.sum(),3),saved_pct=avg,low_pct=lo,high_pct=hi,
                      faster_positions=(alt<base).sum(),faster_docs=(c<b).sum(),worst_time_question=cases[worst_doc]["id"],
                      worst_saved_pct=round(100*(1-c[worst_doc]/b[worst_doc]),5),seconds_all_k=sec,peak_kib=peak)
            output.append(item)
            print(task,k,item["read_pct"],avg,lo,hi,item["faster_docs"],item["maximum_rows"])
    write("openelm-summary",output)
    write("openelm-positions",counts)
    write("openelm-documents",docs)
    write("openelm-targets",data)

def balanced(name):
    timings=rows(root/("greedy-"+name+".csv"))
    if len(timings)!=8192:raise ValueError(name+" timing length")
    reference=rows(root/"rotate4.csv" if name=="openelm" else root.parent.parent/"gemwhu-final23/qwen-release/build25/check.csv")[::3]
    if len(reference)!=4096:raise ValueError(name+" reference length")
    pairs=np.empty((2,4096,2))
    for i,r in enumerate(timings):
        pos=i%4096
        plain=int(r["order"])
        if (int(r["pass"]),int(r["position"]),plain,r["token"],r["exact"])!=(i//4096,pos,1-(pos//32+i//4096)%2,
             reference[pos]["first"],reference[pos]["exact"]):raise ValueError((i,r))
        pairs[plain,pos]=[float(r["full_us"]),float(r["index_us"])]
    docs=pairs.reshape(2,128,32,2).sum(2)
    output,detail=[],[]
    for label,v in (("index-first",docs[0]),("full-first",docs[1]),("both",docs.sum(0))):
        ref,idx=v.T
        pct,lo,hi=boot(ref,idx)
        output.append(dict(model=name,order=label,documents=128,timings=8192 if label=="both" else 4096,
                 full_us=round(ref.sum(),3),index_us=round(idx.sum(),3),saved_pct=pct,low_pct=lo,high_pct=hi,
                 faster_docs=(idx<ref).sum(),slowest_pct=round(float(np.min(100*(1-idx/ref))),5)))
        print(name,label,pct,lo,hi,output[-1]["faster_docs"])
        for i in range(128):
            detail.append(dict(model=name,order=label,document=i,full_us=round(ref[i],3),index_us=round(idx[i],3)))
    write("paired-head-"+name,output)
    write("paired-head-"+name+"-documents",detail)

if __name__=="__main__":
    now=time.monotonic()
    for item in sys.argv[1:] or ["arc"]:
        if item=="arc":arc()
        else:balanced(item)
    import psutil
    print("seconds",round(time.monotonic()-now,2),"peak KiB",psutil.Process().memory_info().peak_wset//1024)
