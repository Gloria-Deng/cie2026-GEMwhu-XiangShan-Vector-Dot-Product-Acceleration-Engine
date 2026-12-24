"""Compute scores of held-out WikiText inputs directly against all 49,152 model rows."""
from collections import defaultdict
from linear48_order import np,time,wiki,docs,model,decode_blocks,blocks,parts,save,usage,csv
def main():
    x=wiki("test")
    with (docs/"smol-test.csv").open() as f:labels=list(csv.DictReader(f))
    w,_,_=model("smol")
    results=[]
    groups=defaultdict(list)
    for i,lab in enumerate(labels):groups[int(lab["article"])].append(i)
    mids={idx[((2*j+1)*len(idx)-1)//8] for idx in groups.values() for j in range(4)}
    for start in range(0,len(labels),16):
        a=decode_blocks(x[start:start+16])
        best=np.full(len(a[0]),-np.inf,"f4")
        token=np.empty(len(best),"i4")
        for section,weights in parts(w):
            y=blocks(weights,a)
            k=y.argmax(axis=1)
            value=y[np.arange(len(best)),k]
            pick=value>best
            token[pick]=section.start+k[pick]
            best[pick]=value[pick]
        for j,item in enumerate(labels[start:start+16]):
            results.append(dict(position=start+j,article=item["article"],prefix=item["prefix"],token=token[j],
               bits=best.view("<u4")[j],ggml=item["best"],target=item["target"],sample=int(start+j in mids)))
        if start%512==0:print(start,usage(),flush=True)
    save("linear48-articles-input",results)
    summary=dict(articles=len(groups),count=len(results),sample=len(mids),
       ggml_different=sum(int(r["ggml"])!=r["token"] for r in results),**usage())
    save("linear48-articles-gold",[summary])
    print(summary,flush=True)
if __name__=="__main__":main()
