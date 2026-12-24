"""Compare work before and after the first exact decision over the same held-out continuations."""
import argparse
from pathlib import Path
import random
from statistics import median
import struct

from fixed8_model import rows, save

here = Path(__file__).resolve().parent
parts = ("prefill","decode","instructions")


def reduction(old, new):
    return round(100*(1-new/old),6)


def statistics(data, steps, shared, *, isa="vdot8"):
    names = tuple(name+"-"+isa for name in ("group","tile","guess"))
    selected = {r["document"] for r in data}
    reference = [r for r in rows(here.parent/"推测解码/unseen.csv") if r["document"] in selected]
    offers = {r["document"]:r for r in rows(here.parent/"推测解码/unseen-route.csv") if r["mode"]=="r4pairs"}
    requests = {(r["document"],r["method"]):r for r in data}
    if len(requests)!=len(data) or len(data)!=3*len(reference):
        raise ValueError("逐篇程序记录不完整")
    decisions = {}
    for step in steps:
        decisions.setdefault(step["document"],[]).append(step)
    docs = []
    for ref in reference:
        tag = ref["document"]
        offer = offers[tag]
        truth = ref["generated"].split()
        checks = decisions[tag]
        if ([r["token"] for r in checks]!=truth or [int(r["step"]) for r in checks]!=list(range(1,len(truth)+1))):
            raise ValueError(tag,"逐词结果与完整遍历不同")
        margins = []
        for item in checks:
            best,second=struct.unpack("<ff",struct.pack("<II",int(item["bits"]),int(item["second_bits"])))
            if (not best>=second or item["checked"]!="32000" or item["token"]==item["second"]
                    or (best==second and int(item["token"])>int(item["second"]))):
                raise ValueError(tag,item)
            margins.append(best-second)
        variants = [requests[tag,name] for name in names]
        for i,r in enumerate(variants):
            draft = int(offer["drafted"]) if i==2 else 0
            kept = int(offer["accepted"]) if i==2 else 0
            if ([int(r[k]) for k in ("inputs","outputs","decisions","proposals","accepted","rejected","kv_bytes")]!=
                    [len(ref["prompt"].split()),len(truth),len(truth),draft,kept,draft-kept,int(offer["kv_bytes"])]
                    or r["first"]!=truth[0] or r["last"]!=truth[-1]
                    or int(r["prefill"])+int(r["decode"])!=int(r["instructions"])):
                raise ValueError(tag,r["method"])
        if shared and (variants[1]["prefill"]!=variants[2]["prefill"] or
                       variants[0]["decode"]!=variants[1]["decode"] or len({r["ram"] for r in variants})!=1):
            raise ValueError(tag,"单程序未变动的阶段或内存范围不同")
        guess = variants[2]
        row = dict(document=tag,outputs=len(truth),accepted=int(guess["accepted"]),rejected=int(guess["rejected"]),
                   exact_rows=sum(int(r["exact_rows"]) for r in checks),min_margin=min(margins),
                   min_step=margins.index(min(margins))+1)
        for part in parts:
            a,b,c = (int(r[part]) for r in variants)
            for key,n in zip(("group","tile","guess"),(a,b,c)):
                row[key+"_"+part]=n
            row["tile_"+part+"_saved_pct"] = reduction(a,b)
            row["guess_"+part+"_saved_pct"] = reduction(b,c)
        docs.append(row)

    summary=[]
    for a,b in (("group","tile"),("tile","guess"),("group","guess")):
        for part in parts:
            old = [r[a+"_"+part] for r in docs]
            new = [r[b+"_"+part] for r in docs]
            changes = [reduction(x,y) for x,y in zip(old,new)]
            worst = changes.index(min(changes))
            best = changes.index(max(changes))
            summary.append(dict(reference=a,method=b,stage=part,documents=len(docs),
                outputs=sum(r["outputs"] for r in docs),accepted=sum(r["accepted"] for r in docs) if b=="guess" else 0,
                rejected=sum(r["rejected"] for r in docs) if b=="guess" else 0,before=sum(old),after=sum(new),
                saved_pct=reduction(sum(old),sum(new)),faster=sum(y<x for x,y in zip(old,new)),
                unchanged=sum(y==x for x,y in zip(old,new)),worst=docs[worst]["document"],worst_pct=changes[worst],
                best=docs[best]["document"],best_pct=changes[best]))
    return docs,summary


