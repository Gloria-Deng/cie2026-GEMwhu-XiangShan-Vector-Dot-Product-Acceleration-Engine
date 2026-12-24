"""Pair whole neighbouring positions before comparing kernels. Preserve every document on resampling."""
from collections import defaultdict
from article_comparison import read,save,saving
import numpy as np,time

def comparison(scope):
    wiki=scope=="articles"
    ref=read("linear48-articles-input" if wiki else "late-weave4-last-all-positions")
    widths=(256,384,512)
    records=[]
    for width in widths:
        key="twin17-"+("" if width==256 else f"f{width}-")+scope
        data=read(key+"-positions")
        total=read(key)[0]
        for k in ("instructions","previous","data","old_data","shared"):
            if sum(int(r[k]) for r in data)!=int(total[k]):raise ValueError((key,k))
        spans=[]
        for i,(r,g) in enumerate(zip(data,ref,strict=True)):
            if any(r[k]!=g[k] for k in ("position","token","bits")):raise ValueError((i,key))
            text=int(g["article"]) if wiki else i//32
            if int(r["text"])!=text or (wiki and r["token"]!=g["ggml"]):raise ValueError((text,key))
            if i and data[i-1]["width"]=="2":
                if r["width"]!="0" or data[i-1]["text"]!=r["text"]:raise ValueError(i)
                continue
            w=int(r["width"])
            if w not in (1,2) or i+w>len(data):raise ValueError((key,i))
            a=dict(pos=i,text=text,category="wiki" if wiki else g["category"],size=w)
            for k in ("instructions","previous","data","old_data","exact","shared"):
                a[k]=sum(int(q[k]) for q in data[i:i+w])
            spans.append(a)
        if sum(a["size"] for a in spans)!=len(ref):raise ValueError(key)
        records.append(spans)
    grouped=defaultdict(list)
    for batch in zip(*records,strict=True):
        g=batch[0]
        if any(r[k]!=g[k] for r in batch for k in ("pos","text","category","size")):raise ValueError(g)
        grouped[g["text"]].append(batch)
    table=[]
    for t,docs in grouped.items():
        for j,w in enumerate(widths):
            a=dict(scope=scope,category=docs[0][j]["category"],text=t,columns=w,batches=len(docs))
            for k in ("size","shared","instructions","previous","data","old_data","exact"):
                a[k]=sum(b[j][k] for b in docs)
            a["saved"]=saving(a["instructions"],a["previous"])
            table.append(a)
    summary=[]
    categories=sorted({r["category"] for r in table})
    if len(categories)>1:categories.insert(0,"all")
    else:categories=["all"]
    for cat in categories:
        selected=[k for k,v in grouped.items() if cat=="all" or v[0][0]["category"]==cat]
        n=len(selected)
        rng=np.random.default_rng(170618)
        matrix=rng.multinomial(n,np.full(n,1/n),size=10000)
        stats=[]
        for j,w in enumerate(widths):
            group=[r for r in table if r["text"] in selected and r["columns"]==w]
            stats.append(np.asarray([[r[k] for k in ("instructions","previous","data","old_data")] for r in group],dtype=np.int64))
        def estimate(a,b):
            lo,hi=np.quantile(100*(1-(matrix@a)/(matrix@b)),[.025,.975])
            return [saving(int(a.sum()),int(b.sum())),round(lo,5),round(hi,5)]
        best=np.minimum.reduce([x[:,0] for x in stats])
        for j,w in enumerate(widths):
            a,b,c,d=stats[j].T
            batches=[k[j] for t in selected for k in grouped[t]]
            pairs=[k for k in batches if k["size"]==2]
            r=dict(scope=scope,category=cat,columns=w,docs=n,positions=sum(k["size"] for k in batches),
                   pairs=len(pairs),shared=sum(k["shared"] for k in pairs),single=len(batches)-len(pairs),
                   instructions=int(a.sum()),independent=int(b.sum()),data=int(c.sum()),independent_data=int(d.sum()),
                   texts_faster=int((a<b).sum()),best_texts=int((a==best).sum()),
                   pairs_faster=sum(k["instructions"]<k["previous"] for k in pairs),
                   p95_pair=int(np.quantile([k["instructions"] for k in pairs],.95,method="higher")),
                   worst_pair=max(k["instructions"] for k in pairs))
            for name,x,y in (("saved",a,b),("read_saved",c,d),("vs256",a,stats[0][:,0]),("vs384",a,stats[1][:,0])):
                r[name],r[name+"_lo"],r[name+"_hi"]=estimate(x,y)
            r["draws"]=len(matrix)
            summary.append(r)
    return table,summary
if __name__=="__main__":
    t=time.perf_counter()
    rows=[];groups=[]
    for scope in ("all","articles"):
        a,b=comparison(scope)
        rows.extend(a);groups.extend(b)
    save("twin17-by-text",rows)
    save("twin17-summary",groups)
    for g in groups:
        if g["category"]=="all":
            print(*(g[k] for k in ("scope","columns","best_texts","texts_faster","saved","saved_lo","saved_hi","vs384","vs384_lo","vs384_hi","p95_pair")))
    print(round(time.perf_counter()-t,3))
