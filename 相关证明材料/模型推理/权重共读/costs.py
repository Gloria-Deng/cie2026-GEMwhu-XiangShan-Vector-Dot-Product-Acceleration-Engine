"""Count weight bytes and assembly work from executed group counts."""
import csv
from pathlib import Path
src=Path(__file__).resolve().parent
with (src/"costs.csv").open("w",newline="") as dest:
    for method in ("q4","segment","packed","expanded","full","q4-scalar","segment-scalar"):
        with (src/(method+".csv")).open() as f:
            for r in csv.DictReader(f):
                u=int(r["union"])
                expanded=method=="expanded"
                full=method=="full"
                high=128 if expanded or full else 64
                primary=72000*(high+16)
                extra=u*9*(high+64)
                r.update(weight_capacity=14976000 if expanded else 10368000,
                         primary_bytes=primary,refine_integer_bytes=extra,
                         expanded_blocks=72000 if method.startswith("segment") or method=="packed" else 0,
                         decoded_groups=u,decoded_scratch_bytes=u*1152,
                         score_stores=32000*int(r["width"]),
                         upper_stores=0 if full else 8000*int(r["width"]),
                         instructions_per_kept=round(int(r["instructions"])/int(r["kept"]),2))
                if dest.tell()==0:
                    writer=csv.DictWriter(dest,fieldnames=list(r))
                    writer.writeheader()
                writer.writerow(r)
