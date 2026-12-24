"""Run the fixed four-chain classifier on each held-out story in RV64 NEMU."""
import csv,sys
from pathlib import Path
import numpy as np
import prefix_rv as p

def table(name):
    with (p.here/name).open(encoding="utf8",newline="") as f:
        return list(csv.DictReader(f))

def main():
    fresh="--fresh" in sys.argv
    split,source,output=("fresh","metric-fresh.csv","fresh") if fresh else ("test","metric-data.csv","held")
    if "--stratified" in sys.argv:
        split,source,output="stratified","metric-stratified.csv","stratified"
    docs=[int(r["doc"]) for r in table(source) if r["split"]==split]
    p.x=np.fromfile(p.m.prev/("metric-"+split+".bin"),"u1").reshape(-1,306)
    data=table(p.layout+"-"+output+".csv")
    p.refs=np.array([[int(r[k]) for k in ("token","bits","rows")] for r in data],"<u4")
    if len(p.x)!=len(docs)*64 or len(p.refs)!=len(p.x):
        raise ValueError("Expected 64 activations per story")
    path=p.here/(p.variant+"-"+output+"-rv.csv")
    saved=table(path.name) if "--resume" in sys.argv and path.exists() else []
    for i,r in enumerate(saved):
        if int(r["name"])!=docs[i] or int(r["rows"])!=int(p.refs[64*i:64*(i+1),2].sum()):
            raise ValueError("Saved story does not match the current input",i)
    with path.open("a" if saved else "w",encoding="utf8",newline="") as f:
        for i,doc in enumerate(docs[len(saved):],len(saved)):
            ids=np.arange(64*i,64*i+64)
            result=p.run(output+"-work",ids)
            result["name"]=doc
            if i==len(saved):
                out=csv.DictWriter(f,fieldnames=result)
                if not saved:out.writeheader()
            out.writerow(result)
            f.flush()
            print(doc,result["rows"],result["instructions"],flush=True)
if __name__=="__main__":
    main()
