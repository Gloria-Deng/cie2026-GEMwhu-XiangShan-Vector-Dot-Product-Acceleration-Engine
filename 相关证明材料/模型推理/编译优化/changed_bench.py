"""Exercise the normal and the adjusted GGML paths on identical prompts and committed history."""
import argparse,csv,io,time,subprocess as sp,statistics as st
from pathlib import Path
from multi_select import read_cost,shapes,leading,storage,centered
here=Path(__file__).resolve().parent
def load(p):
    with p.open(encoding="utf8") as f:return list(csv.DictReader(f))
def save(p,data):
    with p.open("w",newline="",encoding="utf8") as f:
        w=csv.DictWriter(f,fieldnames=data[0]);w.writeheader();w.writerows(data)
def projection_read(arch,row):
    width=shapes[arch][0]//32*34
    return read_cost(shapes[arch],row,storage(arch),leading(arch))+(width if centered(arch) else 0)
def summarize(arch,rows):
    info=shapes[arch];d,n=info[:2]
    dense=d*n*34//32
    for kind,k in dict.fromkeys((r["mode"],int(r["k"])) for r in rows):
        group=[r for r in rows if r["mode"]==kind and int(r["k"])==k]
        total=lambda field:sum(int(r[field]) for r in group)
        cnt=len(group)
        avg=lambda field:round(total(field)/cnt,3)
        cost=[projection_read(arch,r) for r in group]
        yield dict(arch=arch,mode=kind,k=k,requests=len(set(r["request"] for r in group)),
                   positions=cnt,full_scores=cnt*n,ranked=k*cnt,changed_first=total("top_changed"),
                   incomplete=sum(int(r["missed"])>0 for r in group),missing_words=total("missed"),
                   different_rank=total("rank_differences"),mean_adjusted=avg("affected"),extra_ids=avg("extra"),
                   repeated_dots=avg("duplicates"),mean_exact=avg("exact"),min_slack=min(float(r["slack"]) for r in group),
                   dense=dense,read=round(st.mean(cost),2),pct=round(st.mean(cost)*100/dense,4),
                   more_bytes=sum(v>dense for v in cost),
                   prep_us=round(st.median(float(r["prep_us"]) for r in group),3))
def execute(args):
    import resource
    started=time.monotonic()
    prompts=load(args.prompts)
    runs=[]
    for j in args.pick:
        p=prompts[j]
        for mode in args.modes:
            for k in args.k:
                runs.append((p["name"],mode,args.steps,k,p["text"]))
    source="".join("\t".join(map(str,job))+"\n" for job in runs)
    result=sp.run([args.exe,args.gguf,"--audit"],input=source,capture_output=True,text=True)
    if result.returncode:
        print(result.stderr[-600:],result.stdout[-380:],flush=True)
        raise RuntimeError((args.arch,result.returncode))
    rows=list(csv.DictReader(io.StringIO(result.stdout)))
    if len(set((r["request"],r["mode"],r["k"]) for r in rows))!=len(runs):raise ValueError("requests")
    save(args.output.with_suffix(".csv"),rows)
    report=list(summarize(args.arch,rows))
    save(args.output.with_name(args.output.name+"-groups.csv"),report)
    elapsed=round(time.monotonic()-started,3)
    total=dict(arch=args.arch,requests=len(runs),steps=len(rows),tokens_checked=sum(r["ranked"] for r in report),
        raw_checked=sum(r["full_scores"] for r in report),changes=sum(r["changed_first"] for r in report),
        incomplete=sum(r["incomplete"] for r in report),seconds=elapsed,
        peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    save(args.output.with_name(args.output.name+"-cost.csv"),[total])
    print(total,flush=True)
if __name__=="__main__":
    parser=argparse.ArgumentParser()
    parser.add_argument("arch");parser.add_argument("exe")
    parser.add_argument("gguf");parser.add_argument("output",type=Path)
    parser.add_argument("--steps",default=32,type=int)
    parser.add_argument("--prompts",type=Path,default=here/"dual-fresh.csv")
    parser.add_argument("--pick",nargs="+",type=int,default=[1,17,25,33,41])
    parser.add_argument("--modes",nargs="+",default=["repeat","boost"])
    parser.add_argument("--k",nargs="+",type=int,default=[1,5,20])
    execute(parser.parse_args())
