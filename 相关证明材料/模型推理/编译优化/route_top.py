"""Fit per-K projection choices on representative prompts and run them within an index data budget."""
from pathlib import Path
import argparse,csv,io,subprocess as sp,sys,tempfile,statistics,math
from collections import defaultdict
FULL=49152*612
BASIS=576*612
INDEX=27287888-16+12288*20
def read(p):
    with p.open(encoding="utf8") as f:return list(csv.DictReader(f))
def save(p,rows):
    with p.open("w",newline="",encoding="utf8") as f:
        w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)
def index_bytes(row):
    return BASIS+49152*268+140*(int(row["second"])+int(row["third"]))+612*int(row["exact"])
def limit_for(rows,full=FULL,basis=BASIS):
    ordered=sorted(rows)
    extra=0
    best=(0,0.)
    for i,(x,used) in enumerate(ordered[:-1]):
        extra+=used-basis-full
        if x<ordered[i+1][0] and extra<best[0]:
            best=extra,(x+ordered[i+1][0])/2
    return best[1]
def plan(rows,labels,full=FULL,basis=BASIS,index=INDEX,measure=index_bytes):
    plans=[]
    for k in (1,5,20):
        by=defaultdict(list)
        for r in rows:
            if int(r["k"])==k:
                by[labels[int(r["position"])]].append((float(r["tail_ratio"]),measure(r)))
        points=[x for part in by.values() for x in part]
        if len(points)!=len(labels):raise ValueError("expected one result per position")
        used=statistics.mean(y for x,y in points)
        mode="dual" if used<full else "plain"
        differences=[]
        if len(by)>1:
            for name,held in by.items():
                others=[x for key,part in by.items() if key!=name for x in part]
                t=limit_for(others,full,basis)
                fixed=statistics.mean(y for x,y in others)<full
                differences.append(statistics.mean((y if fixed else full)-(y if x<=t else full+basis) for x,y in held))
        gain=statistics.mean(differences) if differences else 0.
        se=statistics.stdev(differences)/math.sqrt(len(differences)) if differences else 0.
        limit=limit_for(points,full,basis)
        if gain>se and limit>0:mode="switch"
        plans.append(dict(k=k,examples=len(by),positions=len(points),method=mode,
            limit=limit if mode=="switch" else -1.,extra_bytes=0 if mode=="plain" else index,
            index_pct=round(100*used/full,4),cv_gain_pp=round(100*gain/full,4),cv_se_pp=round(100*se/full,4)))
    return plans
def command(exe,model,rows,budget,k,steps,temp,seed,prompt):
    pick=next((r for r in rows if int(r["k"])==k and int(r["extra_bytes"])<=budget),None)
    mode=pick["method"] if pick else "plain"
    cmd=[exe,model,"plain" if mode=="plain" else "dual",str(k),str(steps),str(temp),str(seed),prompt]
    if mode=="switch":cmd.append(str(pick["limit"]))
    return cmd,mode
def fit(build,model,prompts,count):
    from dual_check import requests
    texts=[s.strip() for s in prompts.read_text(encoding="utf8").splitlines() if s.strip()]
    with tempfile.TemporaryDirectory(dir=model.parent) as tmp:
        records=requests(build/"smol-dual",model,[(f"q{i}","trace",count,s) for i,s in enumerate(texts)],tmp)
        capture=Path(tmp)/"queries.bin"
        labels=[r["request"] for r in records]
        if capture.stat().st_size!=len(labels)*612:raise ValueError("capture length")
        report=sp.check_output([build/"smol-top",model,"bench",capture],text=True)
    return plan(list(csv.DictReader(io.StringIO(report))),labels)
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("action",choices=("fit","generate"))
    cli.add_argument("build",type=Path)
    cli.add_argument("model",type=Path)
    cli.add_argument("text",help="UTF-8 prompt file for fit, a single prompt for generate")
    cli.add_argument("--extra-bytes",type=int,default=INDEX)
    cli.add_argument("--tokens",type=int,default=16)
    cli.add_argument("--k",type=int,default=5)
    cli.add_argument("--temp",type=float,default=.8)
    cli.add_argument("--seed",type=int,default=4175)
    a=cli.parse_args()
    model=a.model.absolute()
    profile=Path(str(model)+".route.csv")
    if a.action=="fit":
        result=fit(a.build.resolve(),model,Path(a.text),a.tokens)
        save(profile,result)
        for r in result:print(r)
    else:
        rows=read(profile) if profile.exists() else []
        cmd,mode=command(a.build.resolve()/"smol-top",model,rows,a.extra_bytes,a.k,a.tokens,a.temp,a.seed,a.text)
        print("projection",mode,"index data bytes",0 if mode=="plain" else INDEX,file=sys.stderr)
        raise SystemExit(sp.run(cmd).returncode)
