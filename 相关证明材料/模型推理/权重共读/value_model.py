from pathlib import Path
import csv,sys
here=Path(__file__).resolve().parent
work=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")
def read(p):
    with p.open() as f:return list(csv.DictReader(f))
modes=sys.argv[1:] or ("valuethree","history")
report_file="auxiliary.csv" if sys.argv[1:] else "value-model.csv"
base=read(here/"stripe-model.csv")
cases=["opening14","dialogue78","ending106","near_limit121"]
records=[]
for name in cases:
    previous={r["mode"]:r for r in base if r["case"]==name}
    ref=previous["reuse"]
    for mode in modes:
        folder=work/(mode+"-"+name)
        out=folder.with_name(folder.name+"-verified")
        if not (out/"execution.csv").exists():continue
        prompt=(folder/"prompt.txt").read_text()
        if prompt!=(work/("reuse-"+name)/"prompt.txt").read_text():raise ValueError(folder)
        report=(out/"f32_dot.txt").read_text()
        meta=read(folder/"programs.csv")[0]
        tokens=(out/"generated.txt").read_text(encoding="utf8").splitlines()[1][7:].replace(","," ")
        if tokens!=ref["tokens"] or "IMAGE PASS pc="+meta["ok_pc"] not in report:raise ValueError(name)
        n=int(read(out/"execution.csv")[0]["nemu_instructions"])
        records.append(dict(case=name,mode=mode,prompt=len(prompt.split(",")),outputs=ref["outputs"],ram=meta["ram_bytes"],
            instructions=n,original=previous["original"]["total"],reuse=ref["total"],
            saving_pct=round(100*(1-n/int(ref["total"])),5),tokens=tokens))
        print(name,mode,n,records[-1]["saving_pct"])
with (here/report_file).open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=records[0])
    w.writeheader()
    w.writerows(records)
for mode in modes:
    values=[r for r in records if r["mode"]==mode]
    if len(values)==len(cases):
        n=sum(r["instructions"] for r in values)
        print(mode,n,max(int(r["ram"]) for r in values),*(round(100*(1-n/sum(int(r[k]) for r in values)),4) for k in ("original","reuse")))
