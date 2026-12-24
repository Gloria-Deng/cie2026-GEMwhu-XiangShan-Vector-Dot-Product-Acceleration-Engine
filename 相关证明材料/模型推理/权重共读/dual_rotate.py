"""Share only the first 256 query coordinates while preserving the model's original vocabulary IDs."""
from pathlib import Path
import csv,os,sys
import dual_rv as target
from dual_rv import base,old,here
import balanced_rv as full

def read(name):
    with (old/name).open() as f:return list(csv.DictReader(f))
rows=read("general-inputs.csv")
rotated=read("rotate-positions.csv")
normal=[dict(id=r["id"],bits=r["bits"],seeds=r["groups"],second=r["first"],third=r["second"],
             exact=r["exact"],weight_bytes=r["weight_bytes"]) for r in rows]
alternate=[dict(r,weight_bytes=r["total"]) for r in rotated]
if any(x["id"]!=y["id"] or x["bits"]!=y["bits"] for x,y in zip(normal,alternate)):raise ValueError("inputs")
target.raw=(base.parent/"gemwhu-final23/smol/general/queries.bin").read_bytes()
full.raw=target.raw
full.index={(k,j):dict(token=r["id"],bits=r["bits"],dense_bytes=31850496)
            for k in ("single","two") for j,r in enumerate(rows)}

def batches(width):
    cases={}
    for label,bases in (("story",[0,32,64,96]),("mixed",[512,640,768,896])):
        pool=[[b+i for b in bases[:width]] for i in range(32)]
        cases[label]=sorted(pool,key=lambda p:sum(int(normal[i]["weight_bytes"]) for i in p))[len(pool)//2]
    cases["chain"]=list(range(0,width))
    return cases
def main():
    path=here/"dual-rotate.csv"
    done=list(csv.DictReader(path.open())) if path.is_file() else []
    with path.open("a",newline="") as f:
        for width in (2,4):
            for label,positions in batches(width).items():
                group=label+str(width)
                for mode in ("rotated-shared","rotated-serial","prior-shared","prior-serial","dense"):
                    if any(x["group"]==group and x["mode"]==mode for x in done):continue
                    tag="fresh-"+group
                    os.chdir(target.work)
                    if mode=="dense":
                        os.chdir(full.work)
                        original=full.execute("dense",positions,tag)
                        r={key:original[key] for key in ("name","instructions","ram","ok_pc","seconds")}
                        r["weight_bytes"]=31850496*width
                    else:
                        scheme,batch=mode.split("-")
                        shift=scheme=="rotated"
                        target.inputs=alternate if shift else normal
                        table=base/("lane-order/rotated" if shift else "general")
                        r=target.execute(tag+"-"+scheme,positions,width if batch=="shared" else 1,shift,table)
                    result=dict(group=group,mode=mode,positions=" ".join(map(str,positions)),requests=width,
                              tokens=" ".join(rows[i]["id"] for i in positions))
                    result.update({k:r[k] for k in ("name","weight_bytes","instructions","ram","ok_pc","seconds")})
                    writer=csv.DictWriter(f,fieldnames=result)
                    if not done:writer.writeheader()
                    writer.writerow(result)
                    done.append(result);f.flush()
                    print(group,mode,result["instructions"],result["weight_bytes"],flush=True)
if __name__=="__main__":main()
