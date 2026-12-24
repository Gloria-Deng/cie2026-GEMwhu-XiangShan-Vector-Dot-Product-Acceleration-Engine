"""Reproduce the table selection and compare complete RV64 requests on the same 32 stories."""
import argparse
from pathlib import Path

from fixed8_history import variants
from fixed8_model import rows, save
from fixed8_rollout_summary import reduction, stability
from fixed8_tail_summary import check_table

here = Path(__file__).resolve().parent
stories = here.parent/"推测解码"


def programs():
    ram = {}
    for label in variants:
        stem = "fixed8-history-"+label+"-vdot8"
        record, = rows(here/(stem+"-program.csv"))
        code = (here/(stem+".bin")).read_bytes()
        if len(code)!=int(record["weight_image"],16)-0x80000000:
            raise ValueError(label,"程序与权重的起始地址不同")
        if label=="pairs":
            first = code
        if code[:32]!=first[:32] or code[40:]!=first[40:]:
            raise ValueError(label,"切换提议表时推理程序发生了变化")
        ram[label] = int(record["_compact_stack_top"],16)-0x80000000
    return ram


def articles(data, subset=False):
    tests = rows(stories/"unseen.csv")
    ram = programs()
    expected = {(r["document"],r["table"]):r for r in rows(stories/"history-predicted.csv") if r["split"]=="held"}
    reports = {(r["document"],r["method"]):r for r in data}
    result = []
    for story in tests:
        tag = story["document"]
        if subset and (tag,"pairs-vdot8") not in reports:
            continue
        outputs = story["generated"].split()
        kv_bytes = (len(story["prompt"].split())+len(outputs)-1)*13824
        first = reports[tag,"pairs-vdot8"]
        document = dict(document=tag,outputs=len(outputs),kv_bytes=kv_bytes,prefill=int(first["prefill"]))
        for label in variants:
            r = reports[tag,label+"-vdot8"]
            target = expected[tag,label]
            a,b = int(target["accepted"]),int(target["rejected"])
            decode,total = int(r["decode"]),int(r["instructions"])
            if ([int(r[k]) for k in ("inputs","outputs","decisions","accepted","rejected","proposals",
                                       "kv_bytes","ram","prefill")]!=
                    [len(story["prompt"].split()),len(outputs),len(outputs),a,b,a+b,kv_bytes,ram[label],document["prefill"]]
                    or total!=document["prefill"]+decode or (r["first"],r["last"])!=(outputs[0],outputs[-1])):
                raise ValueError("文章、提议次数或阶段指令不同",tag,label)
            for key,value in (("accepted",a),("rejected",b),("decode",decode),("instructions",total)):
                document[label+"_"+key] = value
            if label!="pairs":
                document[label+"_saved"] = document["pairs_instructions"]-total
                document[label+"_saved_pct"] = reduction(document["pairs_instructions"],total)
        result.append(document)
    if len(result)*len(variants)!=len(data):
        raise ValueError("每篇需要原词对和三种混合表")
    return result


def totals(documents):
    ram = programs()
    summary = []
    for label in variants:
        for stage in ("decode","instructions"):
            before = [r["pairs_"+stage] for r in documents]
            after = [r[label+"_"+stage] for r in documents]
            changes = [reduction(a,b) for a,b in zip(before,after,strict=True)]
            summary.append(dict(table=label,stage=stage,documents=len(documents),
                outputs=sum(r["outputs"] for r in documents),kv_bytes=sum(r["kv_bytes"] for r in documents),
                table_bytes=(stories/f"history-{label}.bin").stat().st_size,ram=ram[label],
                accepted=sum(r[label+"_accepted"] for r in documents),
                rejected=sum(r[label+"_rejected"] for r in documents),
                before=sum(before),after=sum(after),saved=sum(before)-sum(after),
                saved_pct=reduction(sum(before),sum(after)),faster=sum(t>0 for t in changes),
                unchanged=sum(t==0 for t in changes),slower=sum(t<0 for t in changes),
                worst=documents[changes.index(min(changes))]["document"],worst_pct=min(changes),
                best=documents[changes.index(max(changes))]["document"],best_pct=max(changes)))
    return summary


def verify(source=None):
    filename = here/"fixed8-history-nemu.csv"
    data = rows(source/"results.csv" if source else filename)
    docs = articles(data)
    summary = totals(docs)
    pairs = [("pairs",name,stage) for name in variants[1:] for stage in ("decode","instructions")]
    if source:
        for label in variants:
            for ext in (".bin","-program.csv"):
                name = label+"-vdot8"+ext
                if (source/name).read_bytes()!=(here/("fixed8-history-"+name)).read_bytes():
                    raise ValueError("运行与归档程序不同",name)
        order = {row["document"]:i for i,row in enumerate(docs)}
        save(filename,sorted(data,key=lambda r:order[r["document"]]))
    for stem,values in (("documents",docs),("summary",summary),("stability",stability(docs,pairs))):
        check_table(here/("fixed8-history-"+stem+".csv"),values,bool(source))
    for row in summary:
        print(row["table"],row["stage"],row["after"],"条，接受",row["accepted"],"拒绝",row["rejected"],
              "相对原词对节省",row["saved_pct"],"% ，减少",row["faster"],"篇，增加",row["slower"],"篇")


if __name__=="__main__":
    p = argparse.ArgumentParser(description="按相同文章比较试猜表的实际指令和内存")
    p.add_argument("--source",type=Path,help="读取 fixed8_history.py 完成全部 32 篇的结果目录")
    verify(p.parse_args().source)
