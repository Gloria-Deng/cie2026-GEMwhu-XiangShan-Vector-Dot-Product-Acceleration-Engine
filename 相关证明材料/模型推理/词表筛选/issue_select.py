"""Select a projection schedule; reuse the original score comparison and the exact same files."""
import sys,csv,resource,os
from pathlib import Path
import late_rv as rt
from late_kernel import walk
from balanced_kernel import exact
from issue_kernel import screen
def program(mode,remap=True):
    kernel=screen
    if mode.startswith("weave"):from weave17 import screen as kernel
    return exact("full17","dense",0)+exact("axes17","basis",0)+kernel(mode)+walk(remap)
def main(mode,tests):
    rt.work=rt.previous=rt.root/"lane-order"/(mode if mode.startswith("weave") else "rotated")
    os.chdir(rt.work)
    rt.program=lambda remap:program(mode,remap)
    with (rt.src/"rotate-positions.csv").open() as f:rows=list(csv.DictReader(f))
    rt.test=[dict(id=r["id"],bits=r["bits"],groups=r["seeds"],first=r["second"],second=r["third"],
               exact=r["exact"],weight_bytes=r["data"],estimate=r["estimate"]) for r in rows]
    plans={"typical":[1453],"heavy":[739],"peak":[766],"pilot":list(range(0,len(rows),24)),
           "all":list(range(len(rows))),"tie":[len(rows)]}
    rt.raw=(rt.root.parent/"gemwhu-final23/smol/general/queries.bin").read_bytes()+bytes(612)
    rt.test.append(dict(id=0,bits=0,groups=1,first=49148,second=49148,exact=49152,weight_bytes=0,estimate=0))
    file=rt.src/f"issue-{mode}-select.csv"
    data=list(csv.DictReader(file.open())) if file.exists() else []
    for tag in tests:
        name=mode+"-"+tag
        if any(r["example"]==name for r in data):continue
        p=rt.execute(name,plans[tag],remap=True)
        p.pop("estimate")
        p["peak_kib"]=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss
        p["weight_bytes"]+=sum(int(rows[j]["index"]) for j in plans[tag] if j!=len(rows))
        if tag=="tie":p["weight_bytes"]=""
        print(name,p["instructions"],p["seconds"],flush=True)
        data.append(p)
        with file.open("w",newline="") as f:
            w=csv.DictWriter(f,fieldnames=data[0]);w.writeheader();w.writerows(data)
if __name__=="__main__":main(sys.argv[1],sys.argv[2:])
