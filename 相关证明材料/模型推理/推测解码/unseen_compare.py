"""Compare each version against a single full forward replay of every new example."""
from concurrent.futures import ThreadPoolExecutor
import csv,sys
import pair_replay as replay
from adaptive import table
here=replay.here
samples=replay.read(here/"unseen.csv")
replay.docs.update({x["document"]:x for x in samples})
radial="--radius17" in sys.argv
ellipsoid="--ellipsoid17" in sys.argv
variants=("ellipserial","ellippairs") if ellipsoid else ("radialserial","radialpairs") if radial else ("softserial","softpairs","teacher","compact")
p160="--prefix160" in sys.argv
if p160:variants=("p160serial","p160pairs","p160share")
replay.images={mode:replay.image(mode) for mode in variants}
tables={"softpairs":"4096","radialpairs":"teacher","ellippairs":"teacher"}
if p160:tables.update(p160pairs="teacher",p160share="teacher")
lookups={m:table(tables.get(m,m)) for m in variants[1:]}
def evaluate(doc):
    base,cache=replay.run(variants[0],doc)
    rows=[]
    for name in variants[1:]:
        actual,second=replay.run(name,doc)
        if cache!=second:raise ValueError(doc,name)
        from adaptive import replay as simulate
        a,b,_=simulate(replay.docs[doc],lookups[name],"base")
        if (actual["accepted"],actual["drafted"])!=(a,a+b):raise ValueError(doc,name,a,b,actual)
        rows.append(dict(document=doc,mode=name,**actual,serial=base["instructions"],serial_ram=base["ram"],
                         serial_seconds=base["seconds"],kv_bytes=len(cache),saved=base["instructions"]-actual["instructions"]))
    return rows
dest=here/("unseen-prefix160.csv" if p160 else "unseen-ellipsoid.csv" if ellipsoid else "unseen-radius.csv" if radial else "unseen-cost.csv")
done={r["document"] for r in replay.read(dest) if r["mode"]==variants[-1]} if dest.exists() else set()
with ThreadPoolExecutor(2 if p160 else 4) as pool:
    for rows in pool.map(evaluate,[r["document"] for r in samples if r["document"] not in done]):
        with dest.open("a",newline="") as f:
            w=csv.DictWriter(f,fieldnames=rows[0])
            if not f.tell():w.writeheader()
            w.writerows(rows)
        print(rows[0]["document"],[r["saved"] for r in rows],flush=True)
