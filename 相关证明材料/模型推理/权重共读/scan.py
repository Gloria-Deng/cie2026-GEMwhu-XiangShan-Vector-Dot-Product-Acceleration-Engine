import measure as m
from pathlib import Path
import csv,os
work=m.out/"scan20"
work.mkdir(exist_ok=True)
os.chdir(work)
cases=[]
raw=(m.prev/"inputs.bin").read_bytes()
for i,r in enumerate(m.read(m.src.parent/"17/positions.csv")):
    if (r["case"],r["context"]) in [("bos16","1"),("story65","110"),("story65","124"),("0","49")]:
        r.update(winner=r["full_id"],score_bits=r["full_bits"],kept="1")
        cases.append(((r["case"],"single",r["context"]),[r],raw[306*i:306*(i+1)]))

with (m.src/"scan.csv").open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("compact method case policy start width kept instructions stack union tokens score_bits".split())
    for method in ("segment","packed"):
        for compact in (False,True):
            sym=m.build(method,True,offset=True,preload=True,compact=compact)
            for case in cases:
                w.writerow([int(compact),*m.target(method,case,sym)])
                f.flush()
