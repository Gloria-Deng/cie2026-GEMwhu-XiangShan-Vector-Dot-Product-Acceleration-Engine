"""Separate the maximum exploitable reuse of these suffixes from the cost of deciding online."""
from smol_policy import samples,trim,observed,read,save,smol,here
import time,statistics
def table(kind):
    inst={int(r["lanes"]):int(r["instructions"]) for r in read(smol/(kind+"-layer.csv"))}
    return {k:v*k/inst[1] for k,v in inst.items()}
def optimal(facts,steps,price):
    best=[0.]*(steps+1)
    choice=[]
    for t in reversed(range(steps)):
        length,_,correct=facts[t]
        actions={w:price[w]+best[t+1+min(correct,w-1)] for w in price if w+t<=steps and (length or w==1)}
        best[t]=min(actions.values())
        choice.append(min(actions,key=actions.get))
    return best,list(reversed(choice))
def evaluate(docs,price,rule):
    sums=dict(tokens=0.,greedy=0.,optimal=0.,model_free=0.,possible=0.,miss=0.,excess=0.,delay=0.,
         correct_drafts=0.,drafts=0.,rejects=0.,lost_after_correct=0.,useful_after_wrong=0.)
    for facts,steps in docs:
        best,action=optimal(facts,steps,price)
        sums["tokens"]+=steps
        sums["optimal"]+=best[0]
        sums["possible"]+=sum(1 for i in range(steps-1) if facts[i][2]>0)
        sums["model_free"]+=sum(min(1,price[w]/w) for w in ([4]*(steps//4)+[2]*((steps%4)//2)+[1]*(steps%2)) for _ in range(w))
        t=0
        while t<steps:
            k,d,g=facts[t]
            w=4 if k>=rule[1] and t+4<=steps else 2 if k>=rule[0] and t+2<=steps else 1
            take=1+min(g,w-1)
            regret=price[w]+best[t+take]-best[t]
            sums["greedy"]+=price[w]
            sums["drafts"]+=w-1
            sums["correct_drafts"]+=take-1
            sums["rejects"]+=int(take<w)
            if w==1:sums["miss"]+=regret
            elif take<w:sums["excess"]+=regret
            else:sums["delay"]+=regret
            if w>1 and take==w and regret>1e-6:sums["lost_after_correct"]+=1
            if w>1 and take<w and regret<1e-6:sums["useful_after_wrong"]+=1
            t+=take
    if abs(sums["greedy"]-sums["optimal"]-sums["miss"]-sums["excess"]-sums["delay"])>1.e-6:raise ValueError(sums)
    pct=lambda k:round(100*(1-sums[k]/sums["tokens"]),6)
    return dict(online_pct=pct("greedy"),same_proposals_limit_pct=pct("optimal"),perfect_pct=pct("model_free"),
                **{k:round(v,5) for k,v in sums.items()})
def main():
    import psutil
    start=time.perf_counter()
    records={k:(observed(x,y),trim(y)) for k,(x,y) in samples().items()}
    rows=[]
    for kernel in ("math","eight"):
        choice=next(r for r in read(here/"eight-policy.csv") if r["mode"]=="fit" and r["layout"]==kernel and r["split"]=="train")
        rule=[int(choice[k]) for k in ("min2","min4")]
        price=table(kernel)
        for split in ("train","test"):
            for corpus in ("all","story","cqa"):
                for clamp in (0,1,2):
                    docs=[(steps,(early if clamp==1 else len(steps))-1) for k,(steps,early) in records.items()
                          if (k%2==int(split=="test")) and (corpus=="all" or (k<64)==(corpus=="story"))
                          and (clamp!=2 or early==len(steps))]
                    row=dict(kernel=kernel,split=split,corpus=corpus,crop=clamp,documents=len(docs),min2=rule[0],min4=rule[1],
                             **evaluate(docs,price,rule),seconds=round(time.perf_counter()-start,4),
                             peak_kib=psutil.Process().memory_info().peak_wset//1024)
                    rows.append(row)
    save("suffix-limit.csv",rows)
if __name__=="__main__":main()
