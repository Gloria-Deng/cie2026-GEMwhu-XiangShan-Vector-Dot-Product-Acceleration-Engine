"""Print input index and group order for story position 124. Maximum upper bound belongs to group 80."""
from pathlib import Path
import csv
with (Path(__file__).resolve().parents[1]/"17/positions.csv").open() as f:
    index,row=next((i,r) for i,r in enumerate(csv.DictReader(f)) if r["case"]=="story65" and r["context"]=="124")
groups=list(map(int,row["groups"].split()))
groups.remove(80)
print(index,80,*groups,sep="\n")
