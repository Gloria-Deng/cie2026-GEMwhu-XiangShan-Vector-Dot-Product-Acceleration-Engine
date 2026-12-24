"""Rebuild the Qwen comparison from the document, CPU and generation measurements."""
from paper_outcomes import plt,mpl,csv,read,here,root,out,blue,red,ink,grey,grid
from matplotlib.ticker import PercentFormatter
import numpy as np
from pathlib import Path
import psutil,time
teal="#15847b"
brown="#927340"
def data():
    results=[]
    for s in read("27/block25-holdout-summary.csv"):
        for field in ("read_pct","cpu_ratio"):
            scale=100 if field=="cpu_ratio" else 1
            v="cpu" if scale==100 else "pct"
            results.append(dict(panel="A" if scale==1 else "B",method=s["method"],k=s["k"],
                 pct=round(scale*float(s[field]),5),low=round(scale*float(s["low_"+v]),5),
                 high=round(scale*float(s["high_"+v]),5),samples=s["docs"],unit="documents"))
    for s in read("23/qwen25-rebuilt.csv"):
        if s["program"]=="release":
            results.append(dict(panel="B",method="recompiled",k=s["k"],pct=round(100-float(s["saved_pct"]),5),
                         low="",high="",samples=s["positions"],unit="positions"))
    for s in read("27/qwen25-resident-summary.csv"):
        if s["k"]!="all" or s["metric"] not in ("first_wall_us","decode_wall_us","request_wall_us"):continue
        results.append(dict(panel="C",method=s["metric"],k="all",pct=float(s["saved_pct"]),low=float(s["low_pct"]),
                      high=float(s["high_pct"]),samples=s["pairs"],unit="pairs"))
    with (out/"g-qwen.csv").open("w",newline="",encoding="utf8") as f:
        w=csv.DictWriter(f,list(results[0]))
        w.writeheader()
        w.writerows(results)
    return results

def style(ax):
    ax.spines[:].set_visible(False)
    ax.tick_params(length=0,pad=4)
    ax.grid(axis="x",color=grid,lw=.55)
    ax.set_axisbelow(True)
    ax.xaxis.set_major_formatter(PercentFormatter(xmax=100,decimals=0))
def chart(items):
    fig=plt.figure(figsize=(8.4,4.95))
    names=[("legacy","Staged Q5",red,"^"),("center4","Centered Q4",brown,"s"),
           ("rotate4","Rotated Q4",blue,"o"),("recompiled","Rotated Q4, rebuilt",teal,"D")]
    for j,(m,label,color,shape) in enumerate(names):
        x=(.061,.274,.512,.745)[j]
        fig.add_artist(mpl.lines.Line2D([x],[.941],marker=shape,color=color,markersize=5.0,transform=fig.transFigure))
        fig.text(x+.013,.941,label,va="center",fontsize=8.5,color=ink)
    for i,(letter,title) in enumerate([("A","Weight bytes read"),("B","CPU selection time")]):
        x=.091+i*.49
        ax=fig.add_axes([x,.535,.365,.265])
        style(ax)
        fig.text(x-.055,.85,f"{letter}    {title}",fontsize=10.7,fontweight="bold")
        ax.axvline(100,c=grey,ls="--",lw=.85)
        ax.set_yticks([0,1,2],["Top 1","Top 5","Top 20"])
        ax.set_xlim(47,151)
        ax.set_xticks([50,75,100,125,150])
        ax.set_ylim(2.52,-.52)
        for j,(m,label,color,shape) in enumerate(names[:3+i]):
            for k,r in enumerate(a for a in items if a["panel"]==letter and a["method"]==m):
                y=k+.17*(j-(2+i)/2)
                if r["low"]!="":ax.plot([r["low"],r["high"]],[y,y],color=color,lw=2.1,zorder=2)
                ax.scatter(r["pct"],y,s=18,marker=shape,facecolor=color,edgecolor="white",lw=.25,zorder=3)
    ax=fig.add_axes([.207,.172,.64,.176])
    ax.set_ylim(2.51,-.51)
    ax.set_xlim(-2.2,9.6)
    style(ax)
    ax.axvline(0,c=grey,ls="--",lw=.85)
    fig.text(.036,.400,"C    Elapsed time saved in resident generation",fontsize=10.7,fontweight="bold")
    ax.set_yticks([0,1,2],["First token","Continuation","Whole request"])
    for j,r in enumerate(a for a in items if a["panel"]=="C"):
        color=grey if r["low"]<0 else blue
        ax.plot([r["low"],r["high"]],[j,j],lw=2.0,color=color)
        ax.scatter(r["pct"],j,marker="o",s=22,facecolor=color,edgecolor="white",lw=.3,zorder=3)
        ax.text(r["high"]+.29,j,f'{r["pct"]:.2f}%',ha="left",va="center",color=color,fontsize=8.4)
    fig.text(.037,.067,"A–B   Full Q8 = 100%. Each configuration replays 4,096 positions in 128 Chinese texts. The additional index occupies 78.0 MB.",fontsize=7.75)
    fig.text(.037,.028,"C   One loaded Qwen2.5-0.5B model, 72 paired requests. Lines span 95% intervals from 10,000 whole-question resamples.",fontsize=7.75)
    fig.savefig(out/"07-qwen.pdf",metadata={"Title":"From vocabulary reads to generation time","Creator":"Matplotlib"})
    fig.savefig(out/"07-qwen.png",dpi=180)
    plt.close(fig)
if __name__=="__main__":
    st=time.perf_counter()
    chart(data())
    print(round(time.perf_counter()-st,3),psutil.Process().memory_info().peak_wset//1024)
