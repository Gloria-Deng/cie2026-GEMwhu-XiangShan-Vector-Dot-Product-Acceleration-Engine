"""Reuse the original color and story positions with the Q4 deployment model."""
import csv
import itertools
import sys
from statistics import fmean
from kv_summary import base,home,here
from mass21_quality import modes,save

colors=("red","blue","green","yellow","purple","black","white","pink")


def prepare(length):
    from kv_text import streams
    from tokenizers import Tokenizer
    tok=Tokenizer.from_file(str(base/"gemwhu-final21/tokenizer.json"))
    encode=lambda text:tok.encode(text,add_special_tokens=False).ids
    vocab=[encode(" "+c) for c in colors]
    if any(len(x)!=1 for x in vocab):raise ValueError(vocab)
    with (here/"rollout-recall.csv").open() as f:
        cases=[r for r in csv.DictReader(f) if r["mode"]=="int8"]
    header=[0]+encode("The following is a list of objects and their colors.\n")
    label=encode("The moonstone:")
    prompt=encode("\nThe moonstone:")
    starts={int(r["doc"]) for r in cases}
    parts=list(itertools.islice(streams("story"),min(starts),max(starts)+40))
    meta=[]
    with (home/f"mass21-recall-{length}.ids").open("w",newline="") as f:
        print(*(x[0] for x in vocab),file=f)
        for case in cases:
            doc=int(case["doc"])
            start=doc-min(starts)
            story=encode("\n".join(x.strip() for x in parts[start:start+40]))
            where=case["placement"]
            fact=label+encode(" "+case["expected"]+".\n")
            offset={"start":0,"middle":length//2,"late":length*3//4}[where]
            size=length-len(header)-len(fact)-len(prompt)
            target=len(header)+offset+len(label)
            ids=header+story[:offset]+fact+story[offset:size]+prompt
            if len(ids)!=length or ids[target]!=vocab[colors.index(case["expected"])][0]:raise ValueError(case)
            if length==1024 and target!=int(case["position"]):raise ValueError(case)
            print(doc,target,*ids,file=f)
            meta.append(dict(length=length,doc=doc,placement=where,position=target,expected=case["expected"],
                             answer=ids[target]))
    save(f"mass21-recall-{length}-input.csv",meta)
    print(length,len(meta))


def evaluate(length):
    with (here/f"mass21-recall-{length}-input.csv").open() as f:
        meta=list(csv.DictReader(f))
    data=[s.split() for s in (home/f"mass21-recall-{length}.pred").read_text().splitlines()]
    if len(data)!=8*len(meta):raise ValueError((len(data),len(meta)))
    detail=[]
    for i,q in enumerate(meta):
        full=data[i*8]
        if full[4:]!=data[i*8+4][4:]:raise ValueError((q,"repeated full"))
        for j in range(8):
            a=data[i*8+j]
            steps=1 if j<4 else 32
            if a[:4]!=[q["doc"],q["position"],str(steps),str(j%4)]:raise ValueError((q,j))
            read=132*90*sum(range(length-steps+1,length+1))
            detail.append(dict(**q,steps=steps,mode=modes[j%4],choice=colors[int(a[5])],
                         correct=int(colors[int(a[5])]==q["expected"]),free=int(a[4]),
                         free_correct=int(a[4]==q["answer"]),changed=int(a[4]!=full[4]),
                         fact_groups_read=90-int(a[8]),last_dropped=int(a[7]),max_omitted=float(a[9]),
                         nll=float(a[10]),full_bytes=read,read_bytes=read-int(a[6])*32*66,
                         saved_pct=round(100*int(a[6])*32*66/read,5)))
    save(f"mass21-recall-{length}.csv",detail)
    rows=[]
    for steps in (1,32):
        for where in ("all","start","middle","late"):
            for method in modes:
                values=[r for r in detail if r["steps"]==steps and r["mode"]==method and
                        (where=="all" or where==r["placement"])]
                out=dict(length=length,steps=steps,placement=where,mode=method,cases=len(values))
                for k in ("correct","free_correct","changed","fact_groups_read","full_bytes","read_bytes"):
                    out[k]=sum(r[k] for r in values)
                out["saved_pct"]=round(fmean(r["saved_pct"] for r in values),5)
                rows.append(out)
                if where=="all":print(steps,method,out["correct"],out["free_correct"],out["changed"],out["saved_pct"])
    save(f"mass21-recall-{length}-summary.csv",rows)


if __name__=="__main__":
    for length in sys.argv[2:]:
        {"prepare":prepare,"evaluate":evaluate}[sys.argv[1]](int(length))
