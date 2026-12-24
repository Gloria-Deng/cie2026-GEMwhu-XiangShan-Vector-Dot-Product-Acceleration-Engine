"""Evaluate the two fixed row layouts and an unscreened Q8 head on independent articles."""
from collections import defaultdict
import sys,time,resource
from article_rv import root,model,decode_blocks,parts,blocks,np,here,read,save,execute,folder
from screen48 import EightAxis,base,origin
from paired48 import other

def test_inputs():
    labels=read(root/"pythia-test.csv")
    groups=defaultdict(list)
    for i,v in enumerate(labels):groups[v["article"]].append(i)
    ids=[s[((2*k+1)*len(s)-1)//8] for s in groups.values() for k in range(4)]
    x=np.memmap(root/"pythia-test.bin",dtype="u1",mode="r").reshape(-1,544)[ids]
    w,_,_=model("pythia")
    ref=[]
    for start in range(0,len(ids),16):
        q=decode_blocks(x[start:start+16],16)
        best=np.full(len(ids[start:start+16]),-np.inf,dtype="f4")
        winners=np.full(len(ids[start:start+16]),-1)
        for subset,rows in parts(w):
            y=blocks(rows,q)
            idx=y.argmax(axis=1)
            value=y[np.arange(len(y)),idx]
            better=value>best
            winners[better]=idx[better]+subset.start
            best[better]=value[better]
        for j,idx in enumerate(ids[start:start+16]):
            v=labels[idx]
            ref.append(dict(position=start+j,original=idx,category=v["article"],prefix=v["prefix"],
                token=winners[j],bits=best.view("<u4")[j],ggml=v["best"]))
    save(here/"pythia-held-inputs.csv",ref)
    print("documents",len(groups),len(ids),"token differences",sum(int(r["ggml"])!=r["token"] for r in ref),flush=True)
    return x.tobytes(),ref

def compare(targets):
    raw,ref=test_inputs()
    sets={"four":("u4a4j",origin.parent/"rv-eight-joint8"),
          "eight":("u8a4j",other/"rv-eight-joint8"),"dense":("dense",folder),
          "same":("u8a4j",other/"rv-eight-same")}
    dest=here/"held48.csv"
    prev=read(dest) if dest.exists() else []
    for key in targets:
        mode,directory=sets[key]
        args=dict(axis_class=EightAxis,emulator=base/"gemwhu-final24/four-eight/NEMU/build/riscv64-nemu-interpreter-so") if key=="four" else {}
        result=execute("held-"+key,list(range(len(ref))),mode,directory,raw,ref,**args)
        table=read(here/(result["program"]+".csv"))
        result.update(layout=key,articles=len(set(r["category"] for r in table)))
        for k in ("second","third","exact","id_bytes"):result[k]=sum(int(r.get(k,0)) for r in table)
        prev=[r for r in prev if r["layout"]!=key]+[result]
        save(dest,prev)
        print(result,flush=True)
if __name__=="__main__":compare(sys.argv[1:] or ["four","eight","dense"])
