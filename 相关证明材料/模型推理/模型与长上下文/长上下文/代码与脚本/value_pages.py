"""One exact K pass on the decoded K cache, then shared V-page selection across three GQA heads."""
from quality import evaluate,load,root,here,Tokenizer,corpus,colors,save,t,F,math,mean
import sys
variants=["full","quant","half","v_mass","v_center","v_eighth"]
stats=[]
def lookup(prob,value,name,layer):
    span=prob.shape[1]
    pages=prob.shape[-1]//32
    count=pages//(8 if name=="v_eighth" else 4)
    p=prob.reshape(3,3,span,pages,32)
    v=value.reshape(3,pages,32,64)
    history=v[:,:-1]
    center=history.mean(-2)
    summary=center.half().float()
    weight=p[:,:,:,:-1]
    mass=weight.sum(-1)
    variation=(history-center.unsqueeze(-2)).norm(dim=(-1,-2))
    rounded=(center-summary).norm(dim=-1)
    centered=(weight-mass.unsqueeze(-1)/32).norm(dim=-1)
    risk=centered*variation[:,None,None,:]+mass*rounded[:,None,None,:]
    priority=(mass if name=="v_mass" else risk).amax(1)
    selected=priority.topk(count-1,dim=-1).indices
    kept=t.zeros((3,span,pages-1),dtype=t.bool)
    kept.scatter_(2,selected,True)
    missing=mass.masked_fill(kept[:,None,:,:],0.)
    y=missing.reshape(3,3*span,pages-1)@summary
    indices=t.cat((selected,t.full((3,span,1),pages-1,dtype=t.long)),dim=-1)
    values=v[t.arange(3)[:,None,None],indices].reshape(3*span,count*32,64)
    chosen=p.gather(3,indices[:,None,:,:,None].expand(3,3,span,count,32))
    exact=chosen.transpose(1,2).reshape(3*span,3,count*32)@values
    y=y.reshape(3,3,span,64)+exact.reshape(3,span,3,64).transpose(1,2)
    target=(prob.reshape(3,3*span,pages*32)@value).reshape(3,3,span,64)
    errors=(y-target).norm(dim=-1)
    bound=risk.masked_fill(kept[:,None,:,:],0.).sum(-1)
    stats.append(dict(layer=layer,mode=name,length=32*pages,span=span,kept=count,
        bytes=pages*32*66+count*32*66+(pages-1)*(128 if name=="v_mass" else 136),
        full_bytes=pages*32*66*2,miss=float(missing.sum(-1).mean()),err=float(errors.mean()),
        peak=float(errors.max()),max_excess=float((errors-bound).max()),checks=errors.numel()))
    return y.reshape(9,span,64)

def main():
    _,_,w=load(1,0)
    t.set_num_threads(3)
    tok=Tokenizer.from_file(str(root/"tokenizer.json"))
    encode=lambda s:tok.encode(s,add_special_tokens=False).ids
    docs=corpus.read_text(encoding="utf8").split("<|endoftext|>")
    questions="--recall" in sys.argv
    held="--held" in sys.argv
    key=("value-recall" if questions else "value-quality")+("-held" if held else "")
    results=[]
    for length in (1024,2048):
        starts=(20000,20500,21000,21500) if held else (18000,18500,19000,19500)
        for i in range(8 if questions else 4):
            if questions:
                start=(10000 if held else 9000)+i*100
                intro=[0]+encode("The following is a list of objects and their colors.\nThe moonstone: "+colors[i]+".\n")
                prompt=encode("\nThe moonstone:")
                body=encode("\n".join(s.strip() for s in docs[start:start+40]))
                raw=intro+body[:length-len(intro)-len(prompt)]+prompt+encode(" "+colors[i])
            else:
                start=starts[i]
                raw=[]
                for doc in docs[start:]:
                    raw.extend([0]+encode(doc.strip()))
                    if len(raw)>length:break
            ids=t.tensor(raw[:length+1])
            span=1 if questions else 32
            scores=evaluate(ids,w,length,span,variants,lookup)
            for name,y in scores.items():
                nll=F.cross_entropy(y,ids[-span:]).item()
                results.append(dict(length=length,doc=start,mode=name,count=span,
                    nll=nll,changed=int((y.argmax(-1)!=scores["full"].argmax(-1)).sum()),
                    correct=int((y.argmax(-1)==ids[-span:]).sum()),first=int(y[-1].argmax()),target=int(ids[-1])))
            save(key+".csv",results)
            save(key+"-layers.csv",stats)
            print(key,length,start,flush=True)
        for name in variants:
            items=[r for r in results if r["length"]==length and r["mode"]==name]
            print(name,math.exp(mean(x["nll"] for x in items)),sum(x["changed"] for x in items),sum(x["correct"] for x in items),flush=True)
if __name__=="__main__": main()
