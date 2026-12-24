"""Measure dense Q8 shared projection on the actual proposals including rejected positions."""
import csv,os
import measure as m
work=m.out/"multi20"
work.mkdir(exist_ok=True)
os.chdir(work)
sym=m.build("full",True,shared=True)
with (m.src/"multi.csv").open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("method case policy start width kept instructions stack union tokens score_bits".split())
    for case in m.cases():
        if case[0][1]=="forced":continue
        w.writerow(m.target("full",case,sym))
        f.flush()
