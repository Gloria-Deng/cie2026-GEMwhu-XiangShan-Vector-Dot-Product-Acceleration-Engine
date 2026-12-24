"""Re-estimate the cost of speculative execution after changing the row layout."""
from smol_policy import samples,read,save,here,smol,observed,trim,evaluate,replay
import time,sys
def main():
    start=time.perf_counter()
    raw=samples()
    data={j:(observed(x,y),trim(y)) for j,(x,y) in raw.items()}
    train=[j for j in data if j%2==0]
    test=[j for j in data if j%2==1]
    rules=[(p,q,r) for p in (1,2,3,4,5,6,7,8,10,12,16,33)
           for q in (2,3,4,5,6,7,8,10,12,16,20,33) for r in (0,2,4) if p<=q or p==33]
    prior=(4,6,0)
    comparisons=[]; by_input=[]
    design=("sixteen" if "--sixteen" in sys.argv else "eight")+("m" if "--merge" in sys.argv else "")
    if "--tile32" in sys.argv:design="tile32m"
    if "--dot48" in sys.argv:design="dot48"
    if "--pair48" in sys.argv:design="pair48"
    if "--split32" in sys.argv:design="split32m"
    for layout in ("math",design):
        table={int(x["lanes"]):int(x["instructions"]) for x in read(smol/(layout+"-layer.csv"))}
        price={n:table[n]*n/table[1] for n in table}
        def order(rule):
            r=evaluate(data,train,rule,price)
            return (r["body_equiv"],r["drafted"],rule)
        best=min(rules,key=order)
        print(layout,price,best)
        for kind,rule in (("old",prior),("fit",best)):
            for name,keys in (("train",train),("test",test)):
                for cut in (False,True):
                    r=evaluate(data,keys,rule,price,cut)
                    comparisons.append(dict(layout=layout,mode=kind,split=name,cropped=int(cut),
                         min2=rule[0],min4=rule[1],cooldown=rule[2],cost2=price[2],cost4=price[4],**r))
                    if name=="test":print(name,kind,cut,r["predicted_body_pct"],r["worse"])
            if kind=="fit":
                for j in test:
                    r=replay(data[j][0],rule,price)
                    by_input.append(dict(layout=layout,doc=j,kept=data[j][1],**r,
                                        saved_pct=round(100*(1-r["body_equiv"]/r["tokens"]),4)))
    save(design+"-policy.csv",comparisons)
    save(design+"-prediction.csv",by_input)
    print("seconds",round(time.perf_counter()-start,3))
if __name__=="__main__":main()
