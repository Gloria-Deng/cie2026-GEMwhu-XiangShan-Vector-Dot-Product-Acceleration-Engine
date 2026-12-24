"""Draw the four figures from the public tables in figures/. No model files are needed."""
from pathlib import Path
import os,csv,sys,time
os.environ["OPENBLAS_NUM_THREADS"]="1"
import numpy as np
import matplotlib as mpl
mpl.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.ticker import MultipleLocator

root=Path(__file__).resolve().parent/"figures"
blue,orange,gray,green,ink="#0072B2","#D55E00","#65707B","#008865","#182C40"
mpl.rcParams.update({"font.family":"sans-serif","font.sans-serif":["Arial","Liberation Sans","DejaVu Sans"],
       "font.size":8,"text.color":ink,"axes.labelcolor":ink,"axes.edgecolor":ink,
       "axes.labelsize":8.5,"axes.titlesize":9,"axes.titleweight":"bold","axes.linewidth":.75,
       "xtick.labelsize":7.5,"ytick.labelsize":7.5,"xtick.color":ink,"ytick.color":ink,
       "xtick.major.size":3,"ytick.major.size":3,"xtick.major.width":.7,"ytick.major.width":.7,
       "legend.fontsize":7.5,"legend.frameon":False,"lines.linewidth":1.6,"axes.spines.top":False,
       "axes.spines.right":False,"pdf.fonttype":42,"ps.fonttype":42,"svg.fonttype":"none"})
models=(("pythia","Pythia-70M"),("smol","SmolLM2-135M"),("gpt2","GPT-2"))
def read(name):
    with (root/name).open(encoding="utf8") as source:return list(csv.DictReader(source))
def title(ax,text):
    ax.set_title(text,loc="left",pad=9)
def grid(ax,which="y"):
    ax.grid(axis=which,color="#E4E7EA",linewidth=.55)
    ax.set_axisbelow(True)
def done(fig,name):
    fig.savefig(root/(name+".pdf"),metadata={"Creator":"GEMwhu","CreationDate":None})
    fig.savefig(root/(name+".png"),dpi=400)
    plt.close(fig)
def workload():
    data=read("a-positions.csv")
    fig,axes=plt.subplots(1,2,figsize=(7.08,2.64))
    fig.subplots_adjust(left=.098,right=.979,bottom=.18,top=.846,wspace=.244)
    for i,(ax,model,names) in enumerate(zip(axes,["stories","smol"],[("Euclidean","32 directions"),("Unrotated","Block rotation")])):
        rows=[r for r in data if r["model"]==model]
        title(ax,("A   Stories15M   /   5,120 positions","B   SmolLM2-135M   /   1,536 positions")[i])
        grid(ax)
        for col,c,style,label in zip(("previous","selected"),(gray,blue),("--","-"),names):
            work=np.array([int(r[col]) for r in rows])
            if i:work=work/1e6
            else:work=work/1000
            v,cnt=np.unique(work,return_counts=True)
            ax.step(np.r_[v[0],v],np.r_[0,100*np.cumsum(cnt)/len(work)],where="post",ls=style,c=c,label=label)
        ax.set_ylim(0,101)
        ax.set_yticks([0,25,50,75,100])
        ax.set_xlabel(("Evaluated rows incl. directions (thousands)","RV64 instructions per position (millions)")[i])
        ax.set_xlim(*[(5.5,10.8),(1.25,4.85)][i])
        if i:ax.set_xticks([1.5,2,2.5,3,3.5,4,4.5])
        if not i:ax.set_ylabel("Cumulative share of positions (%)")
        ax.legend(loc="lower right",borderaxespad=.32,handlelength=2.3)
    done(fig,"01-work")
