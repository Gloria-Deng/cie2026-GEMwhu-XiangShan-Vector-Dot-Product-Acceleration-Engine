"""Recompute changes to exact selection using the archived inputs and program sizes."""
import argparse
from collections import defaultdict
from pathlib import Path
from statistics import median

from fixed8_model import rows, save, origin

here = Path(__file__).resolve().parent
stem = "fixed8-short-"


def check(row, ref, keys):
    for k in keys:
        if row[k] != ref[k]:
            raise ValueError(row["method"], row["case"], k, row[k], ref[k])


def machines(stage):
    data = rows(here/(stem+stage+"-programs.csv"))
    for r in data:
        method = r["method"]
        if method.startswith("original"):
            prefix = ("fixed8-head-affine" if stage=="head" else "fixed8-model-select")
            code = prefix+method.removeprefix("original")
        else:
            code = stem+stage+"-"+method
        if (here/(code+".bin")).stat().st_size != int(r["weight_image"],16)-origin:
            raise ValueError(code,"程序长度不符")
    return {r["method"]:r for r in data}


def heads(group, source, expected):
    programs = machines("head")
    if group=="rollout":
        programs={k:v for k,v in programs.items() if k not in ("slide-vdot8","rotate-vdot8")}
    refs = {(r["method"].split("-")[-1],r["case"]):r for r in rows(here/expected)}
    by_method = defaultdict(dict)
    for r in rows(here/(stem+source+".csv")):
        method, case = r["method"],r["case"]
        p = programs[method]
        isa = method.split("-")[-1]
        ref = refs[isa,case]
        if (case in by_method[method] or r["groups"]!="1792" or r["pc"]!=p["OK_TRAP"]
                or int(r["ram"])!=int(p["_compact_stack_top"],16)-origin or r["vdot_sites"]!=p["vdot_sites"]):
            raise ValueError(method,case)
        check(r,ref,("prompt","token","score","bits","second","margin","suffix_max","checked",
                     "shift","exact_rows","seed","min_slack"))
        if "suffix_rows" in r:
            check(r,ref,("min_suffix_slack","suffix_rows"))
        if method.startswith("original"):
            check(r,ref,("nemu","ram","pc","vdot_sites"))
        by_method[method][case] = r
    if set(by_method)!=set(programs):
        raise ValueError(group,"缺少程序")
    for method, data in by_method.items():
        ref = by_method["original-"+method.split("-")[-1]]
        if set(data)!=set(ref) or len(ref)!={"common":4,"hard":1,"rollout":2025}[group]:
            raise ValueError(group,method,len(data))
        yield compare(group,method,data,ref)


def first():
    programs = machines("first")
    refs = {r["method"].replace("select","original"):r for name in ("select","select2")
            for r in rows(here/("fixed8-"+name+"-nemu.csv"))}
    samples = rows(here/(stem+"first-nemu.csv"))
    if {r["method"] for r in samples}!=set(programs) or len(samples)!=len(programs):
        raise ValueError("缺少六层首词程序")
    for r in samples:
        name, isa = r["method"].rsplit("-",1)
        key = ("original2-" if name.endswith("2") else "original-")+isa
        p, ref = programs[r["method"]],refs[key]
        check(r,ref,("case","prompt","generated","tokens","kv_bytes","last_bits","last_score",
                     "min_slack","exact_rows","shifts"))
        if r["pc"]!=p["OK_TRAP"] or int(r["ram"])!=int(p["_compact_stack_top"],16)-origin:
            raise ValueError(r["method"])
        if name.startswith("original"):
            check(r,ref,("ram","nemu","pc","vdot_sites"))
        yield compare("first",r["method"],{"bos":r},{"bos":ref})


def compare(group,method,data,ref):
    left = [int(ref[k]["nemu"]) for k in data]
    right = [int(r["nemu"]) for r in data.values()]
    savings = [100*(a-b)/a for a,b in zip(left,right,strict=True)]
    sizes = {int(r["ram"]) for r in data.values()}
    size, = sizes
    return dict(group=group,method=method,positions=len(data),before=sum(left),after=sum(right),
                saved_pct=round(100*(1-sum(right)/sum(left)),6),median_pct=round(median(savings),6),
                min_pct=round(min(savings),6),max_pct=round(max(savings),6),
                improved=sum(v>0 for v in savings),worse=sum(v<0 for v in savings),
                ram=size,ram_saved=int(next(iter(ref.values()))["ram"])-size)


def verify(write=False):
    output = []
    for group, source, expected in (("common","head-nemu","fixed8-head-affine-nemu.csv"),
                                    ("hard","hard","fixed8-head-affine-examples.csv"),
                                    ("rollout","steps","fixed8-head-affine-steps.csv")):
        output.extend(heads(group,source,expected))
    output.extend(first())
    summary = here/(stem+"summary.csv")
    if write:
        save(summary,output)
    elif rows(summary)!=[{k:str(v) for k,v in r.items()} for r in output]:
        raise ValueError(summary)
    for r in output:
        if r["group"]=="rollout":
            print("短表",r["method"],r["positions"],"个位置，",r["before"],"→",r["after"],
                  "条，少",r["saved_pct"],"% ，内存少",r["ram_saved"],"B")
    return output


if __name__=="__main__":
    p=argparse.ArgumentParser(description="对照原始选词与六层首词，复算短表节省量")
    p.add_argument("--write",action="store_true",help="写入汇总表")
    verify(p.parse_args().write)
