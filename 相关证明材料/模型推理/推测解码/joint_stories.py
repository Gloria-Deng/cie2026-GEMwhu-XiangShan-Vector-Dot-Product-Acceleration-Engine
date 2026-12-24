"""Compare full executions on the same prompt, including the valid KV bytes after each request."""
from concurrent.futures import ThreadPoolExecutor
import csv,sys
import pair_replay as rv
from adaptive import replay,table

def run(doc):
    trace=rv.docs[doc]
    a,b,_=replay(trace,history,"base")
    ref=None
    rows=[]
    for name in modes:
        item,data=rv.run(name,doc)
        if ref is None:
            ref=data
        elif ref!=data:
            raise ValueError(doc,name,"different KV entries")
        offers=(a,a+b) if name.endswith("pairs") else (0,0)
        if (item["accepted"],item["drafted"])!=offers:
            raise ValueError(doc,name,"proposal count")
        rows.append(dict(document=doc,mode=name,**item,kv_bytes=len(data)))
    return rows

if __name__=="__main__":
    samples=rv.read(rv.here/"unseen.csv")
    rv.docs.update({r["document"]:r for r in samples})
    balanced="--balanced" in sys.argv
    modes=("j4pairs","b4serial","b4pairs") if balanced else ("p4serial","p4pairs","j4serial","j4pairs")
    spectral="--spectral" in sys.argv
    if spectral:modes=("b4pairs","s4serial","s4pairs")
    history=table("teacher")
    rv.images={mode:rv.image(mode) for mode in modes}
    path=rv.here/("unseen-balanced.csv" if balanced else "unseen-joint.csv")
    if spectral:path=rv.here/"unseen-spectral.csv"
    previous=rv.read(path) if path.exists() else []
    completed={r["document"] for r in previous if r["mode"]==modes[-1]}
    with ThreadPoolExecutor(1 if spectral else 2) as pool:
        for rows in pool.map(run,[r["document"] for r in samples if r["document"] not in completed]):
            with path.open("a",newline="") as f:
                out=csv.DictWriter(f,rows[0])
                if not f.tell():
                    out.writeheader()
                out.writerows(rows)
            print(rows[0]["document"],[r["instructions"] for r in rows],flush=True)
