"""Use the unpacked NEMU and processor from the self-contained demonstration."""
import csv
import os
from pathlib import Path
import struct
import sys
import time
import live224_core as core

def read(file):
    with file.open(encoding="utf8") as f:
        return list(csv.DictReader(f))

h=Path(__file__).resolve().parent
label=(h/"cases-hard.txt").read_text().splitlines()[int(sys.argv[1])]
out=h/"results"/label
out.mkdir(parents=True,exist_ok=True)
r,=[r for r in read(h/"examples.csv") if r["method"]+"-"+r["case"]==label]
cfg,=[p for p in read(h/"programs.csv") if p["method"]==r["method"]]
image=out/"program.bin"
with image.open("wb") as dest:
    dest.write((h/(r["method"]+".bin")).read_bytes())
    dest.seek(int(cfg["query24"],16)-0x80000000)
    dest.write((h/(r["case"]+".q8")).read_bytes())
    dest.seek(int(cfg["expected24"],16)-0x80000000)
    dest.write(struct.pack("<II",int(r["token"]),int(r["bits"])))
n,data=core.reference(image,cfg["OK_TRAP"],cfg["BAD_TRAP"],cfg["decision24"],20,cfg["_compact_stack_top"])
bits,shift,exact,seed,token=struct.unpack("<IiIII",data)
if (n,bits,shift,exact,seed,token)!=tuple(int(r[k]) for k in ("nemu","bits","shift","exact_rows","seed","token")):
    raise ValueError(label,n,bits,shift,exact,seed,token)
print(label,n,bits,token,exact,flush=True)
start=time.monotonic()
cycles=core.simulate(image,cfg["OK_TRAP"],n,out/(label+"-xs.txt"))
print(label,"cycles",cycles,"seconds",round(time.monotonic()-start,2),flush=True)
