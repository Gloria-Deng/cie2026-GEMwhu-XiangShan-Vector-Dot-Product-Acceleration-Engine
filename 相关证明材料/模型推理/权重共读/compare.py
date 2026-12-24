"""Render the deployment choices from paired measurements. No model or network required at the venue."""
from pathlib import Path
import csv,json,sys
from selection20 import models,selection,generation
here=Path(__file__).resolve().parent
assets=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")
def read(name):
    with (here/name).open() as f:return list(csv.DictReader(f))
rows=read("stripe-model.csv")
stories={}
for r in rows:
    name=r["case"]
    if name=="bos5":continue
    folder=("stream-"+name+"-dense-four") if r["mode"]=="original" else r["mode"]+"-"+name
    result=(assets/(folder+"-verified")/"generated.txt").read_text(encoding="utf8").splitlines()
    if result[1][7:].replace(","," ")!=r["tokens"]:raise ValueError(folder)
    story=stories.setdefault(name,dict(text=" ".join(result[2:]),tokens=r["tokens"],data={}))
    if (story["tokens"],story["text"])!=(r["tokens"]," ".join(result[2:])):raise ValueError(folder)
    story["data"][r["mode"]]=[int(r["total"]),int(r["ram"])]
for row in read("stripe-summary.csv"):
    a=[s["data"][row["mode"]] for s in stories.values()]
    if (sum(x[0] for x in a),max(x[1] for x in a))!=(int(row["instructions"]),int(row["ram_max"])):raise ValueError(row)
long={}
for mode in ("original","allstripe","reuse","history","combined","tile","soft","dict17","radius17","ellipsoid"):
    for row,ref in zip(read(f"stories64-{mode}.csv"),read("../18/copy-stories.csv"),strict=True):
        doc=row["document"]
        if row["tokens"]!=ref["generated"] or doc!=ref["document"]:raise ValueError(doc,mode)
        result=(assets/f"stories64-{mode}-{doc}-verified"/"generated.txt").read_text(encoding="utf8").splitlines()
        text=" ".join(result[2:])
        story=long.setdefault(doc,dict(tokens=row["tokens"],text=text,data={}))
        if result[1][7:].replace(","," ")!=story["tokens"] or story["text"]!=text:raise ValueError(mode,doc)
        story["data"][mode]=[int(row["instructions"]),int(row["ram"])]
sys.path.insert(0,str(here.parent/"19"))
from sections_summary import measured
for task,requests in (("cases",stories),("long",long)):
    costs,references,kinds=measured(task,routed=True)
    for name,story in requests.items():
        case="doc"+name if task=="long" else name
        if references[case]["words"]!=story["tokens"]:raise ValueError(case,"different tokens")
        for kind in kinds:
            r=costs[case,kind]
            if story["data"]["ellipsoid"]!=[int(r["old_total"]),int(r["old_ram"])]:
                raise ValueError(case,"different reference program")
            story["data"][kind]=[int(r["total"]),int(r["ram"])]
cores={}
for name in ("down","down2","down4","hint6","pair","prefix","scale_window","head_hint","short_hint","prefill","qkv_hint","packed_input","story124","hint124","first20"):
    cores[name]={r["program"]:int(r["cycles"]) for r in read(name+"-core.csv") if r["verified"]=="1"}
cores["prefetch"]={r["program"]:int(r["cycles"]) for r in read("../24/prefetch-core.csv") if r["verified"]=="1"}
cores["bos17"]={r["method"]:int(r["cycles"]) for r in read("../17/bos-status.csv") if r["verified"]=="1"}
for key,source in (("packed124","packed124-core.csv"),("dict17","../17/dict17-core.csv"),("radius17","../17/radius17-core.csv"),("ellipsoid","../17/ellipsoid-core.csv"),("three","../18/three-core.csv")):
    cores[key]={r["program"]:int(r["cycles"]) for r in read(source) if r["verified"]=="1"}
def export_comparison(title,sets):
    result=[]
    for csvfile,program,label in sets:
        for line in read(csvfile):
            if line["verified"]=="1" and line["program"]==program:
                result.append(dict(label=label,source=csvfile,**line))
    with (here/(title+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(result[0]));w.writeheader();w.writerows(result)
    cores[title]={r["label"]:int(r["cycles"]) for r in result}
export_comparison("first20-core-compare",[("first20-core.csv",key,key) for key in cores["first20"]]+[
    (f"../17/{key}-core.csv","first",key) for key in ("dict17","radius17","ellipsoid")])
cores["first20"]=cores.pop("first20-core-compare")
first_steps=read("first20-core-compare.csv")
records=[dict(label=r["label"],cycles=r["cycles"],instructions=r["instructions"],source=r["source"])
         for r in first_steps]
choices=[]
for label,tag in models.items():
    file=here.parent/"17"/(tag+"-model-core.csv")
    if file.exists() and any(x["program"]=="first" for x in read(file)):choices.append((label,tag))
for label,tag in choices:
    file=f"../17/{tag}-model-core.csv"
    r=next(x for x in read(file) if x["program"]=="first")
    if r["tokens"]!="9038" or r["difftest"]!="1":raise ValueError(file)
    cores["first20"][label]=int(r["cycles"])
    records.append(dict(label=label,cycles=r["cycles"],instructions=r["instructions"],source=file))
with (here/"first20-final.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,records[0])
    w.writeheader()
    w.writerows(records)
for pos in (1,124):
    export_comparison("head"+str(pos),[("../17/head17-core.csv",f"{key}-{pos}",key)
    for key in ("dense","dict17","radius17")]+[("../17/ellipsoid-rv-core.csv",f"metric-{pos}","ellipsoid")])
pairs=[]
for key,source in (("three","../18/three"),("dict17","../17/dict17"),("radius17","../17/radius17"),("ellipsoid","../17/ellipsoid")):
    entries={r["name"]:r for r in read(source+".csv")}
    outputs={r["program"]:r for r in read(source+"-core.csv") if r["verified"]=="1"}
    if not {"serial","paired"}.issubset(outputs):continue
    for mode in ("serial","paired"):
        entry,done=entries[mode],outputs[mode]
        if (entry["tokens"],int(entry["kv_bytes"]),entry["instructions"],int(entry["ok_pc"],16))!=(
            "9038,2501,263",41472,done["nemu"],int(done["expected_pc"],16)):raise ValueError((key,mode))
    a,b=[outputs[mode] for mode in ("serial","paired")]
    sa,sb=[entries[mode] for mode in ("serial","paired")]
    saved=lambda k:round(100*(1-int(b[k])/int(a[k])),6)
    pairs.append(dict(index=key,generated=sa["tokens"],drafted=sb["drafted"],accepted=sb["accepted"],
        serial_instructions=a["instructions"],paired_instructions=b["instructions"],instructions_saved_pct=saved("instructions"),
        serial=a["cycles"],paired=b["cycles"],cycles_saved_pct=saved("cycles"),
        extra_ram=int(sb["ram"])-int(sa["ram"]),ram=sb["ram"],peak_kib=max(map(int,(a["peak_kib"],b["peak_kib"]))),
        seconds=round(float(a["seconds"])+float(b["seconds"]),2)))
if pairs:
    with (here/"three-paired-core.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(pairs[0]));w.writeheader();w.writerows(pairs)
    cores["continuous"]=pairs
selection(cores)
generation(cores)
html=(here/"compare.html.in").read_text(encoding="utf8")
(here.parent/"决赛演示/六层推理.html").write_text(html.replace("__LONG__",json.dumps(long)).replace("__STORIES__",json.dumps(stories)).replace("__CORES__",json.dumps(cores)),encoding="utf8")
