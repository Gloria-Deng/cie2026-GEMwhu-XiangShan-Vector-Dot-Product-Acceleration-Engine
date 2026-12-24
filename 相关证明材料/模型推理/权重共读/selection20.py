"""Project only complete, matching processor comparisons into the offline demonstration."""
import csv
from pathlib import Path

here=Path(__file__).resolve().parent
heads={
    "single160":"prefix160","four160":"prefix160-chain4","packet160":"prefix160-chain4-packet",
    "joint160":"prefix160-joint-chain4-packet","spectral160":"prefix160-spectral-chain4-packet",
    "sections224":"prefix160-sections-chain4-packet","sectionsRVV":"prefix160-sections-chain4-rvv",
    "route224":"prefix160-route-chain4-packet","routeRVV":"prefix160-route-chain4-rvv"}
models={"single160":"prefix160","four160":"prefix160_four","packet160":"prefix160_four_packet",
    "joint160":"prefix160_joint_four_packet","spectral160":"prefix160_spectral_four_packet",
    "sections224":"prefix160_sections_four_packet","sectionsRVV":"prefix160_sections_four_rvv",
    "route224":"prefix160_route_four_packet","routeRVV":"prefix160_route_four_rvv",
    "merge2":"prefix160_merge2_four_packet"}


def read(path):
    with (here/path).open(encoding="utf8") as f:
        return list(csv.DictReader(f))


def save(name,rows):
    with (here/name).open("w",newline="",encoding="utf8") as f:
        out=csv.DictWriter(f,rows[0])
        out.writeheader()
        out.writerows(rows)


def selection(cores):
    rows=[]
    source="../17/story-core.csv"
    original=read(source)
    def record(label,r,file):
        position=int(r["position"])
        rows.append(dict(position=position,method=label,token=r["token"],bits=r["bits"],rows=r["rows"],
                         nemu=r["nemu"],instructions=r["instructions"],cycles=r["cycles"],source=file))
        cores.setdefault("head"+str(position),{})[label]=int(r["cycles"])
    reference={}
    for r in original:
        if r["verified"]!="1" or r["method"] not in ("dense","dict17","radius17","metric"): continue
        pos=int(r["position"])
        if pos not in (1,110,124):continue
        if r["method"]=="metric":reference[pos]=r
        record("ellipsoid" if r["method"]=="metric" else r["method"],r,source)
    for label,tag in heads.items():
        file=f"../17/{tag}-core.csv"
        if not (here/file).exists():continue
        for r in read(file):
            ref=reference[int(r["position"])]
            if (r["difftest"],r["token"],r["bits"],r["reference"])!=("1",ref["token"],ref["bits"],ref["cycles"]):
                raise ValueError(file,r)
            record(label,r,file)
    save("selection20-final.csv",sorted(rows,key=lambda r:r["position"]))


def generation(cores):
    rows=[]
    def add(case,key,mode,a,b,file):
        before,after=int(a["cycles"]),int(b["cycles"])
        outputs=len(a["tokens"].split(","))
        rows.append(dict(case=case,index=key,mode=mode,generated=a["tokens"],kv_bytes=a["kv_bytes"],
                         serial=before,paired=after,cycles_saved_pct=round(100*(1-after/before),6),
                         serial_instructions=a["instructions"],paired_instructions=b["instructions"],
                         serial_ram=a["ram"],ram=b["ram"],outputs=outputs,
                         serial_cycles_per_output=round(before/outputs,3),
                         paired_cycles_per_output=round(after/outputs,3),source=file))
    for r in cores["continuous"]:
        a=dict(tokens=r["generated"],kv_bytes=41472,cycles=r["serial"],instructions=r["serial_instructions"],
               ram=int(r["ram"])-int(r["extra_ram"]))
        add("accepted",r["index"],"paired",a,dict(cycles=r["paired"],instructions=r["paired_instructions"],
            ram=r["ram"]),"three-paired-core.csv")
    file="../18/rejection-core.csv"
    rejection={r["method"]:dict(r,tokens=r["generated"],kv_bytes=r["kv_bytes_nemu"]) for r in read(file)}
    a,b=rejection["serial"],rejection["paired"]
    if a["tokens"]!=b["tokens"] or a["kv_bytes"]!=b["kv_bytes"] or b["accepted"]!="0":raise ValueError(file)
    add("rejected","ellipsoid","paired",a,b,file)
    for key,tag in models.items():
        file=f"../17/{tag}-model-core.csv"
        if not (here/file).exists(): continue
        done={r["program"]:r for r in read(file)}
        for case,prefix,tokens,history in (("accepted","","9038,2501,263","41472"),
                                            ("rejected","reject-","17623,332,681","82944")):
            for mode in ("paired","share"):
                a,b=(done.get(prefix+k) for k in ("serial",mode))
                if not a or not b:continue
                for r in (a,b):
                    if (r["difftest"],r["tokens"],r["kv_bytes"])!=("1",tokens,history):raise ValueError(file,r)
                add(case,key,mode,a,b,file)
    save("three20-final.csv",rows)
    for key,case in (("continuous","accepted"),("rejected","rejected")):
        cores[key]=[r for r in rows if r["case"]==case]

