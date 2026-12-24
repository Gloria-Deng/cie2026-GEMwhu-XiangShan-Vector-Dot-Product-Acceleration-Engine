"""Capacity estimate relative to the archived shared-Q8 timing image."""
import csv
from pathlib import Path

here = Path(__file__).resolve().parent
memory = here.parents[1]/"赛题工程/applications/mixed_precision/results/shared-story-20261203/memory/q8_0/q8_0_shared/program/memory.csv"
with memory.open(encoding="utf-8-sig") as src:
    base = {k:int(v) for k,v in next(csv.DictReader(src)).items()}

def align(n):
    return (n+63)//64*64

def buffers(n):
    return dict(kv=2*6*288*4*n, rope=align(48*4*n), attention=align(4*n))

rest = base["image_bytes"]-sum(buffers(base["context_capacity"]).values())-9792000
with (here/"capacity.csv").open("w",newline="") as out:
    for n in (21,128):
        parts = dict(existing_other=rest, scales=576000, high=4608000, low=4608000,
                     **buffers(n), group_table=8000*4, index=0, embed=align(306),
                     corrections=align(9*3*4), stack=base["ram_bytes"]-base["image_bytes"])
        total = sum(parts.values())
        row = dict(context=n, **parts, estimated=total, available=22000000-total)
        if n==21:
            writer=csv.DictWriter(out,fieldnames=list(row))
            writer.writeheader()
        writer.writerow(row)
