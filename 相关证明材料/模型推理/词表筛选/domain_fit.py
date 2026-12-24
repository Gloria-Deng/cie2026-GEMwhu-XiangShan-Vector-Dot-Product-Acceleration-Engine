"""Compare calibration distributions at fixed layout and the same Q8 arithmetic."""
from pathlib import Path
from statistics import mean,median
import sys,time,csv,gc
import numpy as np
from late_score import root,here,build,read,usage
sys.path.insert(0,str(here.parent/"20"))
from dual_reuse import saved_layout,masks,save,readcsv
samples=root.parent/"gemwhu-final23/smol"
widths=(256,384,512)
def pack(name,layout):
    tr,code,scale,info,guards=layout
    path=root/"domains"
    path.mkdir(exist_ok=True)
    d,q=tr
    np.savez(path/(name+".npz"),d=d,q=q,code=code,scale=scale,
          radii=np.vstack([info[k][0] for k in widths]).astype("f4"),
          params=np.array([*guards,*[x for k in widths for x in info[k][1:]]]))
def unpack(name):
    with np.load(root/"domains"/(name+".npz")) as a:
        params=a["params"];radii=a["radii"]
        return (a["d"],a["q"]),a["code"],a["scale"],{k:(radii[i],*params[i*2+2:i*2+4]) for i,k in enumerate(widths)},params[:2]

def summarize(tag,selected,details):
    seq=[]
    for label,subset in [("all",selected),("story",[i for i in selected if i<512]),
                            ("facts",[i for i in selected if 512<=i<640]),("code",[i for i in selected if 640<=i<768]),
                            ("chinese",[i for i in selected if 768<=i<896]),("math",[i for i in selected if i>=896])]:
        rows=[details[i] for i in subset]
        est=[1590000+r["second"]*17+r["third"]*17+94*r["exact"] for r in rows]
        pct=[r["weight_bytes"]/31850496*100 for r in rows]
        seq.append(dict(layout=tag,category=label,count=len(rows),read_pct=round(mean(pct),4),
            over=sum(x>100 for x in pct),max_pct=round(max(pct),3),estimated=int(mean(est)),
            est_over=sum(x>4755847 for x in est),avg_exact=round(mean(r["exact"] for r in rows),3),
            max_exact=max(r["exact"] for r in rows),tail=round(mean(r["tail512"] for r in rows),5),
            host_changes=sum(r["host"]!=r["id"] for r in rows),**usage()))
    return seq

def main():
    selected=list(range(2,1024,4))
    truth=readcsv(samples/"queries.csv")
    raw=tuple(a[selected] for a in read(str(samples/"queries")))
    w=read("smol-q8")
    calibration=read(str(samples/"calibration"))
    print("calibration",len(calibration[0]),usage(),flush=True)
    details={int(r["position"]):{k:int(v) if k in ("position","id","host","approx","second","third","exact","weight_bytes")
            else float(v) if k.startswith("tail") else v for k,v in r.items()} for r in readcsv(here.parent/"20/dual-inputs.csv")}
    report=summarize("original",selected,details)
    for name,lam in (("broad",1.e-4),("reg01",.01),("reg05",.05),("reg20",.2),("isotropic",1.)):
        layout=build(w,calibration,lam,widths)
        pack(name,layout)
        print(name,"fitted",usage(),flush=True)
        _,rows=masks(w,layout,raw,[truth[i] for i in selected])
        for j,i in enumerate(selected):rows[j]["position"]=i
        report+=summarize(name,selected,dict(zip(selected,rows)))
        print(report[-6],flush=True)
        save("domain-fit",report,here)
        save("domain-"+name,rows,here)
        del layout;gc.collect()
if __name__=="__main__":main()
