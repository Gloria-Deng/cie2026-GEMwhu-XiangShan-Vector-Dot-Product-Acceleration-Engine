"""Generate signed FP16 scale tables in a separate folder and run unchanged full-output GGML binaries."""
from transfer_axes import work,base,demo,here,model,peak,compact_module
from multi_select import read,save,shapes,leading,storage,cuts,read_cost
from pathlib import Path
import csv,time,sys,types,os,subprocess as sp,resource,statistics as st
from collections import defaultdict
import random

def folders(arch):
    name=arch.split("-")[0]
    width="-".join(map(str,cuts(arch)))
    label=name+"-u"+str(storage(arch))+"-"+width+("-a"+str(leading(arch)) if leading(arch) else "")
    return name,work/label,work/("signed-"+label)

def build(arch):
    tick=time.monotonic()
    name,original,folder=folders(arch)
    folder.mkdir(exist_ok=True)
    link=folder/(name+".gguf")
    if not link.exists():os.link(original/link.name,link)
    ns=types.ModuleType("retrained")
    exec(compile(compact_module(),"train.py","exec"),ns.__dict__)
    train=demo/"smol/calibration.bin" if name=="smol" else work/(name+"-calibration.bin")
    ns.export(link,train,None,centered=True,cuts=cuts(arch),storage=storage(arch),lead=leading(arch),signed=True)
    before=original/(name+".gguf.dual")
    after=folder/before.name
    dim,n,*_=shapes[arch]
    width=dim//32*34
    if before.stat().st_size!=after.stat().st_size:raise ValueError(arch)
    with before.open("rb") as old,after.open("rb") as new:
        old.seek(80)
        new.seek(80)
        if old.read(width*(dim+1)+12)!=new.read(width*(dim+1)+12):raise ValueError("basis or center changed",arch)
    row=dict(arch=arch,bytes=after.stat().st_size,extra_bytes=after.stat().st_size-16+n//4*32,
             train_queries=train.stat().st_size//width,seconds=round(time.monotonic()-tick,3),peak_kib=peak())
    save(here/(arch+"-signed-fit.csv"),[row])
    print(row,flush=True)

def run(arch,split,variant="signed",comparison="base"):
    name,old,new=folders(arch)
    dim,n,*_=shapes[arch]
    width=dim//32*34
    full=width*n
    if split=="general":
        queries=demo/"smol/general/queries.bin" if name=="smol" else work/(name+"-test/queries.bin")
        labels=([r["name"] for r in read(here.parent/"17/general-inputs.csv")] if name=="smol" else
                [r["request"] for r in read(work/(name+"-test/matches.csv"))])
        original=old/"ranking.csv"
    else:
        data=work.parent/"wiki"
        queries=data/(name+"-"+split+".bin")
        labels=[r["article"] for r in read(data/(name+"-"+split+".csv"))]
        original=data/(arch+("" if split=="test" else "-"+split)+"-choices.csv")
    if comparison!="base":
        original=work/(comparison+"-"+old.name)/(split+".csv")
    if variant!="signed":
        new=work/(variant+"-"+old.name)
    start=time.monotonic()
    target=new/(split+".csv")
    with target.open("w") as f:
        job=sp.run([old/(name+"-row3"),new/(name+".gguf"),"bench",queries],stdout=f,stderr=sp.PIPE,text=True,check=True)
    seconds=round(time.monotonic()-start,3)
    slack=float(job.stderr.split("minimum_upper_slack=")[1].split()[0])
    before,after=read(original),read(target)
    def locked(rows):
        return [tuple(r[k] for k in ("position","k","first","last","next","gap","draw")) for r in rows]
    if len(after)!=len(labels)*3 or locked(before)!=locked(after):raise ValueError(arch,split)
    summary=[]
    documents=[]
    size=read(here/(arch+"-"+variant+"-fit.csv"))[0]["extra_bytes"]
    for k in (1,5,20):
        def data(rows):return [r for r in rows if int(r["k"])==k]
        a,b=data(before),data(after)
        def volumes(rows):return [read_cost(shapes[arch],r,storage(arch),leading(arch))+width for r in rows]
        old,newer=map(volumes,(a,b))
        parts=defaultdict(list)
        for i,p in enumerate(labels):parts[p].append(i)
        diffs=[]
        pct=lambda bytes_:round(100*bytes_/full,5)
        for doc,ids in parts.items():
            x,y=[sum(values[j] for j in ids) for values in (old,newer)]
            diffs.append((x-y,len(ids)))
            documents.append(dict(arch=arch,split=split,k=k,doc=doc,positions=len(ids),before=x,after=y,saved_pp=pct((x-y)/len(ids))))
        rng=random.Random(171205)
        means=[]
        for _ in range(4000):
            delta,count=map(sum,zip(*rng.choices(diffs,k=len(diffs))))
            means.append(pct(delta/count))
        means.sort()
        result=dict(arch=arch,split=split,k=k,documents=len(parts),positions=len(b),output_scores=n*len(b),
            extra_bytes=size,old_pct=pct(st.mean(old)),new_pct=pct(st.mean(newer)),
            saved_pp=pct(st.mean(old)-st.mean(newer)),low_pp=means[99],high_pp=means[3899],
            old_exact=round(st.mean(int(r["exact"]) for r in a),2),new_exact=round(st.mean(int(r["exact"]) for r in b),2),
            better=sum(x>y for x,y in zip(old,newer)),worse=sum(x<y for x,y in zip(old,newer)),
            max_increase_pp=pct(max(y-x for x,y in zip(old,newer))),
            old_over=sum(x>full for x in old),new_over=sum(x>full for x in newer),minimum_slack=slack,
            seconds=seconds,peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
        summary.append(result)
        print(arch,split,k,result["old_pct"],result["new_pct"],result["saved_pp"],flush=True)
    save(here/(arch+"-"+variant+"-"+split+".csv"),summary)
    save(here/(arch+"-"+variant+"-"+split+"-docs.csv"),documents)
if __name__=="__main__":
    for stage in sys.argv[2:]:
        if stage=="build":build(sys.argv[1])
        else:run(sys.argv[1],stage)
