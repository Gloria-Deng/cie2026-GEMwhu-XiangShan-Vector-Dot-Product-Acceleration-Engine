"""Compare normal, forced and automatic paths after per-word penalties and GBNF."""
from pathlib import Path
import io,time,csv,subprocess as sp,argparse
from multi_select import shapes
from changed_bench import save,projection_read
here=Path(__file__).resolve().parent
texts={
 "answer": ["Which item is a fruit? A: apple B: desk C: spoon D: coat. Answer:",
       "Which is a programming language? A: maple B: copper C: Python D: rain. Answer:"],
 "number":["The number of minutes in one hour is","Twenty-four plus eighteen equals"],
 "line":["A title for a story about a lost cat:\n", "A good name for a library on a mountain:\n"],
 "record":["Write a title and a year for an article about silicon.\n", "Book about electricity. Use title and year.\n"]}
def evaluate(args,task):
    import resource
    model=args.arch
    d,n=shapes[model][:2]
    dense=n*d*34//32
    inputs=texts[task]
    cmds=[]
    for index,text in enumerate(inputs):
        for k in (1,5,20):
            cmds.append((f"{task}{index}","boost" if index else "repeat",args.steps,k,text.rstrip("\n")))
    source="".join("\t".join(map(str,j))+"\n" for j in cmds)
    base=[args.exe,args.gguf,"--grammar",here/(task+".gbnf")]
    if args.memo:base.append("--memo")
    start=time.monotonic()
    def run(extra):
        result=sp.run(base+extra,input=source,text=True,encoding="utf8",errors="replace",capture_output=True)
        if result.returncode:
            print(result.stderr[-580:],result.stdout[-300:])
            raise RuntimeError((model,task,result.returncode))
        return result.stdout
    records=[]
    for option in (["auto","mask","index"] if args.both else ["auto"]):
        rows=list(csv.DictReader(io.StringIO(run(["--audit"]+([] if option=="auto" else ["--"+option])))))
        ids=[tuple(r[k] for k in ("request","k","step","token","returned","valid")) for r in rows]
        if len(set((r["request"],r["k"]) for r in rows))!=len(cmds):raise ValueError(task)
        if option=="auto":expected=ids
        elif ids!=expected:raise ValueError(option)
        for r in rows:
            if int(r["returned"])!=min(int(r["valid"]),int(r["k"])):raise ValueError(r)
            cost=(int(r["exact"])*d*34//32 if r["route"]=="mask" else projection_read(model,r))
            records.append(dict(arch=model,task=task,option=option,**r,bytes=cost,dense=dense))
    if args.text:
        out=run([])
        Path(str(args.output)+"-"+task+".out").write_text(out,encoding="utf8")
    return records,dict(arch=model,grammar=task,seconds=round(time.monotonic()-start,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
def summary(rows):
    for task,option in dict.fromkeys((r["task"],r["option"]) for r in rows):
        subset=[r for r in rows if r["option"]==option and r["task"]==task]
        total=lambda k:sum(int(r[k]) for r in subset)
        cnt=len(subset)
        yield dict(arch=rows[0]["arch"],task=task,option=option,requests=len(set((r["request"],r["k"]) for r in subset)),
                positions=cnt,ranked=total("returned"),mask=sum(r["route"]=="mask" for r in subset),
                valid_min=min(int(r["valid"]) for r in subset),valid_max=max(int(r["valid"]) for r in subset),
                valid_mean=round(total("valid")/cnt,2),checked=total("checked"),missed=sum(int(r["missed"])>0 for r in subset),
                mean_exact=round(total("exact")/cnt,2),read_pct=round(100*total("bytes")/total("dense"),4),
                more=sum(int(r["bytes"])>int(r["dense"]) for r in subset),
                cpu_ms=round(sum(float(r["search_us"])+float(r["prep_us"]) for r in subset)/cnt/1000,4),
                ref_ms=round(sum(float(r["dense_us"]) for r in subset)/cnt/1000,4))
if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("arch");p.add_argument("exe");p.add_argument("gguf");p.add_argument("output",type=Path)
    p.add_argument("--steps",type=int,default=24)
    p.add_argument("--tasks",nargs="+",choices=list(texts),default=list(texts))
    p.add_argument("--memo",action="store_true")
    p.add_argument("--both",action="store_true");p.add_argument("--text",action="store_true")
    args=p.parse_args()
    records=[];times=[]
    for task in args.tasks:
        data,usage=evaluate(args,task)
        records+=data;times.append(usage)
        save(Path(str(args.output)+".csv"),records)
        save(Path(str(args.output)+"-cost.csv"),times)
        save(Path(str(args.output)+"-summary.csv"),list(summary(records)))
        print(usage,flush=True)
