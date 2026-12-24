"""Lock the ranker to three 256-column passes. Fit on English and evaluate on independent Chinese documents."""
from pathlib import Path
import csv,sys,struct,json,os
here=Path(__file__).resolve().parent
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
folder=base/"gemwhu-final27/transfer/qwen25"
source=base/"gemwhu-final27/wiki/calibrate.bin"

def save(name,rows):
    with (here/("qwen25-"+name+".csv")).open("w",encoding="utf8",newline="") as f:
        w=csv.DictWriter(f,list(rows[0]))
        w.writeheader()
        w.writerows(rows)

def prepare():
    english=source.read_bytes()
    (folder/"english.bin").write_bytes(english)
    (folder/"pilot.bin").write_bytes(english[:4+int.from_bytes(english[:4],"little")])
    items=json.loads((folder/"dev.txt").read_text(encoding="utf8"))
    seen=set()
    distinct=[]
    for num,d in enumerate(items):
        if d["title"] in seen or len(d["context_text"].strip())<160:continue
        seen.add(d["title"])
        distinct.append((num,d))
    rows=[]
    with (folder/"chinese.bin").open("wb") as f:
        for j in range(64):
            i,d=distinct[j*len(distinct)//64]
            raw=d["context_text"].strip()[:500].encode()
            f.write(struct.pack("<I",len(raw)))
            f.write(raw)
            rows.append(dict(document=j,source_position=i,context_id=d["context_id"]))
    save("sources",rows)
    print(len(items),len(distinct),len(rows),flush=True)

def fit():
    from transfer_axes import compact_module
    import types
    ns=types.ModuleType("train_qwen25")
    exec(compile(compact_module(),"train_qwen25.py","exec"),ns.__dict__)
    ns.layouts[896,151936]=(256,512,768)
    ns.export(folder/"qwen.gguf",folder/"english.x",None,centered=True,cuts=(256,512,768),storage=5,lead=0)
    print("index", (folder/"qwen.gguf.dual").stat().st_size,flush=True)

def read(p):
    with p.open(encoding="utf-8-sig") as f:return list(csv.DictReader(f))

def report():
    import numpy as np,re,math
    sys.path.insert(0,str(here.parent/"23"))
    from multi_select import read_cost
    shape=(896,151936,256,256,256)
    full=shape[1]*shape[0]//32*34
    extra=(folder/"qwen.gguf.dual").stat().st_size
    first=read(folder/"chinese.csv")
    rank=read(folder/"rank.csv")
    margin=float(re.search(r"minimum_upper_slack=(\S+)",(folder/"check.txt").read_text())[1])
    if len(first)!=2048 or len(rank)!=3*len(first):raise ValueError((len(first),len(rank)))
    sources=read(here/"qwen25-sources.csv")
    matrix=[]
    for i,r in enumerate(first):
        if (int(r["article"]),int(r["prefix"]))!=(i//32,17+i%32):raise ValueError(i)
        for j,k in enumerate([1,5,20]):
            z=rank[3*i+j]
            if (int(z["k"]),int(z["position"]),z["first"])!=(k,i,r["best"]):raise ValueError((i,z))
            cost=read_cost(shape,z,5)+896//32*34
            matrix.append(dict(document=i//32,context=sources[i//32]["context_id"],prefix=int(r["prefix"]),k=k,
                target=r["target"],rank=int(r["rank"]),best=r["best"],gap=z["gap"],last=z["last"],next=z["next"],
                draw=z["draw"],nll=r["nll"],second=int(z["second"]),third=int(z["third"]),exact=int(z["exact"]),
                read=cost,read_pct=round(100*cost/full,5),dense_us=float(z["full_us"])+float(z["order_us"]),
                index_us=float(z["index_us"])))
    save("positions",matrix)
    rng=np.random.default_rng(4175)
    docs=rng.integers(64,size=(10000,64))
    summary=[]
    bydoc=[]
    for k in (1,5,20):
        m=[r for r in matrix if r["k"]==k]
        def arr(s):return np.array([r[s] for r in m],float)
        r=100*arr("read")/full
        dense,fast=arr("dense_us"),arr("index_us")
        low,high=np.percentile(r.reshape(-1,32).mean(1)[docs].mean(1),[2.5,97.5])
        for j,src in enumerate(sources):
            sl=slice(32*j,32*j+32)
            bydoc.append(dict(k=k,document=j,context=src["context_id"],read_pct=round(float(r[sl].mean()),5),
               exact=round(float(arr("exact")[sl].mean()),3),over=int(sum(r[sl]>100)),hit=int(sum(arr("rank")[sl]<=k)),
               dense_us=round(float(dense[sl].sum()),2),index_us=round(float(fast[sl].sum()),2)))
        worst=m[int(r.argmax())]
        summary.append(dict(k=k,documents=64,positions=len(m),scores=len(m)*shape[1],index_bytes=extra,dense_bytes=full,
              mean_second=round(arr("second").mean(),2),mean_third=round(arr("third").mean(),2),
              mean_exact=round(arr("exact").mean(),2),p95_exact=round(np.percentile(arr("exact"),95),1),
              read_pct=round(r.mean(),5),low_pct=round(low,5),high_pct=round(high,5),p95_pct=round(np.percentile(r,95),5),
              worst_pct=round(r.max(),5),worst_context=worst["context"],worst_prefix=worst["prefix"],over=int(sum(r>100)),
              dense_mean_us=round(dense.mean(),3),index_mean_us=round(fast.mean(),3),cpu_ratio=round(fast.sum()/dense.sum(),5),
              faster=int(sum(fast<dense)),target_hits=int(sum(arr("rank")<=k)),ppl=round(math.exp(arr("nll").mean()),6),
              min_slack=margin))
        print(k,summary[-1]["read_pct"],summary[-1]["cpu_ratio"],summary[-1]["target_hits"],flush=True)
    save("documents",bydoc)
    save("summary",summary)
    usage=[]
    for job in ("prepare","build-graph","build-order","pilot","english","fit","chinese","check"):
        seconds,peak=(folder/(job+".time")).read_text().split()
        usage.append(dict(job=job,seconds=seconds,peak_kib=peak))
    save("usage",usage)

if __name__=="__main__":
    if sys.argv[1]=="prepare":prepare()
    elif sys.argv[1]=="fit":fit()
    elif sys.argv[1]=="report":report()
