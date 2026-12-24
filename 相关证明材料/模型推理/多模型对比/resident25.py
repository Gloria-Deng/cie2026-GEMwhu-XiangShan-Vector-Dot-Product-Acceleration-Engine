"""Paired, interleaved requests using one resident Qwen model. Resample whole questions."""
from pathlib import Path
import csv,sys,random,os
import numpy as np
here=Path(__file__).resolve().parent
folder=Path(os.environ.get("GEMWHU_ASSETS",str((Path(__file__).resolve().parents[2]/"本机依赖"))))/"gemwhu-final27/transfer/qwen25"
def read(path):
    with path.open(encoding="utf8",newline="") as f:return list(csv.DictReader(f))
def save(path,rows):
    with path.open("w",encoding="utf8",newline="") as f:
        w=csv.DictWriter(f,list(rows[0]))
        w.writeheader()
        w.writerows(rows)
def schedule(tag):
    samples=read(here/"qwen25-rotate4-generations.csv")
    for mode in ("plain","dual"):yield 0,mode,samples[0],2
    g=random.Random(49221)
    for r in range(1,5):
        plan=samples.copy()
        g.shuffle(plan)
        for s in plan:
            if tag=="tiny25" and (s["example"]!="2" or r>1):continue
            methods=["plain","dual"]
            if (r+int(s["example"])+(1,5,20).index(int(s["k"])))%2:methods.reverse()
            for mode in methods:yield r,mode,s,48
def prepare(tag):
    with (folder/(tag+".in")).open("w",encoding="utf8") as f:
        for r,mode,s,n in schedule(tag):
            print(mode,s["k"],n,"0.8 49152",s["question"],file=f)
def report(tag):
    plan=list(schedule(tag))
    rows=read(folder/(tag+".csv"))
    if len(plan)!=len(rows):raise ValueError((len(plan),len(rows)))
    records=[]
    for row,(r,mode,s,n) in zip(rows,plan):
        want=" ".join(s["tokens"].split()[:n])
        if (row["method"],row["k"],int(row["logits"]),row["tokens"])!=(mode,s["k"],int(mode=="plain"),want):
            raise ValueError((s,row))
        if r:records.append(dict(example=int(s["example"]),repeat=r,**{k:v for k,v in row.items() if k!="tokens"}))
    if tag=="tiny25":
        print("Matched",len(records),"independent samples")
        return
    save(here/"qwen25-resident.csv",records)
    out=[]
    ix={(s["example"],s["k"],s["repeat"],s["method"]):s for s in records}
    draws=np.random.default_rng(6177).integers(0,6,(10000,6))
    for k in ("all","1","5","20"):
        for field in ("first_us","decode_us","first_wall_us","decode_wall_us","request_wall_us"):
            keys=sorted(key[:3] for key in ix if key[-1]=="plain" and (k=="all" or key[1]==k))
            pairs=np.array([[float(ix[key+(method,)][field]) for method in ("plain","dual")] for key in keys])
            groups=pairs.reshape(6,-1,2).sum(axis=1)
            rep=groups[draws].sum(axis=1)
            lo,hi=np.percentile(100*(1-rep[:,1]/rep[:,0]),[2.5,97.5])
            plain,dual=pairs.sum(axis=0)
            out.append(dict(k=k,metric=field,questions=6,pairs=len(keys),plain_us=round(plain,3),dual_us=round(dual,3),
                saved_pct=round(100*(1-dual/plain),5),low_pct=round(lo,5),high_pct=round(hi,5),
                pairs_faster=int((pairs[:,0]>pairs[:,1]).sum()),questions_faster=int((groups[:,0]>groups[:,1]).sum())))
    save(here/"qwen25-resident-summary.csv",out)
    print("Matched",len(records),"requests,",sum(int(x["outputs"]) for x in records),"tokens")
    print(out[4])
if __name__=="__main__":
    (prepare if sys.argv[1]=="prepare" else report)(sys.argv[2])
