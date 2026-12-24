"""Change the bound factors only. Four identical scans of a held-out set of single positions."""
from pathlib import Path
import numpy as np
import os,sys,struct,time,resource
from metric48 import target,work,read,save
from reload384 import inputs,program,lib,capture

def layout(method):
    if method in ("prior","norm"):return target
    f=work/("layout-"+method)
    f.mkdir(exist_ok=True)
    for name in ("basis.q","basis.d","logical.bin","physical.bin","q8.q","q8.d","head.q","part.q","part.meta","end.q","tail64.q","tail64.b"):
        if not (f/name).exists():os.link(target/name,f/name)
    perm=np.fromfile(target/"logical.bin","<u2")
    k=int(method[4:])
    with np.load(work/(method+".npz")) as m:
        inv=m["query"]
        g=inv[:,::k]
        if not np.array_equal(g.repeat(k,axis=1),inv):raise ValueError(method)
        radii=m["radii"][:,perm]
    (f/"parameters").write_bytes((target/"parameters").read_bytes()+g.astype("<f8").tobytes())
    first=np.fromfile(target/"head.meta","<f4").reshape(-1,2,8)
    first[:,1]=radii[0].reshape(-1,8)
    first.tofile(f/"head.meta")
    middle=np.fromfile(target/"end.meta","<f4").reshape(-1,2,4)
    middle[:,1]=radii[1].reshape(-1,4)
    middle.tofile(f/"end.meta")
    radii[2].astype("<f4").tofile(f/"tail64.d")
    return f

def run(method,count):
    folder=layout(method)
    os.chdir(folder)
    raw,truth,_,_=inputs("train")
    expected=[r for r in read("metric48-pilot-positions") if r["method"]==("prior" if method=="norm" else method)][:count]
    tag="factor48-"+method+"-"+str(len(expected))
    ids=[int(r["position"]) for r in expected]
    extra=() if method=="prior" else ("-DNORM48",) if method=="norm" else ("-DMETRIC48="+method[4:],)
    def asm(name):return program(name,prefix=384,masked=True)
    t=time.monotonic()
    ins,starts,_=capture(tag,ids,truth,raw,layout=target.name,program=asm,library=lib,
                         defines=("-DPREFIX48=384",*extra))
    rows=[]
    for j,(r,v) in enumerate(zip(expected,struct.iter_unpack("<6I",Path(tag+".out").read_bytes()),strict=True)):
        token,bits,seeds,last,middle,exact=v
        if (token,bits)!=(int(r["token"]),int(truth[ids[j]]["bits"])):raise ValueError((ids[j],v))
        if (seeds,middle,last,exact)!=tuple(int(r[k]) for k in ("seeds","middle","last","exact")):raise ValueError((r,v))
        rows.append(dict(position=ids[j],text=r["text"],source=r["source"],method=method,
                        token=token,bits=bits,seeds=seeds,middle=middle,last=last,exact=exact,data=int(r["read"]),
                        instructions=starts[j+1]-starts[j]))
    if sum(r["instructions"] for r in rows)!=ins:raise ValueError(ins)
    save(tag+"-positions",rows)
    result=dict(method=method,count=len(rows),extra_bytes=(folder/"parameters").stat().st_size-64,
                instructions=ins,data=sum(r["data"] for r in rows),exact=sum(r["exact"] for r in rows),
                seconds=round(time.monotonic()-t,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    print(result,flush=True)
    return result

if __name__=="__main__":
    n=int(sys.argv[1])
    results=[run(s,n) for s in (sys.argv[2:] or ["prior","norm","tile64","tile8"])]
    save("factor48-"+str(n),results)
