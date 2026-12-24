"""Freeze hyperparameters from earlier inputs, then evaluate next-word choices on real articles."""
from transfer_eval import *
from multi_select import cuts,leading,storage,read_cost,shapes
import math,random
folder=work.parent/"wiki"
def run(arch):
    name=arch.split("-")[0]
    lead=leading(arch)
    bits=storage(arch)
    layout="-".join(map(str,cuts(arch)))
    label=f"{name}-u{bits}-{layout}"+(f"-a{lead}" if lead else "")
    parent=work/label
    weights=parent/(name+".gguf")
    dim,n,*_=shapes[arch]
    raw=folder/(name+"-test.bin")
    truth=read(folder/(name+"-test.csv"))
    cost_s,cost_peak=(folder/(name+"-test.time")).read_text().split()
    index=read(here/(label+"-index.csv"))[0]
    tic=time.perf_counter()
    target=folder/(arch+"-choices.csv")
    with target.open("w") as f:
        proc=sp.run([parent/(name+"-row3"),weights,"bench",raw],stdout=f,stderr=sp.PIPE,text=True,check=True)
    elapsed=round(time.perf_counter()-tic,3)
    stats=read(target)
    err=proc.stderr.split("minimum_upper_slack=")[1].split()[0]
    if len(truth)*3!=len(stats):raise ValueError(arch,len(truth),len(stats))
    rb=dim//32*34
    summary=[]
    by_doc=[]
    for k in (1,5,20):
        rows=[r for r in stats if int(r["k"])==k]
        samples={}
        for item,ref in zip(rows,truth):
            if ref["best"]!=item["first"]:raise ValueError(arch,ref,item)
            rec=dict(article=int(ref["article"]),hit=int(int(ref["rank"])<=k),nll=float(ref["nll"]),
                read=read_cost(shapes[arch],item,bits,lead)+rb,exact=int(item["exact"]),gap=float(item["gap"]),
                ratio=float(item["index_us"])/(float(item["full_us"])+float(item["order_us"])))
            samples.setdefault(rec["article"],[]).append(rec)
        def metric(seq):
            avg=lambda key:st.mean(x[key] for x in seq)
            return dict(positions=len(seq),hit=sum(x["hit"] for x in seq),hit_pct=round(100*avg("hit"),5),
                   graph_ppl=round(math.exp(avg("nll")),5),read_pct=round(100*avg("read")/(n*rb),5),
                   exact=round(avg("exact"),3),over=sum(x["read"]>n*rb for x in seq),
                   worst=round(100*max(x["read"] for x in seq)/(n*rb),5),
                   median_ratio=round(st.median(x["ratio"] for x in seq),5),
                   ties=sum(x["gap"]==0 for x in seq))
        for article,seq in samples.items():
            by_doc.append(dict(arch=arch,article=article,k=k,**metric(seq)))
        total=metric([r for seq in samples.values() for r in seq])
        summary.append(dict(arch=arch,k=k,articles=len(samples),**total,scores=n*len(truth),extra=index["extra_bytes"],
                  min_slack=err,extract_s=cost_s,extract_peak=cost_peak,seconds=elapsed,
                  peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss))
        print(arch,k,len(truth),total["hit_pct"],total["read_pct"],total["over"],elapsed,flush=True)
    save(here/(arch+"-wiki-articles.csv"),by_doc)
    save(here/(arch+"-wiki.csv"),summary)

def paired(name,other=None):
    choices=[name+"-u5",other or name+"-u6"]
    first,second=[read(here/(arch+"-wiki-articles.csv")) for arch in choices]
    rng=random.Random(1729)
    result=[]
    for k in ("1","5","20"):
        pairs=[(a,b) for a,b in zip(first,second) if a["k"]==k]
        vals=[]
        for a,b in pairs:
            if any(a[x]!=b[x] for x in ("article","k","positions","hit","graph_ppl")):raise ValueError(name,a,b)
            vals.append((float(b["read_pct"])-float(a["read_pct"]),int(a["positions"])))
        def agg(ix):
            return sum(x*m for x,m in ix)/sum(m for _,m in ix)
        estimates=sorted(agg(rng.choices(vals,k=len(vals))) for _ in range(10000))
        result.append(dict(model=name,k=k,documents=len(vals),better=sum(x>0 for x,m in vals),
             read_drop_pp=round(agg(vals),5),low=round(estimates[249],5),high=round(estimates[9749],5)))
    save(here/((other or name)+"-wiki-comparison.csv"),result)

if __name__=="__main__":
    for name in sys.argv[1:]:
        if "-" in name:
            run(name)
            paired(name.split("-")[0],name)
        else:
            for bits in (5,6):run(name+"-u"+str(bits))
            paired(name)
