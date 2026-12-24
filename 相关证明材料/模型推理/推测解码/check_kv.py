"""Read the actual F32 caches at program exit from existing six-layer binaries (WSL)."""
import csv,os,subprocess,sys,tempfile
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor
work=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")
runner=work.parent/"gemwhu-selection-202612/delivery-09/runtime/run_image"
here=Path(__file__).resolve().parent

def dump(item):
    name,row=item
    folder=work/name
    elf=folder/(row["name"]+".elf")
    syms=subprocess.check_output(["nm","-S",elf],text=True)
    kv={s[3]:(int(s[0],16),int(s[1],16)) for line in syms.splitlines()
        if len(s:=line.split())==4 and s[3] in ("keys","values")}
    base=min(a for a,size in kv.values())
    end=max(a+size for a,size in kv.values())
    with tempfile.TemporaryDirectory() as d:
        out=Path(d)/"kv.bin"
        status=subprocess.check_output([runner,work/"nemu.so",folder/row["image"],row["ok_pc"],
              row["bad_pc"],"0","3000000000",hex(base),str(end-base),out],
              env=dict(os.environ,VDOT_IMAGE_STACK_TOP=row["stack_top"]),text=True)
        if "IMAGE PASS" not in status: raise ValueError(status)
        buf=out.read_bytes()
    ctx=int(row["context"])
    data=[]
    for key in ("keys","values"):
        a,size=kv[key]
        if size!=6*ctx*288*4 or len(buf)!=end-base: raise ValueError((kv,len(buf)))
        region=buf[a-base:a-base+size]
        data.extend(region[i:i+1152] for i in range(0,size,1152))
    return data

def check(name,executor):
    rows=list(csv.DictReader((work/name/"programs.csv").open()))
    greedy,spec=executor.map(dump,[(name,r) for r in rows])
    stats=list(csv.DictReader((work/(name+"-verified")/"speculative.csv").open()))
    ctx=int(rows[0]["context"])
    valid=ctx-int(rows[0]["generate"])+int(stats[0]["generated"])
    rejected=int(stats[1]["drafted"])-int(stats[1]["accepted"])
    diffs=[i for i,(x,y) in enumerate(zip(greedy,spec)) if i%ctx<valid and x!=y]
    result=dict(folder=name,valid_positions=valid,rejected_proposals=rejected,compared_bytes=valid*13824,
                different_vectors=len(diffs),first_difference=diffs[0]%ctx if diffs else "")
    print(result,flush=True)
    with (here/("kv-"+name+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(result))
        w.writeheader()
        w.writerow(result)

if __name__=="__main__":
    with ThreadPoolExecutor(2) as executor:
        for name in sys.argv[1:]: check(name,executor)
