"""Compare simultaneous live requests with sequential projections using the same inputs."""
import os,csv,itertools
import measure as m
work=m.out/"parallel20"
work.mkdir(exist_ok=True)
os.chdir(work)
data=(m.out/"requests.bin").read_bytes()
begin=0
steps=[]
for step,items in itertools.groupby(m.read(m.src/"requests.csv"),lambda r:r["step"]):
    rows=list(items)
    end=begin+306*len(rows)
    steps.append((("stories","parallel",step),rows,data[begin:end]))
    begin=end
single=m.build("full",True)
base=[]
for key,rs,x in steps:
    base.append(sum(m.target("full",(key,[r],x[j*306:(j+1)*306]),single)[6] for j,r in enumerate(rs)))
sym=m.build("full",True,shared=True)
with (m.src/"parallel.csv").open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("step width stories serial shared stack tokens score_bits".split())
    total=0
    for case,cost in zip(steps,base):
        key,rs,x=case
        y=m.target("full",case,sym)
        w.writerow([key[2],len(rs)," ".join(r["story"] for r in rs),cost,y[6],y[7],y[9],y[10]])
        f.flush()
        total+=y[6]
    print(sum(base),total,100*(total/sum(base)-1))
