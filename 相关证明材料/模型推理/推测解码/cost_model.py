"""Compare NEMU's per-batch instruction counter against the actual retained positions."""
import csv
from pathlib import Path
import re
import struct
import sys
from itertools import groupby

root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")
here=Path(__file__).resolve().parent

def read(path):
    with path.open() as f: return list(csv.DictReader(f))

def write(path,data):
    with path.open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(data[0]))
        w.writeheader()
        w.writerows(data)

def parse(folder,n):
    rows=[]
    steps=read(root/folder/"programs.csv")
    for entry in steps:
        path=root/(folder+"-verified")/entry["image"]
        data=path.read_bytes()
        count=struct.unpack_from("<I",data)[0]
        generated=struct.unpack_from(f"<{count}I",data,20)
        if count!=n: raise ValueError((path,count))
        kind="spec" if entry["name"].endswith("_spec") else "greedy"
        trace=data[-96*n:]
        for i in range(n):
            fields=struct.unpack_from("<16I3f5I",trace,i*96)
            pos,width,kept,attempts,begin,end,tail_begin,tail_end,head_end=fields[:9]
            if not width: continue
            prefix=fields[9:13]
            draft=fields[13:16]
            margins=fields[16:19]
            guess=fields[19:23]
            if tuple(generated[i:i+kept])!=guess[:kept] or generated[i+kept]!=fields[23]:
                raise ValueError((entry["name"],i,fields))
            rows.append(dict(folder=folder,kind=kind,pos=pos,width=width,kept=kept,
                       attempts=attempts,retired=end-begin,retired_per_kept=round((end-begin)/kept),
                       prefix_valid=sum(prefix[:kept]),prefix_discard=sum(prefix[kept:]),
                       draft=sum(draft),tail=tail_end-tail_begin,head=head_end-tail_end,
                       other=end-begin-sum(prefix)-sum(draft)-head_end+tail_begin,
                       margin=" ".join(str(x) for x in margins[:attempts]),
                       inputs=" ".join(map(str,guess[:width])),next_id=fields[23],
                       rejected_at=pos+kept if kept<width else "",
                       kv_overwritten=(width-kept)*13824))
    greedy={r["pos"]:r for r in rows if r["kind"]=="greedy"}
    expected=read(here/"lanes.csv")
    policy="fixed" if folder.startswith("fixed") else "adaptive"
    case="bos16" if n==16 else "story65"
    choices={int(x["start"]):x for x in read(here/"policy_choices.csv")
             if x["case"]==case and x["policy"]=="cost"}
    tree={int(x["pos"]):x for x in read(here/"proposals.csv") if x["case"]==case}
    predicted={int(k):list(rs) for k,rs in groupby(
        (r for r in expected if r["case"]==case and r["policy"]==policy),lambda r:r["start"])}
    for r in rows:
        if r["kind"]=="greedy": continue
        if folder.startswith("cost"):
            choice=choices[r["pos"]]
            branch=tree[r["pos"]]
            tokens=[branch["token"]]+[branch[f"guess{k}"] for k in range(r["width"]-1)]
            margins=[branch[f"margin{k}"] for k in range(r["attempts"])]
            if any(r[k]!=int(choice[k]) for k in ("width","kept","attempts")):
                raise ValueError((folder,r,choice))
        else:
            seq=predicted[r["pos"]]
            tokens=[x["token"] for x in seq]
            margins=[x["margin"] for x in seq if x["margin"]]
            if r["kept"]!=sum(int(x["kept"]) for x in seq):
                raise ValueError((folder,r,seq))
        if r["inputs"]!=" ".join(tokens) or r["attempts"]!=len(margins):
            raise ValueError((folder,r,tokens,margins))
        ref=[greedy[r["pos"]+k] for k in range(r["kept"])]
        r["delta"]=r["retired"]-sum(x["retired"] for x in ref)
        r["network_delta"]=r["prefix_valid"]+r["tail"]-sum(x["tail"] for x in ref)
        r["head_delta"]=r["head"]-sum(x["head"] for x in ref)
        r["other_delta"]=r["other"]-sum(x["other"] for x in ref)
        r["margin_max_gap"]=max([abs(float(x)-float(y)) for x,y in zip(r["margin"].split(),margins)]+[0.])
    spec=[r for r in rows if r["kind"]=="spec"]
    write(here/(folder+".csv"),spec)
    totals={k:sum(r[k] for r in spec) for k in ("width","kept","attempts","draft","prefix_discard","network_delta","head_delta","other_delta","delta")}
    return dict(folder=folder,**totals,max_margin_gap=max(r["margin_max_gap"] for r in spec))

def summarize():
    costs=[]
    records=[]
    for d in sorted(root.glob("*-verified")):
        if not (d/"speculative.csv").exists(): continue
        folder=d.name[:-9]
        for r in read(d/"speculative.csv"):
            log=(d/(r["method"]+".txt")).read_text()
            stack=int(re.search(r"low=.* bytes=(\d+)",log)[1])
            data=(d/(r["method"]+".bin")).read_bytes()
            ids=struct.unpack_from(f'<{int(r["generated"])}I',data,20)
            checks=[x for x in read(d/"reference.csv") if x["method"]==r["method"]]
            records.append(dict(folder=folder,method=r["method"],tokens=" ".join(map(str,ids)),
                           checked=" ".join(x["position"] for x in checks),
                           max_logit_error=max((float(x["logit_max"]) for x in checks),default="")))
            costs.append(dict(folder=folder,**r,stack=stack,per_output=round(int(r["nemu_instructions"])/int(r["generated"]),2)))
    write(here/"model_costs.csv",costs)
    write(here/"model_runs.csv",records)

if __name__=="__main__":
    profiles=[]
    for p in sorted(root.glob("*profile-verified")):
        if not (p/"speculative.csv").exists(): continue
        folder=p.name[:-9]
        result=parse(folder,int(re.search(r"\d+",folder)[0]))
        print(result)
        profiles.append(result)
    if profiles: write(here/"decomposition.csv",profiles)
    summarize()
