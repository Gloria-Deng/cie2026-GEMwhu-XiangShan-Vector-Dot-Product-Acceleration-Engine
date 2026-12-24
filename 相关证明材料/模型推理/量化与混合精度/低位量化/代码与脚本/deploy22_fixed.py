"""Compare five encodings while keeping an identical boundary around full attention."""
import argparse,csv
from deploy22 import here,cases,execute,save

def run(case,circuit=False):
    inputs,count=cases()[case]
    with (here/f"deploy22-{case}.csv").open() as f:
        old={r["mode"]:r for r in csv.DictReader(f)}
    base,current=execute("expanded",case,inputs,count)
    ref=old["expanded"]
    for k in ("tokens","scores","instructions","kv_bytes"):
        if str(base[k])!=ref[k]:raise ValueError((case,k))
    rows=[]
    for variant in ("expanded","single","split","share","lookup"):
        mode="attn-"+variant
        r,cache=execute(mode,case,inputs,count,circuit)
        r.update(same_ids=int(r["tokens"]==ref["tokens"]),same_scores=int(r["scores"]==ref["scores"]),
                 same_kv=int(cache==current))
        if not (r["same_ids"] and r["same_scores"] and r["same_kv"] and r["generated"]==count):
            raise ValueError((mode,case,r))
        before=int(old[variant]["instructions"])
        rows.append(r)
        after=rows[0]["instructions"]
        r.update(original=before,change=r["instructions"]-before,
                 saved_pct=round(100*(1-r["instructions"]/after),5),
                 saved_ram=rows[0]["ram"]-r["ram"])
        print(case,variant,r["instructions"],r["change"],r["saved_pct"],r["saved_ram"],flush=True)
    if circuit:
        with (here/f"deploy22-attn-{case}.csv").open() as f:
            for a,b in zip(rows,csv.DictReader(f),strict=True):
                for key in ("mode","tokens","scores","instructions","kv_bytes"):
                    if str(a[key])!=b[key]:raise ValueError((case,a["mode"],key))
    save("deploy22-attn-"+case+("-circuit" if circuit else ""),rows)

if __name__=="__main__":
    ap=argparse.ArgumentParser()
    ap.add_argument("cases",nargs="+",choices=tuple(cases()))
    ap.add_argument("--circuit",action="store_true")
    args=ap.parse_args()
    for case in args.cases:run(case,args.circuit)
