"""Choose E8M0 by minimum per-block reconstruction error, then evaluate on unseen stories."""
from quality22 import inputs,measure,load,t,np,save,sp,root
from mx import matrices,read_format,decode
from integer import linear

def best(x,e):
    x=x.reshape(-1,32)
    def trial(delta):
        power=e.astype("i4")+delta
        a=np.ldexp(abs(x),128-power[:,None])
        q=np.array([0,1,2,3,4,6,8,12],dtype="f4")[np.searchsorted([.5,1.5,2.5,3.5,5,7,10],a)]
        y=np.copysign(np.ldexp(q,power[:,None]-128),x)
        return y,((y-x)**2).sum(1)
    y,error=trial(0)
    shift=np.zeros(len(x),"i4")
    for d in (-1,1):
        z,loss=trial(d)
        take=(loss<error)&(e>0)&(e<254)
        y[take]=z[take]
        error[take]=loss[take]
        shift[take]=d
    return y,shift

def ids2():
    src=root.parent/"gemwhu-selection-202612/heldout-outer4"
    tok=sp.SentencePieceProcessor(model_file=str(src/"tokenizer.model"))
    docs=(src/"TinyStories-valid.txt").read_text(encoding="utf8").split("<|endoftext|>")
    rows=[]
    for i in range(20500,21000):
        ids=[tok.bos_id()]+tok.encode(docs[i].strip())
        if len(ids)>=65: rows.append(dict(doc=i,tokens=" ".join(map(str,ids[:65]))))
        if len(rows)==64: break
    save("heldout.csv",rows)
    return t.tensor([list(map(int,r["tokens"].split())) for r in rows])

def main():
    ids=inputs()
    q8=load("q8_0")
    mx=load("mxfp4")
    raw=read_format("mxfp4")
    optimized=mx.copy()
    changes=[]
    for name,x in matrices().items():
        a=raw[name].reshape(-1,17)
        y,d=best(x,a[:,0])
        optimized[name[:-7]]=t.from_numpy(y.reshape(x.shape))
        changes.append(dict(name=name,lower=int((d<0).sum()),higher=int((d>0).sum()),unchanged=int((d==0).sum())))
    save("exponent_changes.csv",changes)
    def mixed(keys):
        return {k:(optimized[k] if k.startswith(keys) else v) for k,v in q8.items()}
    rows=[]
    for i in range(6):
        prefix=f"blk.{i}."
        for tag in ("attn_","ffn_"):
            trial=prefix+tag
            loss,_=measure(mixed(trial),ids,linear(32))
            saving=sum(v.numel()//32*17 for k,v in q8.items() if k.startswith(trial) and v.ndim==2)
            rows.append(dict(prefix=trial,saving=saving,ppl=float(np.exp(loss.mean(dtype="f8")))))
        print(i,flush=True)
    save("layer_trials.csv",rows)
    selected=tuple(min((r for r in rows if r["prefix"].endswith(tag)),key=lambda r:r["ppl"])["prefix"] for tag in ("attn_","ffn_"))
    print(selected,flush=True)
    eval_ids=ids2()
    report=[]
    for name,weights in (("fp32",load("fp32")),("q8",q8),("mx",mx),("mse_mx",optimized),
                         (selected[0],mixed(selected[0])),(selected[1],mixed(selected[1])),("both",mixed(selected))):
        losses,best_ids=measure(weights,eval_ids,t.nn.functional.linear if name=="fp32" else linear(32))
        if name=="fp32": ref=best_ids
        report.append(dict(name=name,ppl=float(np.exp(losses.mean(dtype="f8"))),changed=int((best_ids!=ref).sum())))
        save("layer_heldout.csv",report)
        print(report[-1],flush=True)
if __name__=="__main__": main()
