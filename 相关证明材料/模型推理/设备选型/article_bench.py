"""Time the same precomputed hidden vectors on each model's existing index, one at a time."""
import time,resource,subprocess as sp
from portfolio import projection_dir
from multi_choice import here,work,read,save
import sys
directory=work.parent/"wiki"
def benchmark(split,name):
    data=read(directory/(name+"-"+split+".csv"))
    records=[]
    if not data:raise ValueError(name)
    profiles=read(here/"portfolio-four-options.csv")
    for arch in dict.fromkeys(r["arch"] for r in profiles if r["model"]==name and r["arch"].endswith(("-u4","-u5","-u6"))):
        binary=directory/(name+"-"+split+".bin")
        dest=directory/(arch+"-"+split+"-choices.csv")
        folder=projection_dir(name,arch)
        cost=here/(name+"-"+split+"-cost.csv")
        if dest.exists() and cost.exists() and len(read(dest))==len(data)*3:
            prior=[r for r in read(cost) if r["arch"]==arch]
            if prior:
                records.extend(prior)
                continue
        tic=time.perf_counter()
        with dest.open("w") as out:
            run=sp.run([folder/(name+"-row3"),folder/(name+".gguf"),"bench",binary],stdout=out,stderr=sp.PIPE,text=True,check=True)
        elapsed=time.perf_counter()-tic
        rows=read(dest)
        for k in (1,5,20):
            for r,ref in zip((r for r in rows if int(r["k"])==k),data,strict=True):
                if r["first"]!=ref["best"]:raise ValueError(arch,k,r)
        slack=float(run.stderr.split("minimum_upper_slack=")[1].split()[0])
        partial=dict(arch=arch,split=split,articles=len(set(q["article"] for q in data)),
            positions=len(data),ranked=len(data)*26,min_slack=slack,seconds=round(elapsed,3),
            peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
        print(partial,flush=True)
        records.append(partial)
        save(cost,records)
if __name__=="__main__":
    for name in sys.argv[2:]:benchmark(sys.argv[1],name)
