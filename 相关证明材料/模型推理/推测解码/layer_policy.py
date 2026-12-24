"""Estimate suffix proposal decisions from checked four-token XiangShan layer costs."""
from smol_policy import smol,read,save,samples,trim,observed,evaluate
from time import monotonic

def main():
    start=monotonic()
    rows={r["name"].removeprefix("prefill-14-"):r for r in read(smol/"prefill14-core.csv")}
    versions={"sixteen":("sixteen1","sixteenm2","sixteenm4"),
              "tile32":("tile32x1","tile32x2","tile32x4"),
              "pipe16":("scales16x1","pipe16x2","pipe16x4"),
              "pipe32":("scales32x1","pipe32x2","pipe32x4")}
    corpus={k:(observed(*s),trim(s[1])) for k,s in samples().items()}
    train=range(0,128,2)
    test=range(1,128,2)
    choices=[(a,b,c) for a in (1,2,3,4,5,6,7,8,10,12,16,33)
             for b in (2,3,4,5,6,7,8,10,12,16,20,33) for c in (0,2,4) if a<=b or a==33]
    result=[]
    for name,tags in versions.items():
        counts={k:{b:int(rows[t][k]) for b,t in zip((1,2,4),tags)} for k in ("instructions","cycles")}
        weights={k:{b:b*v[b]/v[1] for b in v} for k,v in counts.items()}
        for metric,price in weights.items():
            values=[evaluate(corpus,train,p,price) for p in choices]
            best=min((v["body_equiv"],v["drafted"],p) for p,v in zip(choices,values))[2]
            for subset,keys in (("train",train),("test",test),("story",range(1,64,2)),("cqa",range(65,128,2))):
                for capped in (False,True):
                    measured=evaluate(corpus,keys,best,weights["cycles"],capped)
                    unit=counts["cycles"][1]
                    cycles=sum(measured[k]*counts["cycles"][b]*b for k,b in (("single",1),("pair",2),("four",4)))
                    base=unit*measured["tokens"]
                    result.append(dict(layout=name,fit_by=metric,subset=subset,trimmed=int(capped),
                        min2=best[0],min4=best[1],cooldown=best[2],price2=round(price[2],6),price4=round(price[4],6),
                        serial_layer=base/4,estimated_layer=cycles/4,
                        insn_saved_pct=evaluate(corpus,keys,best,weights["instructions"],capped)["predicted_body_pct"],**measured))
                    if subset=="test":print(name,metric,best,int(capped),measured["drafted"],measured["accepted"],measured["predicted_body_pct"])
    save("layer-policy.csv",result)
    print(round(monotonic()-start,2))
if __name__=="__main__":main()
