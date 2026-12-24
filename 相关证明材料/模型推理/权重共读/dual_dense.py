"""Measure complete Q8 scans for the exact request batches used by dual_rv."""
from pathlib import Path
import os,csv
from dual_rv import inputs,raw,here,samples
import balanced_rv as b

os.chdir(b.work)
b.raw=raw
b.index={(mode,i):dict(token=r["id"],bits=r["bits"],dense_bytes=31850496) for i,r in enumerate(inputs) for mode in ("single","two")}
def measure():
    path=here/"dual-dense.csv"
    done=list(csv.DictReader(path.open())) if path.exists() else []
    with path.open("a",newline="") as f:
        for name,idx,width in samples():
            if any(r["example"]=="client-"+name for r in done):continue
            row=b.execute("dense",idx,"client-"+name)
            row["positions"]=" ".join(map(str,idx))
            writer=csv.DictWriter(f,fieldnames=list(row))
            if not done:writer.writeheader()
            writer.writerow(row);f.flush()
            done.append(row)
            print(row["name"],row["instructions"],flush=True)
if __name__=="__main__":measure()
