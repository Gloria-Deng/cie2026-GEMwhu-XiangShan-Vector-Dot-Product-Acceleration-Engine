"""Use one clock and voltage for all variants. Separate elapsed time, energy per output and total EDP."""
import csv,time
from pathlib import Path
here=Path(__file__).resolve().parent

def read(name):
    with (here/name).open() as f:return list(csv.DictReader(f))

def sweep():
    data=[]
    def row(task,variant,mode,kept,outputs,ns,dyn,leak):
        for freq in (50,100,200,300):
            scale=100/freq
            ms=float(ns)*scale/1e6
            total=float(dyn)+float(leak)*scale
            data.append(dict(task=task,unit=variant,mode=mode,mhz=freq,positions=kept,outputs=outputs,
                         ms=round(ms,8),dynamic_nj=float(dyn),leak_nj=round(float(leak)*scale,6),nj=round(total,6),
                         nj_per_output=round(total/outputs,6),edp_uj_ms=round(total*ms/1000,8)))
    for r in read("control/gated-energy.csv"):
        if r["name"]=="ellipsoid":
            row("first",r["circuit"],"single",1,1,r["ns"],r["dynamic_nj"],r["leak_nj"])
    for r in read("key-v15-summary.csv"):
        if r["doc"]!="all":continue
        n={"prefill":3,"decode":69,"request":72}[r["stage"]]
        for mode in ("serial","auto"):
            row(r["stage"],r["circuit"],mode,int(r["kept"]),n,
                *(r[mode+"_"+part] for part in ("ns","dyn_nj","leak_nj")))
    for r in data:
        ref=next(x for x in data if x["task"]==r["task"] and x["mhz"]==r["mhz"] and
                 (x["unit"]=="old" if r["task"]=="first" else x["unit"]==r["unit"] and x["mode"]=="serial"))
        for k in ("ms","nj","edp_uj_ms"):r[k+"_saved_pct"]=round(100*(1-r[k]/ref[k]),5)
    for r in data:
        if r["task"]!="request":continue
        parts=[x for x in data if x["task"] in ("prefill","decode") and
               all(x[k]==r[k] for k in ("unit","mode","mhz"))]
        for k in ("nj","outputs","positions","ms"):
            if abs(sum(x[k] for x in parts)-r[k])>0.00001:raise ValueError((k,r))
    with (here/"key-frequency.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=data[0])
        w.writeheader()
        w.writerows(data)
    return data

if __name__=="__main__":
    start=time.monotonic()
    for r in sweep():
        if r["unit"]=="pairedgap" and r["mode"]!="serial" and r["task"]!="prefill":
            print(*(r[k] for k in ("task","mhz","nj_per_output","nj_saved_pct","edp_uj_ms_saved_pct")))
    print("seconds",round(time.monotonic()-start,5))
