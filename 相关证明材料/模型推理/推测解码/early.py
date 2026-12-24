"""Compare first output, complete token stream and draft decisions with and without early output."""
from pathlib import Path
import sys,csv,struct,tempfile
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/"19"))
import first
from inventory import here,work,read,scan
out=here.parent/"18/early.csv"
old={(x["case"],x["kind"]):x for x in read(here/"first.csv")}
catalog=[r for r in read(here/"programs.csv") if r["kind"]=="screen-spec"]
done={r["case"] for r in read(out)} if out.exists() else set()
def spec(folder):
    d=work/(folder+"-verified")
    stats=next(r for r in read(d/"speculative.csv") if r["method"]=="f32_dot_spec")
    data=(d/"f32_dot_spec.bin").read_bytes()
    return stats,struct.unpack_from("<%dI"%int(stats["generated"]),data,20)
with tempfile.TemporaryDirectory() as d:
    first.runner=first.build(d)
    for row in catalog:
        case=row["case"]
        name="early-"+case
        if case in done or not (work/(name+"-verified")/"speculative.csv").exists(): continue
        before,ref=spec(row["folder"])
        after,got=spec(name)
        assert got==ref and all(before[k]==after[k] for k in ("drafted","accepted","verification_batches","decode_outer_calls"))
        assert scan(work/name/"f32_dot_spec.elf")==row["extensions"]
        new=first.measure(dict(row,folder=name,total=after["nemu_instructions"],kind="early-spec"))
        a=int(old[case,"screen-spec"]["first"])
        b=int(new["first"])
        r=dict(case=case,original=a,early=b,greedy=old[case,"screen"]["first"],saved_pct=round(100*(a-b)/a,4),
               before=before["nemu_instructions"],after=after["nemu_instructions"],ram=after["ram_bytes"],
               drafted=after["drafted"],accepted=after["accepted"],tokens=" ".join(map(str,got)))
        print(r,flush=True)
        with out.open("a",newline="") as f:
            w=csv.DictWriter(f,fieldnames=list(r))
            if not f.tell(): w.writeheader()
            w.writerow(r)