def stability(docs, comparisons=None):
    """Resample whole stories together with all three observations for each story."""
    comparisons = comparisons or (("group","tile","prefill"), ("group","tile","instructions"),
                   ("tile","guess","decode"), ("tile","guess","instructions"),
                   ("group","guess","instructions"))
    result = []
    for a,b,part in comparisons:
        pairs = [(r[a+"_"+part],r[b+"_"+part]) for r in docs]
        before, after = map(sum,zip(*pairs))
        single = [reduction(x,y) for x,y in pairs]
        removed = [reduction(before-x,after-y) for x,y in pairs]
        rng = random.Random(20261220)
        sampled = []
        for _ in range(20000):
            current = rng.choices(pairs,k=len(pairs))
            sampled.append(reduction(*map(sum,zip(*current))))
        sampled.sort()
        result.append(dict(reference=a,method=b,stage=part,documents=len(pairs),
            saved_pct=reduction(before,after),median_pct=round(median(single),6),
            omit_min_pct=min(removed),omit_max_pct=max(removed),
            resamples=len(sampled),p025=sampled[499],p975=sampled[19499]))
    return result


def head_statistics(data,steps):
    """Compare the independently run selectors with every choice made in the full model."""
    cfg = {r["method"]:r for r in rows(here/"fixed8-head-programs.csv")}
    lookup = {(r["case"],r["method"]):r for r in data}
    if len(lookup)!=len(data) or len(data)!=2*len(steps):
        raise ValueError("选词位置数与完整续写不同")
    result = []
    for step in steps:
        tag = "doc"+step["document"]+"-step"+step["step"]
        a,b = (lookup[tag,"select-"+isa] for isa in ("rvv","vdot8"))
        for r in (a,b):
            c = cfg[r["method"]]
            if (any(r[k]!=step[k] for k in ("token","bits","second","exact_rows","shift","seed","checked"))
                    or r["pc"]!=c["OK_TRAP"] or r["vdot_sites"]!=c["vdot_sites"]
                    or int(r["ram"])!=int(c["_compact_stack_top"],16)-0x80000000
                    or int(r["prompt"])!=63+int(step["step"])):
                raise ValueError("整模型与末层选词结果不同",tag)
        if any(a[k]!=b[k] for k in ("score","margin","suffix_max","min_slack","min_suffix_slack","suffix_rows")):
            raise ValueError("相同末层输入的精算过程不同",tag)
        best,second=struct.unpack("<ff",struct.pack("<II",int(step["bits"]),int(step["second_bits"])))
        if (float(a["score"])!=best or float(a["margin"])!=best-second or
                not min(float(a["min_slack"]),float(a["min_suffix_slack"]))>=0 or
                not 0<=int(a["suffix_rows"])<=int(a["exact_rows"])<=15072):
            raise ValueError("分差、上界或精算行数",tag)
        result.append(dict(document=step["document"],step=step["step"],margin=best-second,
                           exact=int(a["exact_rows"]),suffix=int(a["suffix_rows"]),
                           prefix_slack=float(a["min_slack"]),suffix_slack=float(a["min_suffix_slack"]),
                           rvv=int(a["nemu"]),vdot8=int(b["nemu"])))
    def at(r):
        return f'{r["document"]}/{r["step"]}'
    output = []
    for key in ("margin","exact","suffix","prefix_slack","suffix_slack","rvv","vdot8"):
        ordered = sorted(result,key=lambda r:r[key])
        values = [r[key] for r in ordered]
        n = len(ordered)
        output.append(dict(metric=key,positions=n,minimum=values[0],min_at=at(ordered[0]),
                  median=median(values),p95=values[(95*n-1)//100],maximum=values[-1],
                  max_at=at(ordered[-1]),positive=sum(x>0 for x in values),
                  total=sum(values) if key in ("exact","suffix","rvv","vdot8") else ""))
    return output


def check_heads(sources=None):
    detail = here/"fixed8-head-steps.csv"
    table = here/"fixed8-head-statistics.csv"
    steps = rows(here/"fixed8-rollout-steps.csv")
    data = [r for src in sources for r in rows(src)] if sources else rows(detail)
    summary = head_statistics(data,steps)
    if sources:
        order = {"doc"+r["document"]+"-step"+r["step"]:i for i,r in enumerate(steps)}
        data.sort(key=lambda r:(r["method"],order[r["case"]]))
        save(detail,data)
        save(table,summary)
    else:
        for x,y in zip(summary,rows(table),strict=True):
            if any(str(v)!=y[k] for k,v in x.items()):
                raise ValueError(table,x)
    count = len(steps)
    print(f"两套指令各核对 {count:,} 个末层输入，{1792*count:,} 个四行组和 {124*count:,} 个后缀上界")
    for r in summary:
        print(r["metric"],r["minimum"],r["min_at"],r["maximum"],r["max_at"])


def archive(source, shared, dest):
    data = rows(source/"results.csv")
    ids = {r["document"] for r in data}
    order = [r["document"] for r in rows(here.parent/"推测解码/unseen.csv") if r["document"] in ids]
    checks = [r for tag in order for r in rows(source/(tag+"-steps.csv"))]
    queries = b"".join((source/(tag+".q8")).read_bytes() for tag in order)
    if len(queries)!=306*len(checks):
        raise ValueError("逐位置输入长度与词数不符")
    docs,summary = statistics(data,checks,shared)
    dest.mkdir(exist_ok=True,parents=True)
    if dest==here and len(order)!=len(rows(here.parent/"推测解码/unseen.csv")):
        raise ValueError("正式结果须覆盖同一批 32 篇")
    if shared:
        if (dest/"fixed8-rollout-queries.q8").read_bytes()!=queries or rows(dest/"fixed8-rollout-steps.csv")!=checks:
            raise ValueError("切换模式前后的选词输入或逐词结果不同")
    else:
        save(dest/"fixed8-rollout-steps.csv",checks)
        (dest/"fixed8-rollout-queries.q8").write_bytes(queries)
    prefix = "fixed8-rollout-" + ("shared-" if shared else "")
    for suffix,values in (("nemu",data),("documents",docs),("summary",summary)):
        save(dest/(prefix+suffix+".csv"),values)
    if shared and len(docs)>1:
        save(dest/(prefix+"stability.csv"),stability(docs))
    return summary


def verify(shared=False):
    prefix = "fixed8-rollout-" + ("shared-" if shared else "")
    data = rows(here/(prefix+"nemu.csv"))
    checks = rows(here/"fixed8-rollout-steps.csv")
    docs,summary = statistics(data,checks,shared)
    if (len(docs)!=len(rows(here.parent/"推测解码/unseen.csv"))
            or (here/"fixed8-rollout-queries.q8").stat().st_size!=306*len(checks)):
        raise ValueError(prefix,"样本范围")
    tables = [("documents",docs),("summary",summary)]
    if shared:
        tables.append(("stability",stability(docs)))
    for suffix,values in tables:
        for calculated,stored in zip(values,rows(here/(prefix+suffix+".csv")),strict=True):
            if any(str(v)!=stored[k] for k,v in calculated.items()):
                raise ValueError(prefix,suffix,calculated)
    return summary


def report(summary):
    for r in summary:
        print(r["reference"],"→",r["method"],r["stage"],r["before"],"→",r["after"],
              f'{r["saved_pct"]:+.4f}% 节省，{r["faster"]}/{r["documents"]} 篇减少，'
              f'最低 {r["worst_pct"]:+.4f}%（{r["worst"]}）')


if __name__=="__main__":
    p = argparse.ArgumentParser(description="按文章汇总首词前后指令、完整分数与试猜代价")
    p.add_argument("--source",type=Path,help="读取 fixed8_rollout.py 生成的目录并保存汇总")
    p.add_argument("--heads",nargs="+",type=Path,help="汇总 fixed8_head.py --all-steps 的结果表")
    p.add_argument("--out",type=Path,default=here)
    p.add_argument("--shared",action="store_true")
    options = p.parse_args()
    if options.heads:
        check_heads(options.heads)
    else:
        report(archive(options.source,options.shared,options.out.resolve()) if options.source else verify(options.shared))
