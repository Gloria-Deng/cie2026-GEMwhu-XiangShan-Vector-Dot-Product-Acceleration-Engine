"""Compare identical limits across the original and compact Stories15M builds."""
from pathlib import Path
import argparse, csv, sys
from types import SimpleNamespace
here=Path(__file__).resolve().parent
mp=here.parents[1]/"赛题工程/applications/mixed_precision"
sys.path.insert(0,str(mp))
import deployment as dep
base=mp/"results"
compact=base/"shared-story-20261203"
sources={"original":base/"deployment/compare-22mb.csv",
         "compact":compact/"comparison/deployment-inputs.csv"}

def read(p):
    with p.open(encoding="utf-8-sig") as f: return list(csv.DictReader(f))

def write(name,rows):
    with (here/name).open("w",newline="",encoding="utf8") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)

def catalog():
    formats=dep.by_model(compact/"quality/embedding-classifier.csv")
    for layout,path in sources.items():
        plans=dep.measured_candidates(path,21)
        for name,plan in plans.items():
            parent=name.removesuffix("_shared")
            fmt=formats[parent]
            shared=parent!=name
            if layout=="compact":
                memory=compact/"memory"/parent/name/"program/memory.csv"
            else:
                memory=base/"guest-memory"/(name+"-guest-memory.csv")
            mem=next(r for r in read(memory) if r["context_capacity"]=="21")
            stack=int(mem.get("stack_bytes",mem.get("peak_stack_bytes")))
            image=int(mem["image_bytes"])
            out=int(mem.get("result_bytes",0))
            if image+out+stack!=plan.guest_peak_bytes: raise ValueError((memory,plan))
            yield dict(layout=layout,model=name,shared=int(shared),embed=fmt["classifier_format"] if shared else fmt["embedding_format"],
                head=fmt["classifier_format"],vocab_storage=int(fmt["classifier_bytes"])+(0 if shared else int(fmt["embedding_bytes"])),
                task="BOS",batch=1,kv="F32",kv_in_image=21*13824,
                image=image,separate_result=out,stack_used=stack,stack_reserved=4096 if layout=="compact" else "",
                **plan._asdict(),quality_windows="250+1568",machine="KunminghuV2-custom",
                source=path.relative_to(base).as_posix(),memory=memory.relative_to(base).as_posix())

def select(layout,quality,ram=None,file=None,objective="cycles",ctx=21):
    args=SimpleNamespace(max_ram_bytes=ram,max_gguf_bytes=file,max_memory_bytes=None,confirmation_intervals=None)
    rows=[]
    for name,p in dep.measured_candidates(sources[layout],21).items():
        reasons=dep.exclusions(p,quality,args,None,"measured_bos_cycles")
        if ctx>p.memory_context: reasons.append("context_unmeasured")
        rows.append(dict(layout=layout,quality=quality,ram=ram,file=file,model=name,
                excluded=" ".join(reasons),ram_left=ram-p.ram_span_bytes if ram is not None else "",
                file_left=file-p.gguf_bytes if file is not None else "",worst=p.worst_delta_ppl,
                cycles=p.measured_bos_cycles,span=p.ram_span_bytes,rank=""))
    feasible=sorted((r for r in rows if not r["excluded"]),key=lambda r:(r[objective],r["cycles"]))
    for i,r in enumerate(feasible,1): r["rank"]=i
    return rows

if __name__=="__main__":
    parser=argparse.ArgumentParser()
    parser.add_argument("--layout",choices=list(sources),default="compact")
    parser.add_argument("--ram",type=int)
    parser.add_argument("--file",type=int)
    parser.add_argument("--quality",type=float,default=.075)
    parser.add_argument("--capacity",type=int,default=21,help="required reserved KV slots for BOS deployment")
    parser.add_argument("--objective",choices=["cycles","span"],default="cycles")
    parser.add_argument("--export",action="store_true")
    a=parser.parse_args()
    if a.export:
        write("candidates.csv",list(catalog()))
        result=[]
        for layout in sources:
            for eps in (.025,.075):
                for ram,file in [(None,22000000),(22000000,None)]:
                    result.extend(select(layout,eps,ram,file))
        write("comparisons.csv",result)
    rows=select(a.layout,a.quality,a.ram,a.file,a.objective,a.capacity)
    for r in sorted(rows,key=lambda r:r["rank"] or 999):
        print(r["model"],r["excluded"] or "rank "+str(r["rank"]),r["span"],"B",r["cycles"],"cycles",r["worst"],"delta PPL")
    if not any(r["rank"] for r in rows): print("No measured candidate")
