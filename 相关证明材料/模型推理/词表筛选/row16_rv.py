"""Run all score and bound stages on RV64 with the new prefix, using only the existing registers."""
import os,resource,struct,sys,time
from pathlib import Path
from reload384 import inputs,folder
from twin_rv import program,capture,flags,kernel,src,read,save,lib

def code(layout,mode):
    return program(layout,prefix=384,masked=True,rowmode=mode)

def test(mode,scope):
    os.chdir(folder)
    key="articles" if scope.startswith("article") else "all"
    data,truth,_,ids=inputs(key)
    ref=read("reference384-"+key+"-positions")
    if scope=="few":ids=[0,1,738,739,766,767,1044,1045,1453]
    if scope=="sample":ids=[i for j in range(0,len(ref),32) for i in (j+14,j+15)]
    if scope=="article-few":ids=[0,1,2,3,2330,2331,3052,3053,3916]
    prev=read("single384-"+key+"-positions") if (src/("single384-"+key+"-positions.csv")).exists() else None
    tag=f"row16-{mode}-{scope}"
    Path(tag+".width").write_bytes(bytes([1])*len(ids))
    def build(layout):
        return code(layout,mode)+kernel(columns=384,thirds=True)+f'\n.section .rodata\n.global widths17\nwidths17: .incbin "{tag}.width"\n'
    t=time.monotonic()
    ins,starts,_=capture(tag,ids,truth,data,layout=folder.name,program=build,library=lib,
                         defines=flags(folder,384,True)+("-DPREFIX48=384",))
    rows=[]
    for j,(i,y) in enumerate(zip(ids,struct.iter_unpack("<6I",Path(tag+".out").read_bytes()),strict=True)):
        r=ref[i]
        if y!=tuple(int(r[k]) for k in ("token","bits","seeds","last","middle","exact")):raise ValueError((i,r,y))
        rows.append(dict(position=i,token=y[0],bits=y[1],seeds=y[2],middle=y[4],last=y[3],exact=y[5],
            instructions=starts[j+1]-starts[j],previous=int(prev[i]["instructions"]) if prev else None))
    save(src/(tag+"-positions.csv"),rows)
    total=sum(r["previous"] for r in rows) if prev else 0
    result=dict(mode=mode,scope=scope,positions=len(rows),instructions=ins,previous=total,
                saved=round(100*(1-ins/total),5) if prev else None,seconds=round(time.monotonic()-t,3),
                peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    save(src/(tag+".csv"),[result])
    print(result,flush=True)

if __name__=="__main__":
    for arg in sys.argv[2:]:test(sys.argv[1],arg)
