"""Small comparisons on disjoint prefill windows of SmolLM2. The old decoder is read unchanged."""
import subprocess as sp,sys,math,time,csv,statistics
from pathlib import Path
from kv_summary import home,here
smol=here.parent/"20/smol"
work=home/"small21"
work.mkdir(exist_ok=True)
names=["k32v32","k16v32","k32v16","k16v32-fit","k-affine","v-affine","a64","k32v16-fit"]
sizes=[72,76,76,76,76,76,72,76]
def fit(p):
    text=(smol/"decoder.c").read_text().replace('#include "../../21/kv_policy.h"','#include "small_kv.h"')
    source=(here/"kv_eval.c").read_text().replace('#include "../20/smol/decoder.c"',text)
    exe=work/f"small-{p}"
    sp.run(["gcc","-O3","-march=native","-fno-math-errno","-ffp-contract=off","-DFAST_Q4",
        "-DCAPACITY="+str(p+32),"-I",here,"-I",smol,"-x","c","-","-lm","-o",exe],input=source,text=True,check=True)
    return exe
def save(path,rows):
    with path.open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)
def read(path):
    with path.open() as f:return list(csv.DictReader(f))
def records(file,ids):
    return [s.split() for s in file.read_text().splitlines() if int(s.split()[0]) in ids]
def run(p,modes,pilot):
    labels=read(here/f"kv{p}-sources.csv")
    ids=[0,1,len(labels)//2,len(labels)//2+1] if pilot else list(range(len(labels)))
    data=(home/f"kv{p}.ids").read_text().splitlines()
    data="".join(data[i]+"\n" for i in ids)
    out=here/("small-"+str(p)+("-pilot" if pilot else "")+".csv")
    prev=read(out) if out.exists() else []
    exe=fit(p)
    gold=records(home/f"kv{p}-0.pred",ids)
    q8=records(home/f"kv{p}-2.pred",ids)
    def compare(v,b,t):
        x=[(a,g) for a,g in zip(v,b,strict=True) if t=="all" or labels[int(a[0])]["corpus"]==t]
        if any(a[:3]!=g[:3] for a,g in x):raise ValueError(t)
        return dict(tokens=len(x),ppl=round(math.exp(statistics.fmean(float(a[4]) for a,g in x)),6),
            delta_pct=round(math.expm1(statistics.fmean(float(a[4])-float(g[4]) for a,g in x))*100,5),
            different=sum(a[3]!=g[3] for a,g in x),correct=sum(a[3]==a[2] for a,g in x))
    for m in [-1,*modes]:
        if m<0:
            v=q8
            name="q8"
            seconds,kib=map(float,(home/f"kv{p}-2.cost").read_text().split())
            space=132
        else:
            name=names[m]
            dest=work/f"{p}-{name}-{len(ids)}"
            with dest.with_suffix(".pred").open("w") as f:
                sp.run(["/usr/bin/time","-f","%e %M","-o",dest.with_suffix(".cost"),exe,str(m),str(p),"32"],
                      input=data,text=True,stdout=f,cwd=home/"block32",check=True)
            seconds,kib=map(float,dest.with_suffix(".cost").read_text().split())
            v=records(dest.with_suffix(".pred"),ids)
            space=sizes[m]
        prev=[r for r in prev if r["method"]!=name]
        for tag in ("all","story","cqa"):
            row=dict(method=name,corpus=tag,**compare(v,gold,tag),different_q8=compare(v,q8,tag)["different"],
                bytes_head=space,bytes_2048=space*90*2048,seconds=seconds if m>=0 or not pilot else "",peak_kib=int(kib) if m>=0 or not pilot else "")
            prev.append(row)
            if tag=="all":print(row,flush=True)
        save(out,prev)
if __name__=="__main__":
    run(int(sys.argv[1]),[int(s) for s in sys.argv[3:]],sys.argv[2]=="pilot")
