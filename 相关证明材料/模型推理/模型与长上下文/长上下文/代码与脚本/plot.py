from pages import here,csv,np
import matplotlib.pyplot as plt
plt.rcParams.update({"font.family":"Microsoft YaHei","axes.unicode_minus":False,
                     "axes.spines.top":False,"axes.spines.right":False})
r=list(csv.DictReader((here/"pages.csv").open()))
x=np.arange(len(r))
fig,ax=plt.subplots(2,1,figsize=(9,4.2),sharex=True)
for key,label,color in (("i8","整数上界","#a74416"),("fp","浮点上界","#08766c"),("actual","页内实际最大值","#123850")):
    ax[0].plot(x,[float(v[key]) for v in r],label=label,color=color,lw=1.3)
ax[0].legend(ncol=3,loc="upper left",bbox_to_anchor=(0,1.31),frameon=False)
ax[0].set_ylabel("注意力分数")
mass=np.array([float(v["mass"]) for v in r])
mask=np.array([int(v["read"]) for v in r],bool)
for m,color,label in ((mask,"#08766c","读取"),(~mask,"#da895e","省略")):
    ax[1].bar(x[m],mass[m]*100,color=color,label=label)
ax[1].set_ylabel("整页概率（%）")
ax[1].set_xlabel("页号（从 0 开始） · 第 0 层查询头 2 · 最后一页仅含 23 个位置")
ax[1].legend(loc="upper left",ncol=2,frameon=False)
fig.suptitle(f"SmolLM2  |  2,039 个位置，按整数上界保留 16 / 64 页，漏掉 {mass[~mask].sum():.1%} 的注意力",x=.07,ha="left")
fig.tight_layout()
fig.savefig(here/"page.png",dpi=130,bbox_inches="tight")
