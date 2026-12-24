"""Replay two measured instruction streams at a fixed issue interval into routed dot arithmetic."""
import csv,struct,subprocess as sp,re,sys,tempfile,time
from pathlib import Path
from count_power import report
from actual_power import here,net,work
samples=net/"direct-model/forward"
out=here/"control"
item=struct.Struct("<I64s")
def portable(source,dest):
    j=0
    with dest.open("wb") as f:
        def drive(flags,op=0,args=bytes(64)):
            nonlocal j
            f.write(struct.pack("<QII",j,flags|(16<<8),op)+args+bytes(80))
            j+=1
        for _ in range(2):drive(4);drive(7)
        last=bytes(16)
        for op,allwords in item.iter_unpack(source.read_bytes()):
            args=allwords[:48]+last
            drive(8,op,args)
            drive(3,op,args)
            drive(0,op,args)
            drive(35,op,allwords)
            last=allwords[-16:]
        drive(0,op,allwords)
    return (j-5)//4
def simulate(layout,variant):
    t=time.monotonic()
    source=samples/("keys-"+layout+"-ports.bin")
    if variant=="widesplit":
        source=net/"four-eight/direct-model/forward-widesplit"/(variant+"-keys-"+layout+"-ports.bin")
    if variant in ("pairedones","pairedgap"):
        source=net/"paired-eight"/("direct-"+variant)/"forward-decoder"/(variant+"-decoder-keys-"+layout+"-ports.bin")
    txt=out/("fixed-"+layout+"-"+variant+".txt")
    with tempfile.TemporaryDirectory() as tmp,txt.open("w") as output:
        cwd=Path(tmp)
        program=work.parent/(variant+"-routed-count")
        n=portable(source,cwd/"ports.bin")
        r=sp.run(["/usr/bin/time","-f","sim %e %M",program,"ports.bin","0"],cwd=cwd,capture_output=True,text=True)
        if r.returncode:raise RuntimeError((layout,variant,r.stdout,r.stderr))
        obs=next(csv.DictReader(r.stdout.splitlines()))
        if n!=(6912 if layout.startswith("pair48") else 13824 if layout.startswith("dot48") else 27648) or (int(obs["issued"]),int(obs["valid"]),int(obs["checked"]))!=(n,n,n*4):raise ValueError(obs)
        duration=report(cwd,variant,"routed",output)
        output.write(r.stdout+r.stderr+f"duration {duration}\nelapsed {time.monotonic()-t:.3f}\n")
    print(txt.name,n,duration,round(time.monotonic()-t,3),flush=True)
def parse_power(txt,variant,layout,outputs=768):
    body=txt.read_text()
    if "\nelapsed " not in body:return None
    def get(pattern):
        match=re.search("^"+pattern,body,re.M)
        if not match:raise ValueError(txt,pattern)
        return match.groups()
    internal,switch,leak,total=map(float,get(r"Total\s+(\S+)\s+(\S+)\s+(\S+)\s+(\S+)"))
    get(r"unannotated\s+(0)$")
    pins=int(get(r"Annotated (\d+) pin activities")[0])
    ns=int(get(r"duration (\d+)")[0])
    data=next(csv.DictReader(body[body.index("unit,phases"):].splitlines()))
    if ns!=(int(data["phases"])-1)*5:raise ValueError(ns)
    sta,mem=get(r"sta (\S+) (\d+)")
    run,workmem=get(r"sim (\S+) (\d+)")
    return dict(circuit=variant,program=layout,issued=data["issued"],words=data["checked"],pins=pins,
        ns=ns,outputs=outputs,operand_toggles=sum(int(data[k]) for k in ("w","x","prior")),internal_nj=round(ns*internal,6),
        switching_nj=round(ns*switch,6),leakage_nj=round(ns*leak,6),dynamic_nj=round(ns*(internal+switch),6),
        total_nj=round(ns*(internal+switch+leak),6),nj_per_output=round(ns*(internal+switch+leak)/outputs,7),
        elapsed=get(r"elapsed (\S+)")[0],peak_kib=max(int(mem),int(workmem)),file=txt.name)

def aggregate():
    rows=[]
    for variant,layout in pairs:
        txt=out/("fixed-"+layout+"-"+variant+".txt")
        if not txt.exists():continue
        r=parse_power(txt,variant,layout)
        if r:rows.append(r)
    if rows:
        with (here/"fixed-key-energy.csv").open("w",newline="") as f:
            writer=csv.DictWriter(f,fieldnames=rows[0])
            writer.writeheader();writer.writerows(rows)
        for r in rows:print(r["circuit"],r["program"],r["total_nj"],flush=True)
pairs=[("old","tile32"),("direct","tile32"),("direct","direct32"),("foldtable","tile32")]
extra=[("direct","twinsrow"),("foldtable","row32"),("direct","twinsneighbor"),("direct","twinssnake"),("direct","twinsalt")]
if __name__=="__main__":
    first=pairs
    wide=[("widesplit",layout) for layout in ("dot48","dot48x2","dot48x4","tile32","direct32")]
    dual=[("pairedones",layout) for layout in ("pair48x2","pair48x4","dot48x2","tile32","direct32","dot48","dot48x4")]
    gap=[("pairedgap",layout) for _,layout in dual]
    pairs=pairs+extra+wide+dual+gap
    if "--paired" in sys.argv or "--gap" in sys.argv:
        for variant,layout in gap if "--gap" in sys.argv else dual:
            if len(sys.argv)==2 or layout in sys.argv[2:]:
                simulate(layout,variant)
                aggregate()
    elif "--wide" in sys.argv:
        for variant,layout in wide:
            if len(sys.argv)==2 or layout in sys.argv[2:]:
                simulate(layout,variant)
                aggregate()
    elif "--order" in sys.argv:
        for variant,layout in extra:
            if layout in sys.argv[2:]:
                simulate(layout,variant)
                aggregate()
    elif "--measure" in sys.argv:
        for variant,layout in first:
            simulate(layout,variant)
            aggregate()
    else:aggregate()
