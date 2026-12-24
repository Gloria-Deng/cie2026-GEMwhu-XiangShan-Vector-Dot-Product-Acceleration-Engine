"""Compare actual GGML scores with the dot backend, then drive greedy generation without a dense head."""
from pathlib import Path
from statistics import mean,median
import csv,subprocess,tempfile,time,sys,resource,os

here=Path(__file__).resolve().parent
def save(path,rows):
    with path.open("w",newline="",encoding="utf8") as f:
        writer=csv.DictWriter(f,fieldnames=list(rows[0]))
        writer.writeheader()
        writer.writerows(rows)

def requests(exe,model,group,work):
    cmd="".join(f"{label}\t{mode}\t{count}\t{prompt}\n" for label,mode,count,prompt in group)
    res=subprocess.run([exe,model],input=cmd,text=True,capture_output=True,cwd=work)
    if res.returncode:
        raise RuntimeError(res.returncode,res.stderr,res.stdout[-300:])
    print(res.stderr.strip(),flush=True)
    return list(csv.DictReader(res.stdout.splitlines()))

def check(exe,model,prompts,dest,steps=32):
    started=time.monotonic()
    allrows=[]; result=[]
    with tempfile.TemporaryDirectory(dir=model.parent) as tmp:
        for p in range(0,len(prompts),4):
            group=prompts[p:p+4]
            jobs=[(item["name"],mode,steps,item["text"]) for item in group for mode in ("full","audit","dual")]
            records=requests(exe,model,jobs,tmp)
            full,audit=(Path(tmp)/(tag+".bin") for tag in ("full","audit"))
            subprocess.run(["cmp",full,audit],check=True)
            if full.stat().st_size!=sum(r["mode"]=="full" for r in records)*49152*4:
                raise ValueError(full.stat())
            full.unlink();audit.unlink()
            for item in group:
                name=item["name"]
                v={m:[r for r in records if r["request"]==name and r["mode"]==m] for m in ("full","audit","dual")}
                exact=[(r["token"],r["score"]) for r in v["full"]]
                if not exact or any(exact!=[(r["token"],r["score"]) for r in seq] for seq in v.values()):
                    raise ValueError(name)
                for a,b in zip(v["audit"],v["dual"]):
                    if any(a[f]!=b[f] for f in ("seeds","second","third","rows","approx")):
                        raise ValueError(name,a["step"])
                    allrows.append(dict(request=name,category=item["category"],step=a["step"],token=a["token"],
                        score=a["score"],approx=a["approx"],seeds=a["seeds"],second=a["second"],
                        third=a["third"],rows=a["rows"],slack=a["slack"],head_ms=b["head_ms"],decode_ms=b["decode_ms"]))
                print(name,len(exact),exact[0],flush=True)
    elapsed=time.monotonic()-started
    rss=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss
    for category in ["all"]+list(dict.fromkeys(r["category"] for r in allrows)):
        seq=[r for r in allrows if category=="all" or r["category"]==category]
        def avg(key): return round(mean(int(r[key]) for r in seq),3)
        costs=[576*612+49152*(256+12)+(int(r["second"])+int(r["third"]))*(128+12)+int(r["rows"])*612 for r in seq]
        result.append(dict(category=category,prompts=len(set(a["request"] for a in seq)),tokens=len(seq),
             matched_scores=len(seq)*49152,paired_winners=len(seq),approx_miss=sum(r["token"]!=r["approx"] for r in seq),
             second=avg("second"),third=avg("third"),exact=avg("rows"),worst=max(int(r["rows"]) for r in seq),
             weight_pct=round(100*mean(costs)/(49152*612),4),over=sum(v>49152*612 for v in costs),
             min_slack=min(float(r["slack"]) for r in seq),seconds=round(elapsed,3) if category=="all" else "",
             peak_kib=rss if category=="all" else ""))
    save(dest/"dual-decisions.csv",allrows)
    save(dest/"dual-summary.csv",result)
    print(result[0])

if __name__=="__main__":
    exe,model=map(lambda x:Path(x).resolve(),sys.argv[1:3])
    dest=Path(sys.argv[3]) if len(sys.argv)>3 else here
    with (here/"dual-prompts.csv").open(encoding="utf8") as f:
        prompts=list(csv.DictReader(f))
    check(exe,model,prompts,dest)
