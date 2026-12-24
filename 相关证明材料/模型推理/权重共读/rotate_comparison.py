"""Measure the benefit of sharing prefix reads, then price wasted work on speculative positions."""
from pathlib import Path
import csv
base=Path(__file__).resolve().parent

def read(path):
    with (base/path).open(encoding="utf8") as src:return list(csv.DictReader(src))
def save(path,rows):
    with (base/path).open("w",newline="",encoding="utf8") as out:
        w=csv.DictWriter(out,fieldnames=rows[0]);w.writeheader();w.writerows(rows)

def bygroup(rows):
    for name in dict.fromkeys(x["group"] for x in rows):
        seq=[x for x in rows if x["group"]==name]
        if len({(x["positions"],x["tokens"]) for x in seq})!=1:raise ValueError(name)
        yield name,seq
    for n in ("2","4"):
        yield "all"+n,[x for x in rows if x["requests"]==n]

def compare(name,seq):
    def cost(mode,key="instructions"):
        return sum(int(x[key]) for x in seq if x["mode"]==mode)
    n=int(seq[0]["requests"])
    shared=cost("rotated-shared")
    single=cost("rotated-serial")
    saved=lambda ref:round(100*(1-shared/cost(ref)),4)
    weight=cost("rotated-shared","weight_bytes")
    before=cost("rotated-serial","weight_bytes")
    return dict(group=name,batch=n,batches=len(seq)//5,shared=shared,serial=single,dense=cost("dense"),
                prior=cost("prior-shared"),vs_serial_pct=saved("rotated-serial"),vs_dense_pct=saved("dense"),
                vs_prior_pct=saved("prior-shared"),weights=weight,vs_serial_weights_pct=round(100*(1-weight/before),4),
                additional_ram=int(seq[0]["ram"])-int(seq[1]["ram"]),
                needed_outputs=round(n*shared/single,5),needed_draft_pct=round(100*(n*shared/single-1)/(n-1),4))

def speculative(groups):
    ratio={r["batch"]:r["batch"]*r["shared"]/r["serial"] for r in groups if r["group"].startswith("chain")}
    for r in read("../18/eight-policy.csv"):
        if r["layout"]!="eight" or r["split"]!="test":continue
        n=int(r["tokens"])
        projected=int(r["single"])+ratio[2]*int(r["pair"])+ratio[4]*int(r["four"])
        yield dict(rule=r["mode"],cropped=r["cropped"],tokens=n,pairs=r["pair"],four=r["four"],
            drafted=r["drafted"],accepted=r["accepted"],two_cost=round(ratio[2],5),four_cost=round(ratio[4],5),
            head_equiv=round(projected,3),head_saved_pct=round((1-projected/n)*100,4),body_saved_pct=r["predicted_body_pct"])

if __name__=="__main__":
    summary=[compare(*pair) for pair in bygroup(read("dual-rotate.csv"))]
    save("rotate-comparison.csv",summary)
    save("rotate-policy.csv",list(speculative(summary)))
