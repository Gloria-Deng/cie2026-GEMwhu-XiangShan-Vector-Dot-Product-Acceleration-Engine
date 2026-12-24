"""Matching Q8 full sweeps for the fresh GGML inputs, with the same 18-block RV64 order."""
import csv,sys
import balanced_rv as rv

source=rv.out.parent/"gemwhu-final23/smol/general"
rv.raw=(source/"queries.bin").read_bytes()
table=list(csv.DictReader((rv.src/"general-inputs.csv").open()))
rv.index={(mode,i):dict(token=r["id"],bits=r["bits"],dense_bytes=31850496) for i,r in enumerate(table)
          for mode in ("single","two")}
samples={r["example"]:[int(r["position"])] for r in csv.DictReader((rv.src/"general-rv-samples.csv").open())}
label="samples"
if "all" in sys.argv:
    samples={"general-all":list(range(len(table)))}
    label="all"
path=rv.src/("general-dense-"+label+".csv")
done=list(csv.DictReader(path.open())) if path.exists() else []
with path.open("a",newline="") as f:
    for key,idx in samples.items():
        if any(r["example"]==key for r in done):continue
        row=rv.execute("dense",idx,key)
        writer=csv.DictWriter(f,fieldnames=list(row))
        if not done:writer.writeheader()
        writer.writerow(row);f.flush()
        done.append(row)
        print(key,row["instructions"],flush=True)
