"""Compare against single-position streaming over only the committed prefix of each batch."""
import csv,os
import measure as m
work=m.out/"single20"
work.mkdir(exist_ok=True)
os.chdir(work)
sym=m.build("full",True)
seen={}
with (m.src/"committed.csv").open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("case policy start lane token score_bits instructions stack".split())
    for key,rs,data in m.cases():
        if key[1]=="forced":continue
        for j,r in enumerate(rs):
            if not int(r["kept"]):continue
            x=data[306*j:306*(j+1)]
            index=(x,r["winner"],r["score_bits"])
            if index not in seen:
                seen[index]=m.target("full",(key,[r],x),sym)[6:8]
            w.writerow([*key,j,r["winner"],r["score_bits"],*seen[index]])
            f.flush()
