"""Measure page-mean compensation, including reads of centroids and selected values."""
from mass21_quality import summary,save,here,home,csv,sys,fmean

def documents(n,tag):
    with (here/f"kv{n}-sources.csv").open() as f:
        labels={int(r["doc"]):r for r in csv.DictReader(f)}
    stem=home/f"mean21-{n}-{tag}"
    ids=[int(line.split()[0]) for line in stem.with_suffix(".ids").read_text().splitlines()]
    old={}
    for line in (home/f"mass21-{n}.pred").read_text().splitlines():
        row=line.split()
        old.setdefault((int(row[0]),int(row[6])),[]).append(row)
    new={}
    for line in stem.with_suffix(".pred").read_text().splitlines():
        row=line.split()
        new.setdefault((int(row[0]),int(row[6]),int(row[9])),[]).append(row)
    for i in ids:
        ref=old[i,0]
        for m,budget in [(2,"1"),(3,"0.1")]:
            if [r[:9] for r in new[i,m,0]]!=old[i,m]:raise ValueError((i,m,"old policy"))
            for c,method in enumerate(("skip","mean","peaks")):
                name=method+"-"+budget
                rows=new[i,m,c]
                if len(rows)!=32 or any(a[:3]!=b[:3] for a,b in zip(rows,ref,strict=True)):
                    raise ValueError((i,name,"order"))
                pages,centers,extra=[sum(int(a[j]) for a in rows) for j in (7,10,11)]
                full=sum((int(a[1])+1)*132*90 for a in rows)
                saved=(32*pages-centers-extra)*66
                yield dict(prefix=n,mode=name,doc=i,corpus=labels[i]["corpus"],tokens=len(rows),
                    correct=sum(a[2]==a[3] for a in rows),changed=sum(a[3]!=b[3] for a,b in zip(rows,ref)),
                    gained=sum(a[2]==a[3] and b[2]!=b[3] for a,b in zip(rows,ref)),
                    lost=sum(a[2]!=a[3] and b[2]==b[3] for a,b in zip(rows,ref)),
                    nll=fmean(float(a[4]) for a in rows),
                    gap=fmean(float(a[4])-float(b[4]) for a,b in zip(rows,ref)),
                    abs_gap=fmean(abs(float(a[4])-float(b[4])) for a,b in zip(rows,ref)),
                    max_omitted=max(float(a[8]) for a in rows),skipped_v_pages=pages,
                    means=centers,peaks=extra,full_bytes=full,read_bytes=full-saved,
                    saved_pct=100*saved/full)

def report(n,tag):
    stem=f"mean21-{n}-{tag}"
    docs=list(documents(n,tag))
    methods=list(dict.fromkeys(d["mode"] for d in docs))
    result=list(summary(docs,n,methods,home/(stem+".cost")))
    for r in result:
        subset=[d for d in docs if d["mode"]==r["mode"] and r["corpus"] in ("all",d["corpus"])]
        r["abs_nll_gap"]=round(fmean(d["abs_gap"] for d in subset),8)
        r["mean_reads"]=sum(d["means"] for d in subset)
        r["peak_reads"]=sum(d["peaks"] for d in subset)
        r["reserved_extra_bytes"]=0 if r["mode"].startswith("skip") else ((n+32)//32)*90*66
        if r["corpus"]=="all":
            print(n,tag,r["mode"],"tokens",r["tokens"],"changes",r["changed"],"delta PPL %",r["ppl_delta_pct"],
                  "absolute loss difference",r["abs_nll_gap"],"KV saved %",r["saved_pct"],flush=True)
    save(stem+"-documents.csv",docs)
    save(stem+"-quality.csv",result)
if __name__=="__main__":report(int(sys.argv[1]),sys.argv[2])
