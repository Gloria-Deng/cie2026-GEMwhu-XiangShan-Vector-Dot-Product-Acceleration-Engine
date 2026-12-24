"""Make self-checking images with the same completion convention as the contest programs."""
from nemu import build,measure,rows,out,src,names
import csv
import os
import shutil

os.chdir(out)
folder=out/"bos17"
folder.mkdir(exist_ok=True)
i=next(i for i,r in enumerate(rows) if r["case"]=="bos16" and r["context"]=="1")
with (src/"bos17.csv").open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("method case context token bits groups instructions stack ok_pc bad_pc".split())
    for method in (10,11,12):
        expected=(int(rows[i]["full_id"]),int(rows[i]["full_bits"]),int(rows[i]["rows"])//4 if method==10 else 8000)
        sym=build(method,expected)
        result=measure(method,sym,i)
        w.writerow([*result,sym["done17"],sym["bad17"]])
        shutil.copyfile(names[method]+".bin",folder/(names[method]+".bin"))
shutil.copyfile(src/"bos17.csv",folder/"bos17.csv")
