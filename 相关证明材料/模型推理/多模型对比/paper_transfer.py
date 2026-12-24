"""Matched-width table of five- and six-bit screening on continuation and teacher-forced article inputs."""
from pathlib import Path
import csv,time
from paper_figures import models,blue,orange,gray,green,ink,title,grid,done,plt,np,root,MultipleLocator
here=root.parent
layouts={"pythia":"128-256-384-a1","smol":"256-384-512","gpt2":"256-384-640"}
six={"pythia":"pythia-axis-u6","smol":"smol-wide-u6","gpt2":"gpt2-u6"}
def read(name):
    with (here/name).open(encoding="utf8") as f:return list(csv.DictReader(f))
def save(name,items):
    with (root/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(items[0]))
        w.writeheader();w.writerows(items)
def summarize():
    rows=[]
    delta=[]
    for key,model in models:
        prev=None
        for bits in (5,6):
            name=key+"-u5" if bits==5 else six[key]
            first=read(f"{key}-u{bits}-{layouts[key]}.csv")
            second=read(name+"-wiki.csv")
            counts=[(r["positions"],r["hit"],r["graph_ppl"]) for r in second]
            if prev and prev!=counts:raise ValueError(model,counts)
            prev=counts
            for a,b in zip(first,second):
                if (a["k"],a["extra_bytes"])!=(b["k"],b["extra"]):raise ValueError(model,bits)
                rows.append(dict(model=model,arch=name,layout=layouts[key],bits=bits,k=a["k"],extra=b["extra"],
                    positions_A=a["positions"],read_A=a["read_pct"],over_A=a["over"],ratio_A=a["ratio"],
                    articles=b["articles"],positions_B=b["positions"],scores=b["scores"],read_B=b["read_pct"],over_B=b["over"],
                    worst_B=b["worst"],median_ratio_B=b["median_ratio"],topk_hits=b["hit"],ppl_b=b["graph_ppl"]))
        compare=read((six[key] if key!="gpt2" else key)+"-wiki-comparison.csv")
        for x in compare:
            match=[r for r in rows if r["k"]==x["k"] and r["model"]==model]
            low,high=match
            diff=float(high["read_B"])-float(low["read_B"])
            if abs(float(x["read_drop_pp"])-diff)>2.e-5:raise ValueError(key,x)
            delta.append(dict(model=model,k=x["k"],gain_A=round(float(high["read_A"])-float(low["read_A"]),6),
                gain_B=x["read_drop_pp"],low_B=x["low"],high_B=x["high"],documents=x["documents"],better=x["better"]))
    save("e-transfer.csv",rows)
    save("e-articles.csv",delta)
    return rows,delta
def plot(rows,delta):
    fig,axes=plt.subplots(1,2,figsize=(7.08,2.97))
    fig.subplots_adjust(left=.175,right=.973,bottom=.19,top=.81,wspace=.243)
    labels=[name+"     "+str(k) if k==1 else str(k) for _,name in models for k in (1,5,20)]
    pos=np.array([0,1,2,3.5,4.5,5.5,7,8,9])[::-1]
    for j,ax in enumerate(axes):
        ax.set_ylim(-.65,10.45)
        ax.set_yticks(pos,labels if j==0 else [""]*9)
        ax.tick_params(axis="y",length=0,pad=5)
        ax.spines["left"].set_visible(False)
        for y in (2.75,6.25):ax.axhline(y,color="#e0e5e9",lw=.6)
        grid(ax,"x")
    a,b=axes
    title(a,"A   Five-bit auxiliary table")
    title(b,"B   Change from six to five bits")
    a.text(-.025,10,"K",ha="right",va="center",fontsize=7.5,fontweight="bold",transform=a.get_yaxis_transform())
    a.set_xlabel("Reads / full Q8 reads (%)")
    a.set_xlim(20,83)
    a.set_xticks([20,40,60,80])
    seq=[r for r in rows if r["bits"]==5]
    x1=[float(r["read_A"]) for r in seq]
    x2=[float(r["read_B"]) for r in seq]
    for y,x,z in zip(pos,x1,x2):a.plot([x,z],[y,y],lw=1.2,color="#9daeb9")
    a.scatter(x1,pos,s=18,color=blue,zorder=3,marker="o",label="Generated")
    a.scatter(x2,pos,s=19,color=orange,zorder=3,marker="s",label="WikiText-2")
    a.legend(loc="upper left",bbox_to_anchor=(-.025,1.015),ncol=2,handletextpad=.35,columnspacing=1.15,borderpad=0)
    b.set_xlabel("Read reduction (percentage points)")
    b.set_xlim(-6,6)
    b.set_xticks([-6,-3,0,3,6])
    b.axvline(0,color=ink,lw=.85,zorder=2)
    for r,y in zip(delta,pos):
        z=float(r["gain_B"])
        b.errorbar(z,y-.135,xerr=[[z-float(r["low_B"])],[float(r["high_B"])-z]],fmt="s",ms=3.5,lw=.95,capsize=2,
            color=orange,ecolor=ink,zorder=3)
        b.plot(float(r["gain_A"]),y+.135,"o",ms=4,color=blue)
    done(fig,"05-articles")
if __name__=="__main__":
    tick=time.monotonic()
    plot(*summarize())
    import psutil
    print("seconds",round(time.monotonic()-tick,3),psutil.Process().memory_info().peak_wset//1024)
