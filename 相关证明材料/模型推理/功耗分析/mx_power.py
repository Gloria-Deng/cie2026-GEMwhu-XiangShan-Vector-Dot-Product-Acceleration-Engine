"""Compare four real QKV positions with and without the paired MXFP4 operation on two routed units."""
import os,sys,csv,subprocess as sp,tempfile,time
from pathlib import Path
from fixed_key import portable,report,parse_power,work,net,here,out,item

sys.path.insert(0,str(here.parent/"22"))
from group22_direct import execute,folder,src

temp_root=work.parent/"mx-qkv"
def read(path):
    with path.open() as f:return list(csv.DictReader(f))
def save(file,rows):
    with (here/(file+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]));w.writeheader();w.writerows(rows)
def capture():
    os.chdir(folder)
    temp_root.mkdir(exist_ok=True)
    rows=[]
    for r in read(src/"group22-full.csv"):
        if r["width"]!="4" or r["preload"]!="768":continue
        dst=temp_root/(r["name"]+".bin")
        os.environ["GEMWHU_DOTS"]=str(dst)
        v=execute(r,"mxpair")
        raw=dst.read_bytes()
        ops={op for op,args in item.iter_unpack(raw)}
        share=r["mode"]=="share"
        if ops!=({0x130,0x131,0x132} if share else {0x133,0x134}):raise ValueError(ops)
        if len(raw)!=item.size*v["dots"]:raise ValueError(dst)
        rows.append(dict(doc=r["doc"],mode=r["mode"],program=r["name"],reads=r["weight_reads"],
            instructions=r["instructions"],dots=v["dots"],words=v["words"],outputs=r["matched"],seconds=v["seconds"]))
        print(dst.name,sorted(ops),v["words"],flush=True)
    save("mx-qkv-ports",rows)

def measure(row,unit):
    tag="mx-qkv-"+row["doc"]+"-"+row["mode"]+"-"+unit
    dest=out/(tag+".txt")
    result=parse_power(dest,unit,tag,int(row["outputs"])) if dest.exists() else None
    if result is None:
        t=time.monotonic()
        with tempfile.TemporaryDirectory(dir=temp_root) as path:
            cwd=Path(path)
            n=portable(temp_root/(row["program"]+".bin"),cwd/"ports.bin")
            r=sp.run(["/usr/bin/time","-f","sim %e %M",work.parent/(unit+"-routed-count"),"ports.bin","0"],
                     cwd=cwd,capture_output=True,text=True)
            if r.returncode:raise RuntimeError((tag,r.returncode,r.stdout,r.stderr))
            counts=next(csv.DictReader(r.stdout.splitlines()))
            if (int(counts["issued"]),int(counts["valid"]),int(counts["checked"]))!=(n,n,4*n):raise ValueError(counts)
            with dest.open("w") as f:
                duration=report(cwd,unit,"routed",f)
                f.write(r.stdout+r.stderr+f"duration {duration}\nelapsed {time.monotonic()-t:.3f}\n")
        result=parse_power(dest,unit,tag,int(row["outputs"]))
    if int(result["issued"])!=int(row["dots"]) or int(result["words"])!=int(row["words"]):raise ValueError(result)
    result.update(doc=row["doc"],mode=row["mode"],instructions=row["instructions"],weight_bytes=row["reads"])
    print(tag,result["issued"],result["total_nj"],flush=True)
    return result

def measure_all(unit):
    rows=[]
    for row in read(here/"mx-qkv-ports.csv"):
        if unit=="mxpacked" and row["mode"]=="split":continue
        rows.append(measure(row,unit))
        save("mx-qkv-"+unit,rows)
def compare():
    rows=read(here/"mx-qkv-mxpair.csv")+read(here/"mx-qkv-mxpacked.csv")
    summary=[]
    for doc in sorted(set(r["doc"] for r in rows)):
        points={(r["circuit"],r["mode"]):r for r in rows if r["doc"]==doc}
        a,b,c=(points[key] for key in (("mxpacked","share"),("mxpair","share"),("mxpair","split")))
        def pct(x,y,k):return round(100*(1-float(y[k])/float(x[k])),5)
        summary.append(dict(doc=doc,single_nj=a["total_nj"],compatible_nj=b["total_nj"],pair_nj=c["total_nj"],
            compatible_extra_pct=-pct(a,b,"total_nj"),same_unit_saving_pct=pct(b,c,"total_nj"),
            new_unit_saving_pct=pct(a,c,"total_nj"),dynamic_saving_pct=pct(a,c,"dynamic_nj"),
            issued_saving_pct=pct(a,c,"issued"),instructions_saving_pct=pct(a,c,"instructions")))
    save("mx-qkv-summary",summary)
    print(summary,flush=True)
if __name__=="__main__":
    for cmd in sys.argv[1:]:
        if cmd=="capture":capture()
        elif cmd=="compare":compare()
        else:measure_all(cmd)
