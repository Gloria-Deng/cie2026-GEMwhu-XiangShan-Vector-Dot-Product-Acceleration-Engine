"""Compare lexical filtering and dense top-k on the same duplicate-question split."""
import csv,re,time,psutil
import numpy as np
from qa_prepare import read,norm,integer,save,rank,evaluate,report,base
from collections import defaultdict
def terms(name):return (base/(name+".txtbin")).read_bytes().split(b"\0")[:-1]
def main():
    t=time.monotonic()
    ids=np.fromfile(base/"identifiers.bin","<u4")
    byid={x:j for j,x in enumerate(ids)}
    docs=np.load(base/"bge-corpus.npy")
    queries=np.load(base/"bge-queries.npy")
    titles=read("queries.txt")
    qids=[int(x["_id"]) for x in titles]
    lexical=terms("queries")
    word={x:i for i,x in enumerate(terms("terms"))}
    posts=np.fromfile(base/"postings.bin","<u2").reshape(-1,2)
    pointers=np.fromfile(base/"postings.pos","<u4")
    relevance=defaultdict(set)
    with (base/"test.tsv").open() as f:
        for r in csv.DictReader(f,delimiter="\t"):
            if float(r["score"])>0:relevance[int(r["query-id"])].add(byid[int(r["corpus-id"])])
    x=np.fromfile(base/"bge-corpus.bin","i1").reshape(docs.shape).astype("f4")
    q=np.fromfile(base/"bge-queries.bin","i1").reshape(queries.shape).astype("f4")
    cache=[]
    weights=(0,1,2,4,8,16,32,64)
    attempts=defaultdict(list)
    for begin in range(0,len(queries),32):
        rows=slice(begin,begin+32)
        full=queries[rows]@docs.T
        quant=(q[rows]@x.T).astype("i4")
        for j in range(len(full)):
            i=begin+j
            target=relevance[qids[i]]
            key=[word[s] for s in set(re.findall(rb"[a-z0-9][a-z0-9+#]*",lexical[i].lower())) if s in word]
            a=np.zeros(len(docs),"i4")
            for term in key:
                d=posts[pointers[term]:pointers[term+1]]
                a[d[:,0]]+=d[:,1]
            pool=rank(a,256)
            pool=pool[a[pool]>0]
            if not i%5:
                for mix in weights:
                    score=8*a[pool]+mix*quant[j,pool]
                    best=pool[np.lexsort((pool,-score))[:20]]
                    attempts[mix].append(evaluate(best,target))
            cache.append((pool,a[pool],quant[j,pool],rank(full[j],20),rank(quant[j],20),len(key)))
    tune=[dict(weight=k,**report(v)) for k,v in attempts.items()]
    save("qa-bge-tune",tune)
    weight=max(tune,key=lambda r:r["ndcg10"])["weight"]
    (base/"bge.h").write_text(f"#define DIM 384\n#define MIX {weight}\n")
    tests=defaultdict(list);details=[];allrows=[]
    for i,(pool,lex,sim,fp,iq,nterms) in enumerate(cache):
        target=relevance[qids[i]]
        data=dict(pos=i,query=qids[i],terms=nterms,size=len(pool),answers=" ".join(map(str,ids[sorted(target)])))
        for name,key in (("title_terms",pool),("dense_f32",fp),("dense_i8",iq)):
            if i%5:tests[name].append(evaluate(key[:20],target))
            data[name]=ids[key[0]] if len(key) else ""
            data[name+"_ok"]=int(bool(len(key)) and key[0] in target)
        for n in (64,256):
            score=8*lex[:n]+weight*sim[:n]
            best=np.lexsort((pool[:n],-score))[:20]
            chosen=pool[:n][best]
            if i%5:tests["bge"+str(n)].append(evaluate(chosen,target))
            data["mix"+str(n)]=ids[chosen[0]] if len(chosen) else ""
            data["hit"+str(n)]=int(bool(len(chosen)) and chosen[0] in target)
            allrows.append(dict(pos=i,query=qids[i],limit=n,terms=nterms,size=len(pool[:n]),
                   ids=" ".join(map(str,ids[chosen])),scores=" ".join(map(str,score[best])),indices=" ".join(map(str,chosen))))
        if i%5:details.append(data)
    summary=[dict(method=name,**report(rows)) for name,rows in tests.items()]
    save("qa-bge-quality",summary);save("qa-bge-queries",details)
    rng=np.random.default_rng(20261213)
    n=len(details)
    diff=[]
    for before,after in (("title_terms","bge64"),("bge64","bge256"),("dense_f32","dense_i8"),("dense_i8","bge64")):
        gap=np.array(tests[after])-np.array(tests[before])
        for col,label in enumerate(("top1","hit5","hit20","ndcg10","recall20")):
            z=gap[:,col]
            samples=np.concatenate([z[rng.integers(0,n,size=(1000,n))].mean(1) for _ in range(10)])
            low,high=np.percentile(samples,[2.5,97.5])
            diff.append(dict(before=before,after=after,metric=label,queries=n,delta=round(z.mean(),6),low=round(low,6),
                             high=round(high,6),better=(z>0).sum(),worse=(z<0).sum()))
    save("qa-bge-diff",diff)
    with (base/"bge-rankings.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(allrows[0]))
        w.writeheader();w.writerows(allrows)
    print("mix",weight,"seconds",round(time.monotonic()-t,3),"peak_kib",psutil.Process().memory_info().peak_wset//1024)
    for r in summary:print(r)
if __name__=="__main__":main()
