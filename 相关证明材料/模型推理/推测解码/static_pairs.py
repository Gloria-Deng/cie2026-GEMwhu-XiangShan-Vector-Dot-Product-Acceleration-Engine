"""Estimate a two-position draft from disjoint TinyStories text. No logits are available to the predictor."""
from copy_policy import here,read,write,unit
from collections import Counter,defaultdict
from pathlib import Path
import sentencepiece as sp
import time
start=time.perf_counter()
corpus=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-selection-202612/heldout-outer4")
model=sp.SentencePieceProcessor(model_file=str(corpus/"tokenizer.model"))
docs=(corpus/"TinyStories-valid.txt").read_text(encoding="utf8").split("<|endoftext|>")
evaluation=read(here/"copy-stories.csv")
held={tuple(map(int,x["prompt"].split())) for x in evaluation}
assert {tuple([1]+model.encode(docs[int(x["document"])].strip())[:63]) for x in evaluation}==held
freq=defaultdict(Counter)
count=tokens=0
for doc in docs:
    if not doc.strip():continue
    seq=[1]+model.encode(doc.strip())
    if tuple(seq[:64]) in held:continue
    for a,b,c in zip(seq,seq[1:],seq[2:]):freq[a,b][c]+=1
    tokens+=len(seq)
    count+=1
    if count==8192:break
candidates=[]
for key,v in freq.items():
    y,hits=v.most_common(1)[0]
    n=sum(v.values())
    if n>=4 and y not in (1,2):candidates.append((key,y,hits,n))
print(count,tokens,len(candidates),time.perf_counter()-start,flush=True)
times={x["program"]:int(x["cycles"]) for f in ("hint6-core.csv","oddhint6-core.csv") for x in read(here.parent/"20"/f) if x["verified"]=="1"}
win=times["serial2"]-times["shared2"]
loss=times["shared2"]-times["serial1"]
print("required",loss/(win+loss))
import sys
external="--external" in sys.argv
prefix_file="external-" if external else "static-"
if external:
    evaluation=read(here/"pair-stories.csv")
    if len(evaluation)!=32:raise ValueError("waiting for 32 documents")
    if any(int(x["document"])<8300 for x in evaluation):raise ValueError("training document")
out=[]
for budget in ((1024,4096) if external else (256,1024,4096)):
    for percent in ((50,) if external else (50,67,80,90,95,100)):
        eligible=[(key,y,h,n) for key,y,h,n in candidates if h*100>=percent*n]
        eligible.sort(key=lambda x:-(win*x[2]-loss*(x[3]-x[2])))
        table={k:y for k,y,h,n in eligible[:budget]}
        if external:
            table_file=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")/f"pairs{budget}.h"
            table_file.write_text("static const unsigned short pairs18[][3]={"+",".join("{%d,%d,%d}"%(a,b,y) for (a,b),y in sorted(table.items()))+"};\n")
        for i,x in enumerate(evaluation):
            prefix=list(map(int,x["prompt"].split()))
            path=list(map(int,x["generated"].split()))
            good=bad=lookups=0
            j=0
            while j<len(path)-2:
                lookups+=1
                guess=table.get((prefix[-1] if j==0 else path[j-1],path[j]))
                if guess==path[j+1]:
                    good+=1
                    j+=2
                else:
                    bad+=int(guess is not None)
                    j+=1
            out.append(dict(budget=budget,percent=percent,entries=len(table),document=x["document"],part="external" if external else ("fit" if i<4 else "test"),lookups=lookups,steps=len(path)-1,end=path[-1],
                        correct=good,wrong=bad,cycle_saving=good*win-bad*loss,
                        instruction_saving=good*(2*unit[1]-unit[2])-bad*(unit[2]-unit[1])))
write(prefix_file+"pairs.csv",out)
summary=[]
for budget,percent in sorted({(r["budget"],r["percent"]) for r in out}):
    cols=dict(budget=budget,percent=percent)
    for sample in (("external",) if external else ("fit","test")):
        selected=[r for r in out if (r["budget"],r["percent"],r["part"])==(budget,percent,sample)]
        for k in ("steps","lookups","correct","wrong","cycle_saving","instruction_saving"):
            cols[sample+"_"+k]=sum(r[k] for r in selected)
    summary.append(cols)
write(prefix_file+"summary.csv",summary)
print(summary if external else max(summary,key=lambda r:r["fit_cycle_saving"]))
