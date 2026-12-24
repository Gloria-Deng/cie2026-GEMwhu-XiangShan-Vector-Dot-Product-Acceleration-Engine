"""Hold the draft table, activations and softmax constant while varying two-position weight reuse."""
import csv
from concurrent.futures import ThreadPoolExecutor
import pair_replay as replay
modes=("oldpairs","softpairs")
replay.images={k:replay.image(k) for k in modes}
def evaluate(doc):
    base=next(r for r in replay.read(replay.here/"softpairs-replay.csv") if r["document"]==doc)
    old,a=replay.run("oldpairs",doc)
    new,b=replay.run("softpairs",doc)
    if a!=b or len(a)!=int(base["kv_bytes"]):raise ValueError(doc)
    for k in ("drafted","accepted","outputs","final"):
        if old[k]!=new[k] or new[k]!=int(base[k]):raise ValueError(k,doc)
    if new["instructions"]!=int(base["instructions"]):raise ValueError(doc)
    return dict(document=doc,outputs=old["outputs"],accepted=old["accepted"],rejected=old["drafted"]-old["accepted"],
                serial=int(base["serial"]),partial=old["instructions"],wide=new["instructions"],
                saved=old["instructions"]-new["instructions"],extra_ram=int(new["ram"])-int(old["ram"]),
                kv_bytes=len(a),seconds=round(old["seconds"]+new["seconds"],3))
with ThreadPoolExecutor(3) as pool:
    rows=list(pool.map(evaluate,["17120","14600","17960"]))
with (replay.here/"width-compare.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=rows[0])
    w.writeheader()
    w.writerows(rows)
print(rows)
