"""Serialize the *measured* third attention layer layout and the tuned one as separate GGUF files."""
from pathlib import Path
import csv,time,sys
from export import export
from mixed import best
from mx import matrices,read_format,decode,here,root,save
from integer import t,np,measure,linear,load

def encode_selected():
    raw=read_format("mxfp4")
    base=matrices()
    subset={k:v for k,v in raw.items() if k.startswith("blk.2.attn_")}
    tuned={}
    changes=[]
    for key,v in subset.items():
        blocks=v.reshape(-1,17)
        y,delta=best(base[key],blocks[:,0])
        e=(blocks[:,0].astype("i4")+delta).astype("u1")
        c=np.ldexp(y,128-e[:,None].astype("i4"))
        codes=np.searchsorted([0,1,2,3,4,6,8,12],np.abs(c)).astype("u1")
        codes+=np.where(c<0,8,0).astype("u1")
        compact=np.column_stack((e,codes[:,:16]|(codes[:,16:]<<4)))
        if not np.array_equal(decode(compact),y):raise ValueError(key)
        tuned[key]=compact.reshape(v.shape)
        changes.append(dict(tensor=key,blocks=len(e),changed_exp=int((delta!=0).sum()),
                            min_exp=e.min(),max_exp=e.max(),before=v.nbytes*2,after=v.nbytes))
    save("mixed-changes.csv",changes)
    return subset,tuned

if __name__=="__main__":
    begin=time.perf_counter()
    threads=int(sys.argv[1]) if len(sys.argv)>1 else 4
    t.set_num_threads(threads)
    raw,tuned=encode_selected()
    sizes=[export("attn2-raw",raw),export("attn2-tuned",tuned)]
    save("mixed-sizes.csv",sizes)
    print(sizes,flush=True)
    for version,weights in [("raw",raw),("tuned",tuned)]:
        data=np.vstack([weights["blk.2.attn_"+k+".weight"] for k in "qkv"]).reshape(-1,9,17)
        if version=="raw":
            if data[:,:,1:].tobytes()!=(root/"rv-nibbles.bin").read_bytes() or data[:,:,0].tobytes()!=(root/"rv-exp.bin").read_bytes():
                raise ValueError("target input is a different encoding")
        else:
            data.tofile(root/"rv-tuned.bin")
    windows=list(csv.DictReader((here/"heldout.csv").open()))
    tokens=t.tensor([list(map(int,r["tokens"].split())) for r in windows])
    rows=[]; details=[]
    for name in ("fp32","q8_0","attn2-raw","attn2-tuned"):
        s=time.perf_counter()
        w=load(name)
        loss,top=measure(w,tokens,t.nn.functional.linear if name=="fp32" else linear(32))
        if name=="fp32":fp=top.copy()
        if name=="q8_0":q=top.copy(); ref=loss.copy()
        ppl=float(np.exp(loss.mean(dtype="f8")))
        pairs=top!=q if name.startswith("attn2") else None
        summary=dict(model=name,positions=top.size,ppl=ppl,vs_fp32=int((top!=fp).sum()),
                vs_q8=int(pairs.sum()) if pairs is not None else "",seconds=round(time.perf_counter()-s,3))
        if pairs is not None:
            draw=np.random.default_rng(20261213).integers(len(loss),size=(20000,len(loss)))
            diff=np.exp(loss[draw].mean(axis=1,dtype="f8"))-np.exp(ref[draw].mean(axis=1,dtype="f8"))
            summary.update(ppl_delta=ppl-rows[1]["ppl"],lower=float(np.percentile(diff,2.5)),upper=float(np.percentile(diff,97.5)))
            for i,item in enumerate(windows):
                details.append(dict(doc=item["doc"],model=name,nll=float(loss[i]),q8_nll=float(ref[i]),vs_q8=int(pairs[i].sum())))
        print(summary,flush=True)
        rows.append(summary)
        del w
    save(f"mixed-compare-{threads}t.csv",[dict(ppl_delta="",lower="",upper="") | row for row in rows])
    save(f"mixed-loss-{threads}t.csv",details)
    print("seconds",round(time.perf_counter()-begin,3))
