"""Reproduce matched comparisons. Full-core cycles and decoder instruction counts never share an axis."""
from pathlib import Path
import csv,os,sys
import matplotlib as mpl
mpl.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.ticker import FuncFormatter
here=Path(__file__).resolve().parent
root=here.parent
out=here/"figures"
blue="#155d80"
red="#b1472e"
ink="#142e41"
grey="#58707c"
grid="#dce4e8"
mpl.rcParams.update({"font.family":"sans-serif","font.sans-serif":["Arial","Liberation Sans","DejaVu Sans"],
    "font.size":8.2,"axes.edgecolor":ink,"text.color":ink,"xtick.color":grey,"ytick.color":ink,
    "axes.labelcolor":grey,"font.weight":"normal","axes.titleweight":"bold","pdf.fonttype":42})
def read(key):
    with (root/key).open(encoding="utf-8-sig") as f:return list(csv.DictReader(f))
def indexed(key,field):return {x[field]:int(x["cycles"]) for x in read(key)}
def extract():
    results=[]
    def add(panel,label,before,after,unit,source,low="",high=""):
        results.append(dict(panel=panel,item=label,unit=unit,reference=before,measured=after,saved=round(100*(1-after/before),6),
                            low=low,high=high,source=source))
    key="27/figures/d-core.csv"
    c={x["method"]:int(x["cycles"]) for x in read(key) if x["task"]=="six"}
    for method,label in (("hint666soft","Exhaustive Q8"),("dict17","Unique rows"),("radius17","Shared directions"),("ellipsoid","32-axis ellipsoid")):
        add("A",label,c["hint666soft"],c[method],"cycles",key)
    key="17/transfer-cycles.csv"
    c=indexed(key,"name")
    for group,label in (("typical","Story input"),("worst","Math input")):
        name="p70-"+group+"-"
        add("B",label,c[name+"dense"],c[name+"centered"],"cycles",key)
    for key,label,field in (("17/ellipsoid-core.csv","Accepted","program"),("18/rejection-core.csv","Rejected","method")):
        c=indexed(key,field)
        add("C",label,c["serial"],c["paired"],"cycles",key)
    key="18/twin17-v21f384-total.csv"
    r={x["subset"]:x for x in read(key) if x["corpus"]=="all"}
    for group,label in (("all","All documents"),("no_repeat","No repeated runs"),("repeat","Repeated runs"),("accepted_only","Only accepted"),
                        ("mixed","Mixed"),("rejected_only","Only rejected"),("no_offer","No proposals")):
        item=r[group]
        add("D",label+"  ("+item["documents"]+")",int(item["serial"]),int(item["adaptive"]),"instructions",key,
            float(item["low_pct"]),float(item["high_pct"]))
        if abs(results[-1]["saved"]-float(item["saved_pct"]))>1e-5:raise ValueError(group)
    with (out/"f-outcomes.csv").open("w",encoding="utf8",newline="") as f:
        w=csv.DictWriter(f,list(results[0]))
        w.writeheader()
        w.writerows(results)
    return results

def chart(data):
    fig=plt.figure(figsize=(8.4,5.4))
    axes=[fig.add_axes(d) for d in ([.174,.635,.294,.245],[.651,.635,.303,.245],[.174,.185,.294,.230],[.651,.185,.303,.230])]
    for i,(name,subtitle) in enumerate([
        ("A    First token in six layers","Stories15M   /   million cycles"),
        ("B    Vocabulary selection","Pythia-70M   /   cycles saved vs. full Q8"),
        ("C    Three generated tokens","Stories15M   /   cycles saved vs. serial"),
        ("D    64 documents, 4,096 tokens","SmolLM2-135M   /   instructions saved vs. serial")]):
        ax=axes[i]
        yy=.961 if i<2 else .5
        x=.026 if i%2==0 else .512
        fig.text(x,yy,name,ha="left",va="top",fontsize=10.5,fontweight="bold")
        fig.text(x,yy-.039,subtitle,ha="left",va="top",fontsize=8.7,color=grey)
        rows=[r for r in data if r["panel"]=="ABCD"[i]]
        count=len(rows)
        ax.set_yticks(range(count),[x["item"] for x in rows])
        ax.set_ylim(count-.42,-.58)
        ax.tick_params(axis="y",length=0,pad=4,labelsize=7.5)
        ax.tick_params(axis="x",length=2,pad=3,labelsize=7.5)
        ax.set_axisbelow(True)
        for side in ax.spines.values():side.set_visible(False)
        ax.grid(True,axis="x",color=grid,linewidth=.6)
        ax.axvline(0,lw=.8,c=grey)
        if i==0:
            ax.set_xticks([0,1,2,3])
            ax.set_xlim(0,3.6)
            for j,r in enumerate(rows):
                v=r["measured"]/1e6
                ax.barh(j,v,height=.55,color=grey if not j else blue)
                ax.text(v+.05,j,f"{v:.3f}",va="center",fontsize=8.2)
            continue
        lower,upper,ticks=[(-120,54,[-100,-75,-50,-25,0,25,50]),(-22,19,[-15,-10,-5,0,5,10,15]),(-3.3,15.7,[-3,0,3,6,9,12,15])][i-1]
        ax.set_xlim(lower,upper)
        ax.set_xticks(ticks)
        ax.xaxis.set_major_formatter(FuncFormatter(lambda v,p:f"{v:.0f}%"))
        for j,r in enumerate(rows):
            v=r["saved"]
            color=blue if v>=0 else red
            if i<3:
                ax.barh(j,v,color=color,height=.35)
                ax.text(v+(upper-lower)*(.026 if v>=0 else -.026),j,f"{v:+.2f}%",va="center",ha="left" if v>=0 else "right",fontsize=8,color=color)
            else:
                ax.plot([r["low"],r["high"]],[j,j],color=color,lw=1.7,solid_capstyle="round")
                ax.scatter(v,j,color=color,marker="o",s=14,zorder=3)
                lab=f"{v:+.3f}%" if abs(v)<.01 else f"{v:+.2f}%"
                ax.text(r["high"]+.43,j,lab,va="center",ha="left",fontsize=7.35,color=color)
    fig.text(.026,.072,"A–C   XiangShan Kunminghu V2 full-core simulation. B and C each show two fixed inputs. Negative savings indicate a slowdown.",fontsize=8.0)
    fig.text(.026,.035,"D   RV64 NEMU, v21f384. Points are pooled instruction savings. Lines give 95% intervals from 10,000 document resamples.",fontsize=8.0)
    fig.savefig(out/"06-outcomes.pdf",metadata={"Creator":"Matplotlib","Title":"Exact verification across workloads"})
    fig.savefig(out/"06-outcomes.png",dpi=180)
    plt.close(fig)
if __name__=="__main__":chart(extract())