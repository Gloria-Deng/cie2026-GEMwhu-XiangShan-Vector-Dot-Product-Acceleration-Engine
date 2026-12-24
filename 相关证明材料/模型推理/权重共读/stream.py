import measure as m
from pathlib import Path
import csv,os
work=m.out/"stream20"
work.mkdir(exist_ok=True)
os.chdir(work)
cases=[]
raw=(m.prev/"inputs.bin").read_bytes()
for i,r in enumerate(m.read(m.src.parent/"17/positions.csv")):
    if (r["case"],r["context"]) in [("bos16","1"),("story65","110"),("story65","124"),("0","49")]:
        r.update(winner=r["full_id"],score_bits=r["full_bits"],kept="1")
        cases.append(((r["case"],"single",r["context"]),[r],raw[306*i:306*(i+1)]))
import sys
offset="--offset" in sys.argv
paired="--paired" in sys.argv
nibble="--nibble" in sys.argv or paired
preload="--preload" in sys.argv or nibble
target="paired" if paired else "nibble" if nibble else "preload" if preload else "offset" if offset else "stream"
library=m.out.parent/"gemwhu-final24/NEMU/build/riscv64-nemu-interpreter-so" if nibble else m.out/"nemu.so"
with (m.src/(target+".csv")).open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("stream method case policy start width kept instructions stack union tokens score_bits".split())
    for method in ("full","segment"):
        for streamed in [True,False]:
            if (offset or preload) and (method=="full" or not streamed):continue
            sym=m.build(method,streamed,offset=offset,preload=preload,nibble=nibble,paired=paired)
            for case in cases:
                w.writerow([int(streamed),*m.target(method,case,sym,library)])
                f.flush()
