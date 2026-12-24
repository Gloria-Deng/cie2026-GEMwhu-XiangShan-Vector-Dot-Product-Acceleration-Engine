"""Compare logical reads. One 4-row group has 576 bytes per plane and 72 scale bytes."""
import csv
from collections import Counter,defaultdict
from itertools import groupby
from pathlib import Path
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.lines import Line2D

here=Path(__file__).resolve().parent

def read(path):
    with path.open() as f:
        return list(csv.DictReader(f))

def save(name,rows):
    with (here/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)

def batches():
    text=[r for r in read(here.parent/"17/positions.csv") if r["sample"]=="text"]
    for case,rs in groupby(text,lambda r:r["case"]):
        rs=list(rs)
        for n in range(1,5):
            for i in range(len(rs)-n+1):
                yield "text",case,rs[i]["context"],rs[i:i+n]
    for k,rs in groupby(read(here.parent/"18/lanes.csv"),lambda r:(r["policy"],r["case"],r["start"])):
        yield *k,list(rs)

def measure(policy,case,start,rs):
    n=len(rs)
    masks=defaultdict(int)
    for j,r in enumerate(rs):
        for g in map(int,r["groups"].split()):
            masks[g]|=1<<j
    count=Counter(m.bit_count() for m in masks.values())
    union=len(masks)
    total=sum(m.bit_count() for m in masks.values())
    return dict(policy=policy,case=case,start=start,width=n,
                kept=sum(int(r.get("kept",1)) for r in rs),total=total,union=union,
                all_positions=count[n],one=count[1],two=count[2],three=count[3],four=count[4],
                high_separate=n*5184000,high_shared=5184000,
                low_separate=576*total,low_union=576*union,
                refine_separate=1224*total,refine_union=1224*union,
                high_dots=n*32000*9,refine_dots=total*4*9*2,
                union_all_dots=union*n*4*9*2,masked_dots=total*4*9*2,
                masks=" ".join(f"{g}:{m:x}" for g,m in sorted(masks.items())))

data=[measure(*b) for b in batches()]
save("overlap.csv",data)
summary=[]
for key,rs in groupby(sorted(data,key=lambda r:(r["policy"],r["width"])),lambda r:(r["policy"],r["width"])):
    rs=list(rs)
    sums={k:sum(r[k] for r in rs) for k in ("kept","total","union","one","two","three","four","high_separate","high_shared","low_separate","low_union","refine_dots","union_all_dots")}
    summary.append(dict(policy=key[0],width=key[1],batches=len(rs),**sums,
                        low_save_pct=round(100*(1-sums["union"]/sums["total"]),3)))
save("summary.csv",summary)

fig,axes=plt.subplots(2,1,figsize=(11,6),layout="constrained")
for ax,rows,title in zip(axes,[[r for r in read(here.parent/"17/positions.csv") if r["sample"]=="text"],
                             [r for r in read(here.parent/"18/lanes.csv") if r["policy"]=="adaptive" and r["case"]=="story65"]],
                         ["8 held-out stories  /  16 positions each","Story65  /  adaptive verification, including rejected guesses"]):
    for i,r in enumerate(rows):
        groups=list(map(int,r["groups"].split()))
        ax.scatter([i]*len(groups),groups,s=9,color="#136e76" if int(r.get("kept",1)) else "#d55b37")
        if r.get("lane")=="0" or (r.get("sample")=="text" and i%16==0):
            ax.axvline(i-.5,color="#dce4eb",lw=.8,zorder=0)
    ax.set(xlim=(-1,len(rows)),ylim=(-100,8100),ylabel="Group ID")
    ax.set_title(title,loc="left",fontweight="bold")
    ax.spines[["right","top"]].set_visible(False)
axes[1].set_xlabel("Position in processing order   /   vertical lines separate batches")
axes[1].legend(handles=[Line2D([],[],marker="o",ls="",color=c,label=t) for c,t in
                        [("#136e76","Retained"),("#d55b37","Discarded")]],loc="lower right",bbox_to_anchor=(1,1),borderaxespad=0,ncols=2,frameon=False)
fig.savefig(here/"groups.png",dpi=145)

