"""Join full continuations with the same 32,000-score reference used for ordinary selection."""
from pathlib import Path
import argparse
import shutil
from fixed8_model import rows,save,origin
from fixed8_rollout_summary import reduction, stability
from fixed8_tail_summary import check_table

here=Path(__file__).resolve().parent
prefix="fixed8-short-story-"


def verify(source=None):
    old=rows(here/"fixed8-tail-compare-nemu.csv")
    expected={r["document"]:r for r in old if r["method"]=="affine-vdot8"}
    groups={r["document"]:r for r in old if r["method"]=="group-vdot8"}
    if source:
        data=rows(source/"results.csv")
        methods={r["method"] for r in data}-{"original-vdot8"}
        key,=methods
        for ext in (".bin","-program.csv"):
            shutil.copyfile(source/(key+ext),here/("fixed8-short-story"+ext))
    else:
        data=rows(here/(prefix+"nemu.csv"))
    config,=rows(here/(prefix+"program.csv"))
    size=(here/"fixed8-short-story.bin").stat().st_size
    if size!=int(config["weight_image"],16)-origin:raise ValueError("整段程序长度不同")
    key=config["method"]
    by_doc={(r["document"],r["method"]):r for r in data}
    if len(by_doc)!=len(data) or len(data)!=2*len(expected):raise ValueError("篇数不同",len(data))
    documents=[]
    for doc,ref in expected.items():
        a,b=by_doc[doc,"original-vdot8"],by_doc[doc,key]
        if any(a[k]!=ref[k] for k in ref if k not in ("method","seconds")):
            raise ValueError(doc,"原表与双上界程序的结果不同")
        if any(b[k]!=a[k] for k in ("inputs","outputs","first","last","proposals","accepted",
                                    "rejected","kv_bytes","decisions")):
            raise ValueError(doc,"短表改变生成结果")
        if (int(b["ram"])!=int(config["_compact_stack_top"],16)-origin or
                int(b["instructions"])!=int(b["prefill"])+int(b["decode"])):
            raise ValueError(doc,"计数或内存不同")
        d=dict(document=doc,outputs=int(a["outputs"]),accepted=int(b["accepted"]),rejected=int(b["rejected"]),
               kv_bytes=int(b["kv_bytes"]),ram=int(b["ram"]),ram_saved=int(a["ram"])-int(b["ram"]),
               group_instructions=int(groups[doc]["instructions"]))
        for phase in ("prefill","decode","instructions"):
            x,y=int(a[phase]),int(b[phase])
            d.update({f"original_{phase}":x,f"short_{phase}":y,f"{phase}_saved_pct":reduction(x,y)})
        documents.append(d)
    if source:
        reference=rows(here/"fixed8-tail-compare-steps.csv")
        order=dict.fromkeys(r["document"] for r in reference)
        checked=[r for doc in order for r in rows(source/(doc+"-steps.csv"))]
        if order.keys()!=expected.keys() or checked!=reference:
            raise ValueError("逐词核对结果与原表不同")
        save(here/(prefix+"nemu.csv"),data)
    pairs=[("original","short",part) for part in ("prefill","decode","instructions")]
    pairs.append(("group","short","instructions"))
    report=stability(documents,pairs)
    for r in report:
        left,right,what=r["reference"],r["method"],r["stage"]
        counts=[(d[left+"_"+what],d[right+"_"+what]) for d in documents]
        before,after=map(sum,zip(*counts))
        rates=[reduction(x,y) for x,y in counts]
        r.update(before=before,after=after,outputs=sum(d["outputs"] for d in documents),
                 improved=sum(x>y for x,y in counts),worse=sum(x<y for x,y in counts),
                 worst=min(rates),best=max(rates))
        print("续写短表",left,what,before,"→",after,"条，少",r["saved_pct"],"%",r["improved"],"篇受益")
    check_table(here/(prefix+"documents.csv"),documents,bool(source))
    check_table(here/(prefix+"summary.csv"),report,bool(source))


if __name__=="__main__":
    cli=argparse.ArgumentParser(description="复算方向短表在六层整段续写中的实际收益")
    cli.add_argument("--source",type=Path,help="完整 32 篇输出目录，省略时从已归档的结果重算")
    verify(cli.parse_args().source)
