"""Check RVV and LLVM selected dot kernels on three actual hidden states."""
import csv,struct,subprocess as sp,re
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor
src=Path(__file__).resolve().parent
d=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final23/route")
v=d.parents[1]/"gemwhu-final17"
rt=d.parents[1]/"gemwhu-selection-202612/delivery-09/runtime"
pairs={0:"standard4",1:"fixed8",2:"fixed16",3:"fixed16"}
def run(item):
    name,cap=item
    key=name+str(cap)
    sym={n:int(a,16) for a,t,n in (s.split() for s in sp.check_output(["riscv64-unknown-elf-nm",d/(name+".elf")],text=True).splitlines() if len(s.split())==3)}
    program=bytearray((d/(name+".bin")).read_bytes())
    if name=="select23":
        struct.pack_into("<I",program,sym["device_capability"]-0x80000000,cap)
    image=d/(key+".img")
    result=d/(key+".out")
    data=[]
    for i,r in enumerate(csv.DictReader((src.parent/"17/positions.csv").open())):
        if (r["case"],r["context"]) not in {("bos16","1"),("story65","110"),("story65","124")}:continue
        start=sym["input17"]-0x80000000
        program[start:start+306]=(v/"inputs.bin").read_bytes()[306*i:306*(i+1)]
        image.write_bytes(program)
        report=sp.check_output([rt/"run_image",rt/"riscv64-nemu.so",image,hex(sym["done23"]),hex(sym["bad23"]),"0","500000000",hex(sym["output"]),"128000",result],text=True)
        with (v/"expected.bin").open("rb") as ref:
            ref.seek(128000*i)
            if ref.read(128000)!=result.read_bytes(): raise ValueError(key,i)
        data.append(dict(target=name,capability=cap,position=int(r["context"]),instructions=int(re.search(r"instructions=(\d+)",report)[1]),equal_scores=32000,image=len(program)))
    image.unlink()
    result.unlink()
    return data
if __name__=="__main__":
    with ThreadPoolExecutor(4) as pool:
        rows=sum(pool.map(run,[(n,"") for n in ("standard1","standard2","standard4","standard8","fixed8","fixed16")]+[("select23",i) for i in pairs]),[])
    for r in rows:
        code=r["capability"]
        direct=next(x for x in rows if x["target"]==pairs.get(code,r["target"]) and x["position"]==r["position"])
        r["extra"]=r["instructions"]-direct["instructions"]
        if r["position"]==1:print(r["target"],code,r["instructions"],r["extra"],r["image"])
    with (src/"route.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)
