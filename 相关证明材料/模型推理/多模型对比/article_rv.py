"""Use four regularly spaced queries in each held-out article. Compare RV64 on the original Q8 rows."""
import csv,sys,time
from pathlib import Path
from axis_pack import pack_model,source,work,model,decode_blocks,parts,blocks,np
from center_rv import here,read,save,execute,folder
root=work.parent/"wiki"
def inputs():
    labels=read(root/"pythia-confirm.csv")
    ids=[i for i in range(len(labels)) if i%64 in (7,23,39,55)]
    w,_,_=model("pythia")
    x=np.memmap(root/"pythia-confirm.bin",dtype="u1",mode="r").reshape(-1,544)
    selected=x[ids]
    raw=decode_blocks(selected,16)
    best=np.full(len(ids),-np.inf,dtype="f4")
    winners=np.full(len(ids),-1)
    for subset,rows in parts(w):
        y=blocks(rows,raw)
        idx=y.argmax(axis=1)
        value=y[np.arange(len(y)),idx]
        better=value>best
        winners[better]=idx[better]+subset.start
        best[better]=value[better]
    ref=[dict(position=j,original=i,category=labels[i]["article"],prefix=labels[i]["prefix"],
              token=winners[j],bits=best.view("<u4")[j],ggml=labels[i]["best"]) for j,i in enumerate(ids)]
    save(here/"pythia-article-inputs.csv",ref)
    print("documents",len(set(row["category"] for row in ref)),len(ids),
          "token differences",sum(int(row["ggml"])!=row["token"] for row in ref),flush=True)
    return selected.tobytes(),ref
def compare(kinds):
    raw,ref=inputs()
    origin=source(4,4)
    dest=here/"pythia-article-rv.csv"
    existing=read(dest) if dest.exists() else []
    for kind in kinds:
        start=time.monotonic()
        method="dense" if kind=="dense" else "u8a1" if kind=="u8" else "u4a4"
        home=folder if kind=="dense" else origin/"rv" if kind=="original" else source(8,1)/"rv" if kind=="u8" else work/(kind+"-"+origin.name)/"rv"
        if method=="u4a4":pack_model(4,directory=home.parent,width=4)
        run=execute("article-"+kind,list(range(len(ref))),method,home,raw,ref)
        rows=read(here/(run["program"]+".csv"))
        summary=dict(index=kind,**run,article_count=len(set(r["category"] for r in ref)),
           exact_rows=sum(int(r["exact"]) for r in rows),
           seconds_with_packing=round(time.monotonic()-start,3))
        existing=[r for r in existing if r["index"]!=kind]+[summary]
        save(dest,existing)
        print(summary,flush=True)
if __name__=="__main__":compare(sys.argv[1:] or ["signed","mixed","original","dense","u8"])
