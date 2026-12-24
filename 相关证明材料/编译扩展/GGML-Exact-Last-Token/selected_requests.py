"""Compare full logits, all hidden outputs, and the last hidden output in a single resident process."""
import argparse,csv,itertools,os,random,re,subprocess,sys,tempfile
from pathlib import Path
here=Path(__file__).resolve().parent
methods=("plain","dual","last")
orders=list(itertools.permutations(methods))
timing=("first_us","decode_us","first_wall_us","decode_wall_us","request_wall_us")

def read(path):
    with path.open(encoding="utf-8-sig",newline="") as f:return list(csv.DictReader(f))

def write(path,data):
    with path.open("w",encoding="utf8",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(data[0]))
        w.writeheader()
        w.writerows(data)

def compare(args):
    prompts=[r for r in read(args.prompts) if r["model"]==args.family and r["set"]==args.group]
    if args.prompt:prompts=[dict(label="custom",prompt=args.prompt)]
    if args.debug:prompts=prompts[:1]
    tasks=[]
    for j in range(1 if args.debug else args.repeats):
        block=[]
        for i,p in enumerate(prompts):
            for h,k in enumerate([1] if args.debug else args.k):
                order=orders[(j+i+2*h)%6]
                block.append((p,k,j,order,args.steps))
        random.Random(49152+j).shuffle(block)
        tasks.extend(block)
    if not args.debug:tasks.insert(0,(prompts[0],1,-1,methods,2))
    with tempfile.TemporaryDirectory() as scratch:
        plan=Path(scratch)/"requests.in"
        plan.write_text("".join(f'{method} {k} {steps} 0.8 49152 {p["prompt"]}\n'
            for p,k,j,order,steps in tasks for method in order),encoding="utf8")
        env=dict(os.environ,GEMWHU_BLOCK_INDEX=str(args.index.resolve()))
        if args.debug:env["LLAMA_BATCH_DEBUG"]="1"
        exe=args.build.resolve()/(args.family+"-top")
        result=subprocess.run([exe,args.model.resolve(),"stream",plan],env=env,capture_output=True,text=True)
        if result.returncode:
            sys.stderr.write(result.stderr)
            raise SystemExit(result.returncode)
        raw=list(csv.DictReader(result.stdout.splitlines()))
        if len(raw)!=3*len(tasks):raise ValueError(("missing outputs",len(raw),len(tasks)))
        if args.debug:
            print(result.stderr,end="")
            print(result.stdout,end="")
        checked=[]
        for t,(p,k,j,order,steps) in enumerate(tasks):
            part=raw[3*t:3*t+3]
            if tuple(r["method"] for r in part)!=order or any(int(r["k"])!=k or int(r["logits"])!=(r["method"]=="plain") for r in part):
                raise ValueError((t,"mode",part))
            for col in ("inputs","outputs","tokens"):
                if len({r[col] for r in part})!=1:raise ValueError((p["label"],k,col,part))
            if int(part[0]["outputs"])!=len(part[0]["tokens"].split()):raise ValueError(part)
            if j==-1:continue
            row=dict(model=args.family,group=args.group,label=p["label"],repeat=j,order="-".join(order),
                k=k,inputs=int(part[0]["inputs"]),outputs=int(part[0]["outputs"]),tokens=part[0]["tokens"])
            by_name={r["method"]:r for r in part}
            for name in methods:
                for col in ("logits",)+timing:row[name+"_"+col]=by_name[name][col]
            checked.append(row)
        if args.save:write(args.save,checked)
        print(args.family,args.group,"matched triples",len(checked),"output tokens per method",sum(r["outputs"] for r in checked),
              "input range",min(r["inputs"] for r in checked),max(r["inputs"] for r in checked))
        if args.debug:
            counts=[int(n) for n in re.findall(r"n_outputs\s*=\s*(\d+)",result.stderr)]
            n=checked[0]["inputs"]
            expected=[n if m=="dual" else 1 for m in tasks[0][3]]
            print("prefill outputs expected in order",expected,"observed",counts)

def summarize(path):
    import numpy as np
    data=read(path)
    results=[]
    for k in ["all"]+sorted({r["k"] for r in data},key=int):
        rows=[r for r in data if k in ("all",r["k"])]
        labels=sorted({r["label"] for r in rows})
        by_label=[[r for r in rows if r["label"]==name] for name in labels]
        draw=np.random.default_rng(231919).integers(0,len(labels),size=(20000,len(labels)))
        for phase in timing:
            sums={name:np.array([sum(float(r[name+"_"+phase]) for r in part) for part in by_label]) for name in methods}
            if not sums["plain"].sum():continue
            for i,j in (("plain","last"),("dual","last"),("plain","dual")):
                a,b=sums[i],sums[j]
                if not a.sum():continue
                low,high=np.percentile(100*(1-b[draw].sum(axis=1)/a[draw].sum(axis=1)),[2.5,97.5])
                row=dict(model=rows[0]["model"],group=rows[0]["group"],k=k,old=i,new=j,phase=phase,
                        triples=len(rows),prompts=len(labels),outputs=sum(int(r["outputs"]) for r in rows),
                        old_us=round(a.sum(),3),new_us=round(b.sum(),3),saved_pct=round(100*(1-b.sum()/a.sum()),5),
                        low_pct=round(low,5),high_pct=round(high,5),faster_prompts=int((b<a).sum()),
                        worst_prompt=labels[np.argmax(b-a)],worst_extra_us=round(max(b-a),3))
                results.append(row)
                if (phase=="request_wall_us" or (k=="all" and "wall" in phase)) and j=="last":
                    print(k,phase,i,j,row["saved_pct"],row["low_pct"],row["high_pct"])
    write(path.with_name(path.stem+"-summary.csv"),results)

if __name__=="__main__":
    if sys.argv[1:2]==["summary"]:
        for name in sys.argv[2:]:summarize(Path(name))
    else:
        p=argparse.ArgumentParser(description=__doc__)
        p.add_argument("family",choices=["openelm","qwen"])
        p.add_argument("model",type=Path)
        p.add_argument("index",type=Path)
        p.add_argument("--build",type=Path,default=Path("out"))
        p.add_argument("--prompts",type=Path,default=here/"selected-prompts.csv")
        p.add_argument("--group",default="short")
        p.add_argument("--prompt")
        p.add_argument("--steps",type=int,default=16)
        p.add_argument("--repeats",type=int,default=6)
        p.add_argument("--k",type=int,nargs="+",default=[1,5,20])
        p.add_argument("--save",type=Path)
        p.add_argument("--debug",action="store_true")
        compare(p.parse_args())
