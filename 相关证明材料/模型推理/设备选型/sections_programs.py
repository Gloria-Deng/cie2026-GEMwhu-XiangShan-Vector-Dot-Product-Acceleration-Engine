"""Measure full requests, first output writes and final live KV for the three new classifier layouts."""
from prefix19 import read,work,here,detail,active,first
from pathlib import Path
import csv,sys,tempfile,subprocess,time

programs={"sections224":"prefix160-sections","spectral160":"prefix160-spectral","packet160":"prefix160"}
def build(case,source,layout,kind,task):
    name=kind+"-"+case
    target=work/(name+"-verified")
    if not (target/"execution.csv").exists():
        prompt=(work/source/"prompt.txt").read_text().strip()
        count=read(work/source/"programs.csv")[0]["generate"]
        schedule="four-rvv" if kind in ("vector224","route_rvv") else "four-packet"
        flags=["--ellipsoid17",str(work.parent/"gemwhu-final17"/(layout+".npz")),"--prefix-schedule",schedule]
        if case=="ending106":flags.append("--single-story")
        if task=="long":flags.append("--pack-input")
        subprocess.run(["bash",here.parent/"17/dict_model.sh",prompt,count,name,*flags],check=True)
    return name

def append(path,row):
    with path.open("a",newline="") as f:
        w=csv.DictWriter(f,row)
        if not f.tell():w.writeheader()
        w.writerow(row)

def process(task,which,portable,routed=False):
    base="portable" if portable else "sections"
    variants={"vector224":"prefix160-sections"} if portable else programs
    if routed:
        base="route"
        variants={"route224":"prefix160-route", "route_rvv":"prefix160-route"}
    table=here/(base+"-"+task+".csv")
    history=here/(base+"-"+task+"-kv.csv")
    seen={(r["case"],r["kind"]) for r in read(table)} if table.exists() else set()
    sources=read(here/("prefix160-"+task+".csv"))
    for source in sources:
        case=source["case"]
        if which and case not in which:continue
        todo=[k for k in variants if (case,k) not in seen]
        if not todo:continue
        before="ellipsoid-"+case if task=="cases" else "stories64-ellipsoid-"+case[3:]
        ref=read(work/before/"programs.csv")[0]
        size=int(source["prompt"])+int(source["outputs"])-1
        refdata=active(before,ref,size)
        for kind in todo:
            started=time.monotonic()
            name=build(case,source["folder"],variants[kind],kind,task)
            row=detail((case,name,before),False)
            row["kind"]=kind
            meta=read(work/name/"programs.csv")[0]
            data=active(name,meta,size)
            if data!=refdata or len(data)!=12*size*1152:raise ValueError((case,kind,"KV"))
            tokens=(work/(name+"-verified")/"generated.txt").read_text().splitlines()[1][7:].replace(","," ")
            append(history,dict(case=case,kind=kind,positions=size,outputs=row["outputs"],matched_bytes=len(data),words=tokens))
            append(table,row)
            print(case,kind,"first",row["first"],"total",row["total"],"bytes",row["ram"],
                  "history",len(data),"seconds",round(time.monotonic()-started,3),flush=True)
if __name__=="__main__":
    with tempfile.TemporaryDirectory() as tmp:
        first.runner=first.build(tmp)
        process(sys.argv[1],[n for n in sys.argv[2:] if n not in ("--rvv","--route")],
                "--rvv" in sys.argv, "--route" in sys.argv)
