"""Run unfiltered llama.cpp, the GGML reference and the compact head on the same prompts."""
from transfer_eval import *
def check(name):
    tick=time.perf_counter()
    label={"pythia":"pythia-u5-128-256-384-a1","gpt2":"gpt2-u5-256-384-640","smol":"smol-u5-256-384-512"}[name]
    folder=work/label
    gg=folder/(name+".gguf")
    index=read(here/(label+"-index.csv"))[0]
    dim,n=int(index["hidden"]),int(index["vocab"])
    tests=read(here.parent/"23/dual-fresh.csv")
    sources=[tests[i] for i in [1,17,25,33,41]]
    data,raw=compare(gg,folder/(name+"-dual"),folder,sources,32,dim,n)
    save(here/(label+"-live.csv"),data)
    first=time.perf_counter()
    print(name,"steps",len(data),len(raw),round(first-tick,2),flush=True)
    qb=folder/"live.bin"
    qb.write_bytes(raw)
    for mode in ("row3","scalar"):
        p=folder/(name+"-"+mode)
        with (folder/(mode+"-live.csv")).open("w") as fd:
            sp.run([p,gg,"bench",qb],stdout=fd,check=True)
        rows=read(folder/(mode+"-live.csv"))
        comp=[tuple(r[t] for t in ["position","k","seeds","second","third","exact","first","last","next","gap","draw"]) for r in rows]
        if mode=="row3":expected=comp
        elif expected!=comp:raise ValueError(name,len(rows))
    return dict(model=name,index=label,texts=len(sources),steps=len(data),queries=len(raw)//(dim//32*34),
        positions=len(rows),scores=len(data)*n,generate_s=round(first-tick,2),compare_s=round(time.perf_counter()-first,2),
        peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
if __name__=="__main__":
    results=[]
    for name in sys.argv[1:]:
        item=check(name)
        results.append(item)
        print(item,flush=True)
        save(here/"five-live-summary.csv",results)
