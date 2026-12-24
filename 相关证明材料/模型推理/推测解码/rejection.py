"""Read all valid KV words after the table predicts 'ure' in place of 'ur'."""
import csv,time,resource
from adaptive import table,read
from check_kv import work,here,dump

def first(path):
    with path.open() as f:return next(csv.DictReader(f))

def check():
    data=[]
    example=read("rejection-prompt.csv")[0]
    start=time.monotonic()
    pred=table("teacher")[int(example["inputs"].split()[-1]),int(example["output"].split()[0])]
    if pred!=int(example["predicted"]) or pred==int(example["output"].split()[1]):raise ValueError(example)
    for mode in ("serial","paired"):
        name="ellipsoid-reject-"+mode
        meta=first(work/name/"programs.csv")
        output=work/(name+"-verified")
        run=first(output/"speculative.csv")
        generated=(output/"generated.txt").read_text().splitlines()[1].split("=")[1]
        if generated!=example["output"].replace(" ",","):raise ValueError(generated)
        if (int(run["drafted"]),int(run["accepted"]))!=(int(mode=="paired"),0):raise ValueError(run)
        cache=b"".join(dump((name,meta)))
        if mode=="serial":ref=cache
        if cache!=ref or len(cache)!=6*2*6*288*4:raise ValueError("cache")
        data.append(dict(method=mode,inputs=example["inputs"],generated=generated,drafted=run["drafted"],
                         accepted=run["accepted"],recomputed=5 if mode=="paired" else "",kv_bytes=len(cache),
                         instructions=run["nemu_instructions"],ram=meta["ram_bytes"],ok_pc=meta["ok_pc"],
                         bad_pc=meta["bad_pc"],seconds=round(time.monotonic()-start,3),
                         peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss))
        print(data[-1],flush=True)
    with (here/"rejection.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=data[0])
        w.writeheader()
        w.writerows(data)
if __name__=="__main__":check()
