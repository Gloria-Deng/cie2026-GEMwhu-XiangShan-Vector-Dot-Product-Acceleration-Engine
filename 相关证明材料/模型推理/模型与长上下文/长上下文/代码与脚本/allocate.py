"""Allocate an equal total number of KV pages across 30 layers using causal calibration prefixes."""
from quality import evaluate,page_mask,load,root,here,Tokenizer,corpus,colors,save,t,F,math,mean
import csv,sys
from collections import defaultdict
costs=defaultdict(list)
plans={}
def policy(vec,key,val,score,visible,out,layer,name,nowv):
    span=score.shape[1]
    pages=score.shape[2]//32
    priority=page_mask(vec,key,pages,0,True,priority=True)
    rank=priority.argsort(-1,descending=True).argsort(-1)
    def mask(units):
        active=rank < (pages*units//8-1)
        last=t.ones((3,span,1),dtype=t.bool)
        return t.cat([active,last],dim=-1).repeat_interleave(3,0).repeat_interleave(32,-1)
    if name!="budget_fit":
        return mask(plans[name][layer])
    def project(active):
        p=(score*.125).masked_fill(~(active&visible),-float("inf")).softmax(-1)
        y=(p.reshape(3,3*span,-1)@val).reshape(9,span,64)
        pos=t.arange(span)
        y+=p[:,pos,score.shape[-1]-span+pos,None]*(nowv-val[:,-span:]).repeat_interleave(3,0)
        return F.linear(y.transpose(0,1).reshape(span,576),out)
    ref=project(visible)
    for units in range(1,9):
        z=project(mask(units))
        loss=float(((z-ref).square().sum(-1)/ref.square().sum(-1).clamp_min(1e-16)).mean())
        costs[layer,units].append(loss)
    return visible

def fit(budget):
    states={0:(0.,[])}
    for i in range(30):
        options={}
        for used,(loss,alloc) in states.items():
            for n in range(1,9):
                candidate=(loss+mean(costs[i,n]),alloc+[n])
                if used+n<=30*budget and (used+n not in options or candidate<options[used+n]):
                    options[used+n]=candidate
        states=options
    return states[30*budget]

def main():
    _,_,weights=load(1,0)
    tok=Tokenizer.from_file(str(root/"tokenizer.json"))
    encode=lambda text:tok.encode(text,add_special_tokens=False).ids
    docs=corpus.read_text(encoding="utf8").split("<|endoftext|>")
    def story(start,length):
        ids=[]
        for text in docs[start:]:
            ids.extend([0]+encode(text.strip()))
            if len(ids)>length:return t.tensor(ids[:length+1])
    if "--fit" in sys.argv:
        for start in (18000,18500,19000,19500):
            evaluate(story(start,1024),weights,1024,32,["full","budget_fit"],page_policy=policy)
            print("fit",start,flush=True)
        save("budget-fit.csv",[dict(layer=i,eighths=n,relative_squared_error=mean(xs)) for (i,n),xs in costs.items()])
        for b in (2,3,4):
            loss,plan=fit(b)
            plans[f"budget_fixed{b}"]=[b]*30
            plans[f"budget_fit{b}"]=plan
            print(b,loss,plan,flush=True)
        save("plans.csv",[dict(mode=k,layer=i,eighths=n) for k,v in plans.items() for i,n in enumerate(v)])
        return
    with (here/"plans.csv").open() as f:
        for x in csv.DictReader(f):plans.setdefault(x["mode"],[]).append(int(x["eighths"]))
    recall="--recall" in sys.argv
    extra="--extra" in sys.argv
    if extra:
        for name in list(plans):
            if not name.endswith("4"): del plans[name]
    results=[]
    for length in (1024,2048):
        for i in range(8 if recall else 12 if extra else 4):
            if recall:
                start=10000+100*i
                intro=[0]+encode("The following is a list of objects and their colors.\nThe moonstone: "+colors[i]+".\n")
                prompt=encode("\nThe moonstone:")
                body=encode("\n".join(s.strip() for s in docs[start:start+40]))
                ids=t.tensor(intro+body[:length-len(intro)-len(prompt)]+prompt+encode(" "+colors[i]))
                assert len(ids)==length+1
            else:
                start=(11000 if extra else 20000)+500*i
                ids=story(start,length)
            span=1 if recall else 32
            scores=evaluate(ids,weights,length,span,["full","quant",*plans],page_policy=policy)
            for name,y in scores.items():
                nll=F.cross_entropy(y,ids[-span:]).item()
                results.append(dict(length=length,doc=start,mode=name,count=span,nll=nll,
                    changed=int((y.argmax(-1)!=scores["full"].argmax(-1)).sum()),
                    changes_vs_int8=int((y.argmax(-1)!=scores["quant"].argmax(-1)).sum()),
                    correct=int((y.argmax(-1)==ids[-span:]).sum()),first=int(y[-1].argmax()),target=int(ids[-1])))
            save("budget-recall.csv" if recall else "budget-extra.csv" if extra else "budget-eval.csv",results)
            print(length,start,flush=True)
        for mode in scores:
            block=[r for r in results if r["mode"]==mode and r["length"]==length]
            print(mode,math.exp(mean(r["nll"] for r in block)),sum(r["changed"] for r in block),sum(r["correct"] for r in block),flush=True)
if __name__=="__main__":main()
