"""Repeat the independent 48-prompt check on another GGML output head."""
from pathlib import Path
import csv,sys,time,subprocess as sp,tempfile,resource,statistics as st
from transfer_inputs import here,work,prompts,requests,save

def read(p):
    with p.open(encoding="utf-8-sig") as f:return list(csv.DictReader(f))

def compare(model,exe,folder,batch,steps,dim,n):
    jobs=[(p["name"],mode,steps,p["text"]) for p in batch for mode in ("full","audit","trace")]
    with tempfile.TemporaryDirectory(dir=folder) as tmp:
        group=requests(exe,model,jobs,tmp)
        a,b,q=[Path(tmp)/(s+".bin") for s in ("full","audit","queries")]
        sp.run(["cmp",a,b],check=True)
        records=[]
        for item in batch:
            name=item["name"]
            runs=[[r for r in group if r["mode"]==m and r["request"]==name] for m in ("full","audit","trace")]
            winners=[[(r["token"],r["score"]) for r in seq] for seq in runs]
            if not winners[0] or any(w!=winners[0] for w in winners[1:]):raise ValueError(name,winners)
            for u,v in zip(runs[1],runs[2]):
                if any(u[k]!=v[k] for k in ("seeds","second","third","rows","approx")):raise ValueError(name,v)
                records.append(dict(request=name,category=item["category"],step=u["step"],token=u["token"],score=u["score"],
                                    approx=u["approx"],slack=u["slack"],rows=u["rows"],second=u["second"],third=u["third"]))
        if a.stat().st_size!=len(records)*4*n or q.stat().st_size!=len(records)*(dim//32*34):raise ValueError(name)
        values=q.read_bytes()
    return records,values

def summary(name,folder,rows,index,start):
    model=work/(name+".gguf")
    out=folder/"top.csv"
    with out.open("w") as f:sp.run([work/(name+"-top"),model,"bench",folder/"queries.bin"],stdout=f,check=True)
    bench=read(out)
    if len(bench)!=len(rows)*3:raise ValueError(len(bench))
    dim,n=int(index["hidden"]),int(index["vocab"])
    w0,a,b=map(int,index["widths"].split())
    rb=dim//32*34
    dense=n*rb
    base=dim*rb+n//4*4*(w0+12)
    values=[]
    for t in bench:
        row=rows[int(t["position"])]
        if t["first"]!=row["token"]:raise ValueError(row,t)
        k=int(t["k"])
        if k==1 and int(row["rows"])!=int(t["exact"]):raise ValueError(row,t)
        cost=base+int(t["second"])*(a-w0+12)+int(t["third"])*(b-a+12)+int(t["exact"])*rb
        values.append(dict(request=row["request"],category=row["category"],step=row["step"],k=k,first=t["first"],
            last=t["last"],gap=t["gap"],draw=t["draw"],second=int(t["second"]),third=int(t["third"]),
            exact=int(t["exact"]),read=cost,miss=int(row["approx"]!=row["token"]),slack=float(row["slack"])))
    table=[]
    elapsed=round(time.monotonic()-start,3)
    peak=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss
    for k in (1,5,20):
        for cat in ["all"]+sorted(set(r["category"] for r in rows)):
            take=[v for v in values if v["k"]==k and (cat=="all" or v["category"]==cat)]
            def avg(key):return round(st.mean(v[key] for v in take),2)
            table.append(dict(model=name,k=k,category=cat,prompts=len(set(v["request"] for v in take)),
              positions=len(take),scores=len(take)*n,approx_miss=sum(v["miss"] for v in take),
              second=avg("second"),third=avg("third"),exact=avg("exact"),read_pct=round(avg("read")*100/dense,4),
              over=sum(v["read"]>dense for v in take),worst_pct=round(max(v["read"] for v in take)*100/dense,4),
              min_slack=min(v["slack"] for v in take),seconds=elapsed if cat=="all" and k==1 else "",
              peak_kib=peak if cat=="all" and k==1 else ""))
    save(here/(name+"-positions.csv"),values)
    save(here/(name+"-comparison.csv"),table)
    print([r for r in table if r["category"]=="all"],flush=True)
def check(name):
    start=time.monotonic()
    index=read(here/(name+"-index.csv"))[0]
    n,dim=int(index["vocab"]),int(index["hidden"])
    tests=read(here.parent/"23/dual-fresh.csv")
    if set(p[3].strip() for p in prompts())&set(p["text"].strip() for p in tests):raise ValueError("calibration overlap")
    folder=work/(name+"-test")
    folder.mkdir(exist_ok=True)
    rows=[]
    with (folder/"queries.bin").open("wb") as fout:
        for offset in range(0,len(tests),4):
            batch=tests[offset:offset+4]
            rec,binary=compare(work/(name+".gguf"),work/(name+"-dual"),folder,batch,32,dim,n)
            rows.extend(rec)
            fout.write(binary)
            fout.flush()
            save(folder/"matches.csv",rows)
            print(name,batch[0]["name"],len(rows),min(float(r["slack"]) for r in rec),flush=True)
    summary(name,folder,rows,index,start)

if __name__=="__main__":check(sys.argv[1])
