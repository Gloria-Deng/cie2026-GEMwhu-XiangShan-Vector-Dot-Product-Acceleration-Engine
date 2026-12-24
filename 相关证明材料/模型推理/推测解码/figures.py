"""Generate figures from completed runs, excluding instrumented totals from per-token plots."""
from cost_model import read, here
import matplotlib.pyplot as plt
import numpy as np
plt.rcParams.update({"font.family":"Microsoft YaHei","axes.unicode_minus":False,
                     "axes.spines.top":False,"axes.spines.right":False,"font.size":10})
def save(fig,path):
    fig.tight_layout()
    fig.savefig(path,dpi=145,bbox_inches="tight")
    plt.close(fig)

def decomposition():
    data={r["folder"]:r for r in read(here/"decomposition.csv")}
    fig,ax=plt.subplots(figsize=(9,3.8))
    keys=["draft","prefix_discard","network_delta","head_delta","other_delta","delta"]
    labels=["固定长度","原分差","成本策略","分组＋原分差"]
    x=np.arange(6)
    for i,(name,color) in enumerate(zip(["fixed","original","cost","grouped"],["#8296a9","#cc6845","#00796d","#71488c"])):
        row=data[name+"65profile"]
        vals=[int(row[k])/1e6 for k in keys]
        bars=ax.bar(x+(i-1.5)*.2,vals,width=.185,label=labels[i],color=color)
        ax.text(bars[-1].get_x()+.09,vals[-1]+(12 if vals[-1]>0 else -38),f"{vals[-1]:+.0f}",ha="center",fontsize=8)
    ax.set_xticks(x,["试猜","丢弃的前五层","其余网络差额","词表评分差额","其他差额","合计"])
    ax.set_ylabel("相对各自逐词实现的增量（百万条指令）")
    ax.axhline(0,color="#23364a",lw=.8)
    ax.set_ylim(-350,650)
    ax.legend(ncol=2,loc="upper left",frameon=False)
    ax.set_title("story65   |   首词后 64 个输出的 NEMU 指令分解",loc="left")
    save(fig,here/"breakdown.png")

def batch():
    seq=[r for r in read(here/"lanes.csv") if (r["case"],r["policy"],r["start"])==("story65","adaptive","82")]
    r=next(r for r in read(here/"grouped65profile.csv") if r["pos"]=="82")
    fig,ax=plt.subplots(figsize=(8,2.5))
    ax.axis("off")
    cols=["位置 "+str(82+i) for i in range(4)]
    rows=[r["inputs"].split(),[x["winner"] for x in seq],["已知输入","接受","接受","丢弃"]]
    tab=ax.table(cellText=rows,colLabels=cols,rowLabels=["输入编号","完整验证首选","输入处理"],cellLoc="center",bbox=[.18,.19,.81,.71])
    for (i,j),cell in tab.get_celld().items():
        cell.set_edgecolor("white")
        cell.set_facecolor("#edf2f6" if not i or j<0 else "#ffe5d9" if j==3 else "#d5f0e8")
    ax.set_title("story65   |   第三次提议失败，保留三个位置",loc="left")
    ax.text(.02,.025,f"位置 84 的验证首选为 {r['next_id']}。下一批用它覆盖位置 85 的 {seq[-1]['token']}，丢弃该列的预测。")
    save(fig,here.parent/"20"/"batch82.png")

def feedback():
    data=read(here.parent/"17"/"new_generation.csv")
    for key in ("single","four","thirty_two"):
        x=[int(r[key]) for r in data]
        print(key,np.mean(x),np.percentile(x,95,method="higher"),max(x))
    print("midpoint misses",[(r["doc"],r["position"],r["chosen"],r["mid"]) for r in data if r["chosen"]!=r["mid"]])
    rows=read(here/"model_costs.csv")
    names=["original16clean","cost16clean","grouped16clean","original65clean","cost65clean","grouped65clean","opening14","bird8","ending106"]
    fig,ax=plt.subplots(figsize=(9,3.6))
    for i,(method,label,c) in enumerate([("f32_dot","逐词","#203e5a"),("f32_dot_spec","自投机","#008476")]):
        y=[float(next(r["per_output"] for r in rows if r["folder"]==n and r["method"]==method))/1e6 for n in names]
        bars=ax.bar(np.arange(len(y))+(i-.5)*.38,y,.36,label=label,color=c)
        ax.bar_label(bars,fmt="%.1f",fontsize=8,padding=2)
    ax.set_xticks(range(9),["原版\n16","成本\n16","分组\n16","原版\n65","成本\n65","分组\n65","分组\n开头","分组\n小鸟","分组\n结尾"])
    ax.set_ylim(0,180)
    ax.set_ylabel("百万条 NEMU 指令 / 输出词元")
    ax.set_title("含输入处理的整段成本   |   同一输入内比较，结尾计入 1 个故事分隔符",loc="left")
    ax.legend(frameon=False,ncol=2,loc="upper left")
    save(fig,here.parent/"17"/"per_token.png")
decomposition()
batch()
feedback()
