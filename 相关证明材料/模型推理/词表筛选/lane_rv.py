"""Select from exactly the same held-out positions as the original order."""
import csv,os,sys
import late_rv as rt
rotated="--rotated" in sys.argv
label="rotate" if rotated else "lane"
layout="rotated" if rotated else "joint8"
rt.work=rt.previous=rt.root/"lane-order"/layout
os.chdir(rt.work)
rt.raw=(rt.root.parent/"gemwhu-final23/smol/general/queries.bin").read_bytes()
with (rt.src/("rotate-positions.csv" if rotated else "lane-eval-positions.csv")).open() as f:
    rows=[x for x in csv.DictReader(f) if rotated or x["order"]==layout]
rt.test=[dict(id=r["id"],bits=r["bits"],groups=r["seeds"],first=r["second"],second=r["third"],
              exact=r["exact"],weight_bytes=r["data"],estimate=r["estimate"]) for r in rows]
samples={}
target="samples"
with (rt.src/"general-rv-samples.csv").open() as f:
    for r in csv.DictReader(f):samples[r["example"][8:]]=[int(r["position"])]
if rotated:samples["peak"]=[max(range(len(rows)),key=lambda j:int(rows[j]["estimate"]))]
if "all" in sys.argv:
    samples={"all":list(range(len(rows)))}
    target="all"
if "tie" in sys.argv:
    rt.raw=bytes(612)
    rt.test=[dict(id=0,bits=0,groups=1,first=49148,second=49148,exact=49152,weight_bytes=0,estimate=0)]
    samples={"tie":[0]}
    target="tie"
out=rt.src/(label+"-rv-"+target+".csv")
done=list(csv.DictReader(out.open())) if out.exists() else []
with out.open("a",newline="") as f:
    for key,ids in samples.items():
        if any(r["example"]==label+"-"+key for r in done):continue
        r=rt.execute(label+"-"+key,ids,remap=True)
        w=csv.DictWriter(f,fieldnames=list(r))
        if not done:w.writeheader()
        w.writerow(r);f.flush()
        done.append(r)
        print(key,r["instructions"],r["rows"],flush=True)
