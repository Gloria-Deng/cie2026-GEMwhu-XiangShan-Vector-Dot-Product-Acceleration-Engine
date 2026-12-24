"""Global route comparison and actual pin-facing guide overlap on the four data macros."""
import csv, re, statistics, sys
from pathlib import Path
from collections import Counter

here=Path(__file__).resolve().parent
base=Path(sys.argv[1]) if len(sys.argv)>1 else ((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final25/bank")
def table(name,rows):
    with (here/(name+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)

def guide(data,folder):
    pitch=int(re.search(r"GCELLGRID X 0 DO \d+ STEP (\d+)",data)[1])
    units=int(re.search(r"UNITS DISTANCE MICRONS (\d+)",data)[1])
    side=int(re.search(r"DIEAREA .* \( (\d+) (\d+) \)",data)[1])
    macro=re.findall(r"\.ram fakeram45_256x95 \+ FIXED \( (\d+) (\d+) \) (FN|N) ;",data)
    if len(macro)!=4: raise ValueError(folder.name)
    nets=Counter()
    for line in (folder/"route.guide").read_text().splitlines():
        if line=="(":
            cells=set()
        elif line==")":
            nets.update(cells)
        elif line[:1].isdigit():
            x0,y0,x1,y1,layer=line.split()
            x1,y1=min(int(x1),side),min(int(y1),side)
            for i in range(int(x0)//pitch,(x1-1)//pitch+1):
                for j in range(int(y0)//pitch,(y1-1)//pitch+1):
                    cells.add((i,j,int(layer[5:])))
    window=set()
    for x,y,facing in macro:
        face=int(x)+(round(units*115.14) if facing=="FN" else 0)
        step=1 if facing=="FN" else -1
        edge=int((face-pitch/2)//pitch)+(1 if step==1 else 0)
        for j in range(side//pitch+1):
            if 2.8*units<=(j+.5)*pitch-int(y)<=116.2*units:
                for i in (edge,edge+step):
                    window.add((i,j))
    upper=[nets[i,j,3] for i,j in window]
    all34=[nets[i,j,3]+nets[i,j,4] for i,j in window]
    n=len(upper)
    return dict(face_cells=n,face_m3=round(statistics.mean(upper),3),face_p95_m3=sorted(upper)[(95*n-1)//100],
        face_peak_m3=max(upper),face_m34=round(statistics.mean(all34),3),peak_m3=max(v for (i,j,l),v in nets.items() if l==3))

def collect(folder):
    data=(folder/"global.def").read_text()
    log=(folder/"route.txt").read_text()
    def num(expr):return re.findall(expr,log)[-1]
    name=folder.name.removeprefix("global-")
    facing,gap,density=name.split("-")
    def slack(t):
        values=re.findall(r"([-.0-9]+)\s+slack \(",(folder/(t+"-global.txt")).read_text())
        return min(values,key=float)
    cost=(folder/"cost.txt").read_text().strip().split()
    return dict(layout=name,orientation=facing,gap_um=int(gap),density=float("0."+density),
        macros=len(re.findall("ram fakeram45",data)),
        area_um2=num(r"Design area (\d+) um"),cells=re.search(r"COMPONENTS (\d+) ;",data)[1],
        hold_buf=sum(int(x) for x in re.findall(r"Inserted (\d+) hold buffers\.",log)),
        gpl=num(r"Routability final weighted congestion: ([.0-9]+)"),
        grt_pct=num(r"\nTotal\s+\d+\s+\d+\s+([\d.]+)%"),overflow=num(r"\nTotal\s+.+?/\s+\d+\s+/\s+(\d+)"),
        wire_um=num(r"Total wirelength: (\d+) um"),vias=num(r"Final number of vias: (\d+)"),
        setup_ns=slack("setup"),hold_ns=slack("hold"),**guide(data,folder),
        seconds=cost[0],peak_kib=cost[1])

if __name__=="__main__":
    names=["in-8-32","in-24-32","in-48-32","in-24-18","in-24-48","flat-24-32","out-24-32","out-48-32"]+sys.argv[2:]
    result=[collect(base/("global-"+name)) for name in names]
    table("bank-global",result)
    print("layout | wire | gpl | face_m3 | max | slack | seconds")
    for r in result:
        print(*(r[k] for k in ("layout","wire_um","gpl","face_m3","face_peak_m3","hold_ns","seconds")))
