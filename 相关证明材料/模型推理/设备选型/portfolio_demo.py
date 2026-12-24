"""Rebuild the offline deployment page. Use --measure to read original GGML reports."""
import csv, json, statistics, sys
from multi_choice import here, work, read, save, labels, costs, shapes
from multi_select import centered, cuts, storage, leading
from portfolio import projection_dir
report_name='portfolio-four' if '--four' in sys.argv else 'portfolio-five' if '--five' in sys.argv else 'portfolio-packed' if '--packed' in sys.argv else 'portfolio'

def collect(options):
    output=[]
    for arch,level in dict.fromkeys((r["arch"],int(r["level"])) for r in options):
        name=arch.split("-")[0]
        label=labels(name)
        held=set(list(dict.fromkeys(label))[1::2])
        dim,n,a,b,c=shape=shapes[arch]
        bits=storage(arch)
        full,basis,_=costs(shape,bits)
        a,b,c=(v*(bits or 8)//8+2*leading(arch) for v in (a,b,c))
        meta=4 if bits else 12
        rb=dim//32*34
        path=projection_dir(name,arch)/("ranking.csv" if centered(arch) else f"by{level}.csv")
        rows=[r for r in read(path) if label[int(r["position"])] in held]
        for p in options:
            if p["arch"]!=arch or level!=int(p["level"]) or p["target"]!="read":continue
            parts=[]
            for r in rows:
                if r["k"]!=p["k"]:continue
                if p["method"]=="plain":
                    parts.append((0,0,0,full,0,0,0,n))
                elif p["method"]=="switch" and float(r["tail_ratio"])>float(p["limit"]):
                    parts.append((basis,0,0,full,0,0,0,n))
                else:
                    y,z,end=map(int,(r["second"],r["third"],r["exact"]))
                    first=basis+(n//4)*4*(a+meta)+(rb if centered(arch) else 0)
                    parts.append((first,y*b+4*meta*int(r["groups2"]),z*c+4*meta*int(r["groups3"]),end*rb,n//4*4,y,z,end))
            avg=[round(statistics.mean(part),4) for part in zip(*parts)]
            if len(parts)!=int(p["test_points"]) or abs(sum(avg[:4])*100/full-float(p["test_pct"]))>0.00001:
                raise ValueError(arch,p)
            data=dict(zip(("start","next","last","exact","n1","n2","n3","n4"),avg))
            output.append(dict(arch=arch,level=level,k=p["k"],method=p["method"],full=full,**data))
    save(here/(report_name+"-stages.csv"),output)

def main():
    options=read(here/(report_name+"-options.csv"))
    if "--measure" in sys.argv:collect(options)
    stages=read(here/(report_name+"-stages.csv"))
    def key(p):return tuple(p[f] for f in ("arch","level","k","method"))
    lookup={key(r):r for r in stages}
    rows=[]
    for p in options:
        s=lookup[key(p)]
        readcols=("start","next","last","exact")
        countcols=("n1","n2","n3","n4")
        rows.append(dict(m=p["model"],a=p["arch"],k=int(p["k"]),goal=p["target"],kind=p["method"],l=int(p["level"]),
            bits=storage(p["arch"]),lead=leading(p["arch"]),bytes=int(p["extra_bytes"]),cal=float(p["pct"]),test=float(p["test_pct"]),over=int(p["test_over"]),
            worst=float(p["test_worst"]),count=int(p["test_points"]),dim=shapes[p["arch"]][0],n=shapes[p["arch"]][1],
            lengths=cuts(p["arch"]),full=int(s["full"]),cost=[float(s[x]) for x in readcols],rows=[float(s[x]) for x in countcols]))
    page=(here/"portfolio.html").read_text(encoding="utf-8")
    target=here.parent/"决赛演示/多模型选词.html"
    target.write_text(page.replace("/*OPTIONS*/[]",json.dumps(rows,separators=(",",":"))),encoding="utf-8",newline="\n")
    print(len(rows),target.name,target.stat().st_size)
if __name__=="__main__":main()
