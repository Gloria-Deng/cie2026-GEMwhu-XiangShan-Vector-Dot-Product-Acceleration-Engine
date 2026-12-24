"""Explain every retired instruction difference using the two executed Q8 kernels and memset calls."""
from collections import Counter
from pathlib import Path
import csv
here=Path(__file__).resolve().parent

def read(name):
    with (here/(name+".csv")).open() as f:return list(csv.DictReader(f))
def save(name,rows):
    with (here/(name+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)
def measure(mode,version):
    stem=f"story65-{mode}-{version}"
    r=read(stem)[0]
    rows=[int(r["rows"+str(width)]) for width in (288,768)]
    instructions=Counter(int(x["executed"]) for x in read(stem+"-dot"))
    instructions.pop(0,None)
    per_row=instructions.pop(sum(rows))
    per_block=instructions.pop(9*rows[0]+24*rows[1])
    a,b=[per_row+n*per_block for n in (9,24)]
    if instructions or a*rows[0]+b*rows[1]!=int(r["project"]):raise ValueError(stem)
    groups=read(stem+"-functions")
    calls=next(t for t in groups if t["name"]=="memset")
    cnt=int(calls["entry"])
    price=int(calls["instructions"])//cnt
    other=sum(int(t["instructions"]) for t in groups if t["name"] not in ("memset","ggml_vec_dot_q8_0_q8_0"))
    predicted=other+a*rows[0]+b*rows[1]+cnt*price
    if predicted!=int(r["rv64"]):raise ValueError((stem,predicted))
    return dict(program=mode,version=version,per_row=per_row,per_block=per_block,
                rows288=rows[0],cost288=a,inst288=rows[0]*a,
                rows768=rows[1],cost768=b,inst768=rows[1]*b,
                clears=cnt,per_clear=price,memset=cnt*price,other=other,rv64=predicted)
def main():
    rows=[]
    for mode in ("serial","guess"):
        old,new=(measure(mode,v) for v in ("archive","new"))
        if any(old[k]!=new[k] for k in ("other","rows288","rows768","clears")):raise ValueError(mode)
        rows.extend([old,new])
        print(mode,*(new[k]-old[k] for k in ("inst288","inst768","memset","rv64")))
    save("story65-explained",rows)
    for i in (0,1):
        a,b=rows[i]["rv64"],rows[i+2]["rv64"]
        print(rows[i]["version"],b-a,round(100*(b/a-1),5))
if __name__=="__main__":main()
