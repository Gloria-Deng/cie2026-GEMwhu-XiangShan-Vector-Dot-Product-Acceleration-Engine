"""Account for classifier reuse at fixed prompts, cache contents and decisions."""
from smol_policy import read,save,here
from smol_comparison import paired_interval
import sys

def compare(version,ref="12"):
    def index(v):
        name={"12":"pair48","15":"twin17"}.get(v,"twin17-v"+v)
        return {int(r["doc"]):r for r in read(here/(name+"-measured.csv"))}
    left,right=index(ref),index(version)
    rows=[]
    for i in range(1,128,2):
        a,b=left[i],right[i]
        for k in ("doc","corpus","prompt","generated","before_repeat","single","pair","four","drafted","accepted","rejected","kv_bytes"):
            if a[k]!=b[k]:raise ValueError((i,k))
        for mode in ("serial","auto"):
            p,q=[read(here/("measured"+v)/f"doc{i}-{mode}.csv")[0] for v in (ref,version)]
            for k in ("inputs","token_ids","widths","proposed","accepted","cache_checked","pairing"):
                if p[k]!=q[k]:raise ValueError((i,k))
        gain=int(a["adaptive"])-int(b["adaptive"])
        drift=int(b["serial"])-int(a["serial"])
        rows.append(dict(doc=i,corpus=b["corpus"],repeat=int(b["before_repeat"])<64,accepted=int(b["accepted"]),
                     rejected=int(b["rejected"]),previous=int(a["adaptive"]),current=int(b["adaptive"]),
                     previous_decode=int(a["adaptive_decode"]),current_decode=int(b["adaptive_decode"]),
                     serial_before=int(a["serial"]),serial_after=int(b["serial"]),saved=gain,
                     serial_change=drift,extra_beyond_serial=gain+drift))
    results=[]
    groups={"all":lambda r:True,"story":lambda r:r["corpus"]=="story","cqa":lambda r:r["corpus"]=="cqa",
            "no_repeat":lambda r:not r["repeat"],"repeat":lambda r:r["repeat"],
            "no_offer":lambda r:r["accepted"]+r["rejected"]==0,
            "accepted_only":lambda r:r["accepted"]>0 and not r["rejected"],
            "rejected_only":lambda r:r["rejected"]>0 and not r["accepted"],
            "mixed":lambda r:r["rejected"]>0 and r["accepted"]>0}
    for label,fn in groups.items():
        part=[r for r in rows if fn(r)]
        if not part:continue
        stats=paired_interval([dict(corpus=r["corpus"],serial=r["previous"],adaptive=r["current"],
                                serial_decode=r["previous_decode"],adaptive_decode=r["current_decode"]) for r in part])
        s={k:sum(r[k] for r in part) for k in list(part[0])[3:]}
        offered=s["accepted"]+s["rejected"]
        result=dict(group=label,documents=len(part),**s,faster=sum(r["saved"]>0 for r in part),
            pct=round(100*s["saved"]/s["previous"],5),extra_per_offer=round(s["extra_beyond_serial"]/offered,3) if offered else "",**stats)
        results.append(result)
        print(label,len(part),s["saved"],result["pct"],result["faster"],result["extra_per_offer"],stats["low_pct"],stats["high_pct"])
    key=f"paired-v{ref}-v{version}"
    save(key+"-by-text.csv",rows)
    save(key+".csv",results)
if __name__=="__main__":compare(*(sys.argv[1:] or ["15"]))
