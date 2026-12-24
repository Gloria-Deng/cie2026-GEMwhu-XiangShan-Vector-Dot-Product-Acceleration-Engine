"""Choose between complete measured SmolLM2 images. RAM includes the full linked cache and stack."""
import argparse,csv
from pathlib import Path
here=Path(__file__).resolve().parent
portable=here/"live.csv"
measured=here/"plan30-catalog.csv"

def inventory(legacy=False,previous=False):
    """Use the extracted package when present. Old research runners need their own binaries."""
    if portable.exists():source=portable
    elif previous:source=here/"plan30-v15.csv"
    elif measured.exists() and not legacy:source=measured
    else:source=here.parent/"shared_weights/smol/live.csv"
    with source.open(encoding="utf8") as f:data=list(csv.DictReader(f))
    more=here.parent/"21/live-kv.csv"
    if source.parent!=here and more.is_file():
        with more.open(encoding="utf8") as f:data.extend(csv.DictReader(f))
    for item in data:item.setdefault("cache","fp32")
    return data
def matches_head(item,head):
    return head in ("auto",item["head"]) or (item["head"]=="indexed" and
           ((head=="three" and item.get("depth")=="3" and item.get("shared")!="1") or (head=="four" and item.get("depth")=="4" and item.get("shared")!="1") or
            (head=="shared" and item.get("shared")=="1")))
def choose(items,ram,storage,positions,isa,metric,cache="fp32",head="auto"):
    eligible=[]
    reasons={}
    for r in items:
        why=[]
        if r.get("cache","fp32")!=cache or not matches_head(r,head):continue
        if int(r["ram"])>ram:why.append("内存超出 "+str(int(r["ram"])-ram)+" B")
        if int(r["bytes"])>storage:why.append("镜像超出 "+str(int(r["bytes"])-storage)+" B")
        if int(r["context"])<positions:why.append("缓存少 "+str(positions-int(r["context"]))+" 个位置")
        if r["isa"]=="direct" and isa not in ("direct","dot48","pair48"):why.append("需要实验四位直读指令")
        if r["isa"]=="dot48" and isa not in ("dot48","pair48"):why.append("需要实验四行八项指令")
        if r["isa"]=="pair48" and isa!="pair48":why.append("需要双位置四行八项指令")
        if why:reasons[r["label"]]="，".join(why)
        else:eligible.append(r)
    path=sorted(eligible,key=lambda r:(int(r[metric]),int(r["ram"]),r["label"]))
    if path:
        best=path[0]
        for r in path[1:]:
            d=int(r[metric])-int(best[metric])
            reasons[r["label"]]=("指标相同，占用或排序在后" if not d else f"多 {d:,} "+("B" if metric in ("ram","bytes") else "条指令"))
    return path,reasons
def arguments(parser,legacy=False):
    options=inventory(legacy)
    heads=["auto","indexed","dense"]
    if {r.get("depth") for r in options} >= {"3","4"}:heads+=["three","four"]
    if any(r.get("shared")=="1" for r in options):heads.append("shared")
    parser.add_argument("--head",choices=heads,default="auto",help="自动选择、精确筛选或遍历。组合包可指定三段、四段，shared 指双位置共读词表")
    parser.add_argument("--cache",choices=["fp32","q8"],default="fp32",help="默认保留 FP32 历史。q8 按头量化全部历史，可能改变续写")
    parser.add_argument("--ram",type=int,default=128*1024*1024,help="可用内存字节数")
    parser.add_argument("--file",type=int,default=128*1024*1024,help="可用镜像空间字节数")
    modes={r["isa"] for r in options}
    arch="pair48" if "pair48" in modes else "dot48" if "dot48" in modes else "outer4"
    parser.add_argument("--isa",choices=["outer4","direct","dot48","pair48"],default=arch,help="选择原四行、四位直读、四行八项或双位置版本")
    parser.add_argument("--metric",choices=["instructions","first","continuation","ram","bytes"],default="instructions")
def describe(r):
    return f'{r["label"]}.bin  内存 {int(r["ram"]):,} B  文件 {int(r["bytes"]):,} B  缓存 {r["context"]} 位置 {r["cache"]}  实测 {int(r["instructions"]):,} 条指令'
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    legacy=previous=False
    if not portable.exists():
        versions=cli.add_mutually_exclusive_group()
        if (here.parent/"shared_weights/smol/live.csv").exists():
            versions.add_argument("--legacy",action="store_true",help="改用原研究程序和旧缓存表")
        if (here/"plan30-v15.csv").exists():
            versions.add_argument("--v15",action="store_true",help="对照 256 列的 30 个已测程序")
        opts=cli.parse_known_args()[0]
        legacy=getattr(opts,"legacy",False)
        previous=getattr(opts,"v15",False)
    arguments(cli,legacy)
    cli.add_argument("--context",type=int,default=128)
    a=cli.parse_args()
    path,reason=choose(inventory(legacy,previous),a.ram,a.file,a.context,a.isa,a.metric,a.cache,a.head)
    if path:
        print("选用",describe(path[0]))
        if len(path)>1:print("备选",describe(path[1]))
        print("指令参考同一提示的",path[0]["prompt"],"个输入和",path[0]["generated"],"个输出")
    else:print("当前容量与指令集下没有满足全部条件的已测程序")
    for k,v in reason.items():print(k,v)