def bounds():
    data=read("b-summary.csv")
    raw=read("b-prompts.csv")
    fig,axes=plt.subplots(1,3,figsize=(7.08,2.88))
    fig.subplots_adjust(left=.194,right=.977,bottom=.218,top=.847,wspace=.152)
    for i,(ax,(name,caption)) in enumerate(zip(axes,models)):
        title(ax,"ABC"[i]+"   "+caption)
        y=np.arange(5)[::-1]
        labels=["Euclidean clusters","Cosine clusters","Original projection","Compact 8-bit","Compact 6-bit"]
        for h,arch,c,m in zip(y,("euclidean","cosine",name,name+"-u8",name+"-u6"),(gray,gray,ink,orange,blue),("s","^","D","o","o")):
            row=next(r for r in data if r["k"]=="1" and r["model"]==name and r["path"]==arch)
            values=[float(r["read_pct"]) for r in raw if r["k"]=="1" and r["model"]==name and r["path"]==arch]
            v,low,high=[float(row[k]) for k in ("mean","low","high")]
            jitter=np.random.default_rng(17).uniform(-.19,.19,len(values))
            ax.scatter(values,h+jitter,c=c,s=5,alpha=.23,edgecolors="none")
            ax.errorbar(v,h,xerr=[[v-low],[high-v]],fmt=m,color=c,ecolor=c,elinewidth=1.2,markersize=4.2,capsize=2.8,mfc="white" if arch.endswith("u8") else c)
            ax.text(v,h+.255,f"{v:.1f}",ha="center",va="bottom",fontsize=7.3,color=c,fontweight="bold",bbox=dict(facecolor="white",edgecolor="none",pad=.1))
        ax.axvline(100,lw=.9,ls="--",color=gray,zorder=-1)
        ax.set(xlim=(0,136),ylim=(-.52,4.75),xticks=[0,40,80,120])
        ax.set_yticks(y,labels if not i else [])
        ax.tick_params(axis="y",length=0,pad=6)
        ax.spines["left"].set_visible(False)
        grid(ax)
    fig.supxlabel("Mean weight and index reads relative to a full Q8 scan (%)",x=.56,y=.033,fontsize=8.5)
    done(fig,"02-bounds")
def ranking():
    data=read("b-summary.csv")
    fig,axes=plt.subplots(1,3,figsize=(7.08,2.99))
    fig.subplots_adjust(left=.098,right=.987,bottom=.188,top=.746,wspace=.175)
    for i,(ax,(name,caption)) in enumerate(zip(axes,models)):
        title(ax,"ABC"[i]+"   "+caption)
        grid(ax)
        for arch,c,style,marker,label in zip((name,name+"-mean",name+"-u8",name+"-u6"),
                (gray,green,orange,blue),("--",":","-.","-"),("s","^","D","o"),
                ("Original 8-bit","Centered 8-bit","Compact 8-bit","Compact 6-bit")):
            s=[r for r in data if r["model"]==name and r["path"]==arch]
            yy,lo,hi=(np.array([float(r[k]) for r in s]) for k in ("mean","low","high"))
            ax.errorbar(range(3),yy,yerr=[yy-lo,hi-yy],marker=marker,ms=4.2,c=c,ls=style,
                    mfc="white" if style!="-" else c,elinewidth=.9,capsize=2,label=label)
        ax.axhline(100,ls=(0,(2,3)),color=ink,lw=.75)
        ax.set(xlim=(-.19,2.19),ylim=(22,142),xticks=[0,1,2],yticks=[40,60,80,100,120,140])
        ax.set_xticklabels(["1","5","20"])
        ax.set_xlabel("Top K")
        if not i:ax.set_ylabel("Reads vs. full Q8 (%)")
    handles,labels=axes[0].get_legend_handles_labels()
    fig.legend(handles,labels,loc="upper center",ncols=4,bbox_to_anchor=(.54,1),handlelength=2.3,columnspacing=1.5)
    done(fig,"03-topk")
def processor():
    data=read("d-core.csv")
    fig,axes=plt.subplots(1,2,figsize=(7.08,2.93))
    fig.subplots_adjust(left=.142,right=.979,bottom=.18,top=.85,wspace=.62)
    left=[("wide","High-bit filter"),("fullwide","Split, all rows"),("dense","Dense Q8"),("dict17","Merge copies"),("radius17","17 centers"),("metric","32 directions")]
    right=[("original","Original"),("allstripe","Striped body"),("hint666soft","Optimized body"),("dict17","Merge copies"),("radius17","17 centers"),("ellipsoid","32 directions")]
    for i,(ax,methods) in enumerate(zip(axes,(left,right))):
        tag=("head","six")[i]
        full={r["method"]:int(r["cycles"])/1e6 for r in data if r["task"]==tag and r["position"]=="1"}
        y=np.arange(len(methods))[::-1]
        v=[full[k] for k,label in methods]
        colors=[orange if k=="wide" else blue if k in ("metric","ellipsoid") else gray for k,label in methods]
        ax.barh(y,v,height=.56,color=colors)
        for cy,h in zip(v,y):
            ax.text(cy+(.05 if i==0 else .1),h,f"{cy:.3f}",va="center",fontsize=7.6)
        title(ax,("A   Output layer only","B   Six layers and output")[i])
        ax.set_yticks(y,[label for k,label in methods])
        ax.set_xlim(0,(3.35,6.8)[i])
        ax.xaxis.set_major_locator(MultipleLocator(1 if i==0 else 2))
        ax.set_xlabel("XiangShan cycles (millions)")
        ax.tick_params(axis="y",length=0,pad=6)
        grid(ax,"x")
    done(fig,"04-core")
if __name__=="__main__":
    started=time.perf_counter()
    workload()
    processor()
    if "--core" not in sys.argv:
        bounds()
        ranking()
    print("seconds",round(time.perf_counter()-started,3))
