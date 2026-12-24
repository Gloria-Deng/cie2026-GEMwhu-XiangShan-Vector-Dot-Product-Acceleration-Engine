"""Compare actual layer-14 inputs, then replay complete K streams against one routed circuit."""
from fixed_key import item,portable,report,parse_power,work,net,here,out
from pathlib import Path
import csv,struct,time,subprocess as sp,sys,tempfile
root=net.parent/"gemwhu-final25/requests"
def read(path):
    with path.open() as f:return list(csv.DictReader(f))
def save(file,rows):
    with file.open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)
def chunk(f,r):
    f.seek(68*int(r["begin"]))
    return f.read(68*int(r["operations"]))
def inputs(blob,lane):
    pieces={}
    for op,words in item.iter_unpack(blob):
        weight,activation,prior,after=struct.unpack("<16s16s16s16s",words)
        if lane is None:
            x=activation[8:16] if op==0x111 else activation[:8]
            vals=struct.unpack("<4i",after)
        else:
            x=activation[8*lane:8*lane+8]
            vals=struct.unpack("<8h",after)[4*lane:4*lane+4]
        pieces[weight]=(x,vals)
    if len(pieces)!=3456:raise ValueError(len(pieces))
    return pieces
def check(name):
    single,paired=(read(here/f"key-{name}-{v}-groups.csv") for v in ("serial","auto"))
    left={r['pos']:r for r in single}
    confirmed=0
    with (root/(name+"-serial.bin")).open("rb") as a,(root/(name+"-auto.bin")).open("rb") as b:
        for r in paired:
            curr=chunk(b,r)
            if r["phase"]=="prefill":
                ref=chunk(a,left[r["pos"]])
                if curr!=ref:raise ValueError("prompt")
                continue
            for i in range(int(r["kept"])):
                ref=chunk(a,left[str(int(r["pos"])+i)])
                x=inputs(ref,None)
                y=inputs(curr,None if r["width"]=="1" else i)
                if x!=y:raise ValueError((r,i,next((x[w],y[w]) for w in x if x[w]!=y[w])))
                confirmed+=len(x)
    print("matched K activations and partials",confirmed,flush=True)
    return single,paired
def measure(name,mode,part,groups,unit):
    tag=f"key-{name}-{mode}-{part}-{unit}"
    used=[r for r in groups if r["phase"]==part or (part=="decode" and r["phase"]!="prefill")]
    if not used:return None
    n=sum(int(r["operations"]) for r in used)
    width=sum(int(r["width"]) for r in used)
    tokens=sum(int(r["kept"]) for r in used)
    dest=out/(tag+".txt")
    rec=parse_power(dest,unit,tag,192*tokens) if dest.exists() else None
    if not rec:
        start=time.monotonic()
        with tempfile.TemporaryDirectory() as td:
            tmp=Path(td)
            with (tmp/"input").open("wb") as w,(root/f"{name}-{mode}.bin").open("rb") as f:
                for r in used:w.write(chunk(f,r))
            if portable(tmp/"input",tmp/"ports.bin")!=n:raise ValueError(n)
            command=work.parent/(unit+"-routed-count")
            model=sp.run(["/usr/bin/time","-f","sim %e %M",command,"ports.bin","0"],cwd=tmp,capture_output=True,text=True)
            if model.returncode:raise RuntimeError((tag,model.stdout,model.stderr))
            count=next(csv.DictReader(model.stdout.splitlines()))
            if (int(count["issued"]),int(count["valid"]),int(count["checked"]))!=(n,n,n*4):raise ValueError(count)
            with dest.open("w") as log:
                duration=report(tmp,unit,"routed",log)
                log.write(model.stdout+model.stderr+f"duration {duration}\nelapsed {time.monotonic()-start:.3f}\n")
        rec=parse_power(dest,unit,tag,192*tokens)
    if int(rec["issued"])!=n or int(rec["words"])!=4*n:raise ValueError(rec)
    ref=read(here/"fixed-key-energy.csv")
    energy={r["program"]:float(r["total_nj"])/4 for r in ref if r["circuit"]==unit}
    estimated=sum(int(r["width"])*energy[{"1":"dot48","2":"pair48x2","4":"pair48x4"}[r["width"]]] for r in used)
    rec.update(request=name,mode=mode,section=part,evaluated=width,kept=tokens,
               per_position_nj=round(rec["total_nj"]/tokens,6),sample_estimate_nj=round(estimated,6),
               relative_pct=round(100*(rec["total_nj"]/estimated-1),5))
    print(part,mode,unit,n,rec["total_nj"],rec["relative_pct"],flush=True)
    return rec
def run(name,unit):
    single,paired=check(name)
    result=[]
    for mode,part in (("auto","prefill"),("serial","decode"),("auto","decode"),("auto","accepted"),("auto","rejected")):
        r=measure(name,mode,part,single if mode=="serial" else paired,unit)
        if r:result.append(r)
        save(here/f"key-{name}-{unit}-energy.csv",result)
    a,b=result[1:3]
    print("saving",round(100*(1-b["total_nj"]/a["total_nj"]),4),flush=True)
if __name__=="__main__":run(sys.argv[1],sys.argv[2] if len(sys.argv)>2 else "pairedgap")
