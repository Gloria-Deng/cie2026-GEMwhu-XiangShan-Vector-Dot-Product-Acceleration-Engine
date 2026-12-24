"""Recompute full-coordinate bounds on an existing GGML table; compare identical WikiText queries."""
from pathlib import Path
import shutil,os,re,resource,sys,time,types,subprocess as sp,statistics as st
from smol_release import compact_module
from multi_select import read,save,shapes,leading,cuts,read_cost
here=Path(__file__).resolve().parent
base=(Path(__file__).resolve().parents[2]/"本机依赖")
out=Path(os.environ.get("GEMWHU_GG8_DIR",base/"gemwhu-final23/package-evaluation-tail"))
prior=base/"gemwhu-final27/transfer"
wiki=prior.parent/"wiki"
sys.path.insert(0,str(out/"source/gguf-py"))
def fit(name,keep=True,weight=True):
    tick=time.monotonic()
    arch=family(name)
    old=original(name)
    dim,n,*_=shapes[arch]
    root=out/(name if keep else name+"-clipped")
    root.mkdir(exist_ok=True)
    model=root/(name+".gguf")
    if not model.exists():os.link(old/model.name,model)
    table=root/(name+".gguf.dual")
    ref=old/table.name
    shutil.copyfile(ref,table)
    data=types.ModuleType("ggml_fit")
    exec(compile(compact_module(),"train.py","exec"),data.__dict__)
    weights={t.name:t for t in data.MatrixReader(model).tensors}
    w=weights.get("output.weight",weights["token_embd.weight"]).data.reshape(n,-1)
    train=prior/old.name.replace("linear-","weighted-")/"mixture.bin"
    t=data.np.memmap(train,mode="r",dtype="u1").reshape(-1,dim//32*34)
    beta=data.append_suffix(table,w,t,leading(arch),keep,weight)
    record=dict(arch=arch,calibration=len(t),ratio=beta,prior=ref.stat().st_size,size=table.stat().st_size,
         extra=table.stat().st_size-ref.stat().st_size,seconds=round(time.monotonic()-tick,3),
         peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
    save(here/("suffix-"+name+("-weighted" if keep and leading(arch) and weight else "-axis" if keep and leading(arch) else "" if keep else "-clipped")+"-fit.csv"),[record])
    print(record,flush=True)
def family(name):return ("pythia-axis" if name=="pythia" else name)+"-tail-u4"
def original(name):
    arch=family(name)
    lead=leading(arch)
    return prior/("linear-"+name+"-u4-"+"-".join(map(str,cuts(arch)))+("-a"+str(lead) if lead else ""))
def execute(name,depth,level,txt,keep=True):
    arch=family(name)
    program=arch if depth==4 else arch.replace("-tail-","-")
    target=out/(name if keep else name+"-clipped")
    root=target if depth==4 else original(name)
    exe=out/(program+"-row"+str(level))
    table=root/(name+".gguf")
    dest=target/(txt+"-"+str(depth)+"-"+str(level)+".csv")
    tick=time.monotonic()
    with dest.open("w") as stream:
        task=sp.run([exe,table,"bench",wiki/(name+"-"+txt+".bin")],stdout=stream,stderr=sp.PIPE,text=True)
    if task.returncode:
        print(task.stderr[-950:],flush=True)
        task.check_returncode()
    cost=dict(seconds=round(time.monotonic()-tick,3),peak_kib=int(re.search("rss_kib=(\\d+)",task.stderr)[1]),
              min_slack=float(task.stderr.split("minimum_upper_slack=")[1].split()[0]))
    rows=read(dest)
    ref=read(original(name)/(txt+".csv"))
    for r,p in zip(rows,ref,strict=True):
        for k in ("position","k","first","last","next","gap","draw"):
            if r[k]!=p[k]:raise ValueError((name,k,r,p))
    return rows,cost
def bench(name,depth=4,level=3,txt="test",keep=True,weight=True):
    arch=family(name)
    shape=shapes[arch]
    actual,usage=execute(name,depth,level,txt,keep)
    res=[]
    for k in (1,5,20):
        data=[r for r in actual if int(r["k"])==k]
        pct=[100*(read_cost(shape,r,4,leading(arch))+shape[0]//32*34)/(shape[0]//32*34*shape[1]) for r in data]
        def median(col):return round(st.median(float(r[col]) for r in data),3)
        def avg(col):return round(st.mean(int(r[col]) for r in data),3)
        if not keep:pct=[p-100*int(r["fourth"])*2*leading(arch)/(shape[0]//32*34*shape[1]) for p,r in zip(pct,data)]
        item=dict(arch=arch,split=txt,level=level,depth=depth,k=k,positions=len(data),
                 read_pct=round(st.mean(pct),5),more_than_full=sum(x>100 for x in pct),fourth=avg("fourth"),
                 exact=avg("exact"),median_us=median("index_us"),full_us=median("full_us"),order_us=median("order_us"),**usage)
        res.append(item)
        print(name,k,item,flush=True)
    if not keep:name+="-clipped"
    elif leading(arch) and depth==4:name+="-weighted" if weight else "-axis"
    save(here/(f"suffix-{name}-{txt}-{depth}-{level}.csv"),res)
if __name__=="__main__":
    name,*commands=sys.argv[1:]
    for mode in commands:
        if mode=="fit":fit(name)
        elif mode=="axis":fit(name,True,False);bench(name,weight=False)
        elif mode=="clipped":fit(name,False);bench(name,keep=False)
        else:bench(name,int(mode[0]),int(mode[1]),mode[3:] or "test")
