"""Run RV64 binaries under NEMU with the four-row operations computed by Chisel RTL."""
import csv,os,re,sys,time,resource,subprocess as sp
from pathlib import Path
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"20/smol"))
from key32 import runner,folder,build,d,prefix
base=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final24/direct-model")
variant=os.getenv("GEMWHU_WIDE")
paired=os.getenv("PAIR48")
if paired:base=base.parent/"paired-eight"/("direct-"+paired)
elif variant:base=base.parent/"four-eight/direct-model"
shared=os.getenv("GEMWHU_SHARED")=="1"
out=base/("forward-"+variant if variant else "forward-foldtable" if shared else "forward")
out.mkdir(exist_ok=True)
lib=base/"NEMU/build/riscv64-nemu-interpreter-so"
def run(task):
    t=time.monotonic()
    small=task.startswith("keys-")
    if small:
        mode=task[5:]
        batch=1
        if mode.startswith(("dot48x","pair48x")):mode,batch=mode[:-2],int(mode[-1])
        name=mode+f"-b{batch}-rtl"
        os.chdir(d)
        sym,_=build(mode,batch,False,name)
        image=d/(name+".bin")
        args=[hex(sym["done17"]),hex(sym["bad17"]),"0","3000000"]
    else:
        name=task+("-indexed" if task.endswith("-pre32") else "-story-indexed")
        img=folder/name
        image=img/(name+".bin")
        nm=sp.check_output([prefix+"nm",image.with_suffix(".elf")],text=True)
        sym={n:int(a,16) for a,b,n in (line.split() for line in nm.splitlines() if len(line.split())==3)}
        original=image.with_suffix(".out").read_bytes()
        args=[hex(sym["done17"]),"0",hex(sym["bad17"]+4),"1536000000",
               hex(sym["report20"]),str(len(original)),out/(name+".out")]
    capture=small and os.getenv("GEMWHU_CAPTURE")=="1"
    if variant:task=variant+"-"+task
    if paired:task=paired+"-"+task
    if shared:task="foldtable-"+task
    if capture:task+="-ports"
    ops=out/(task+".csv")
    env=dict(os.environ,VDOT_IMAGE_STACK_TOP=hex(sym["_compact_stack_top"]),BALANCE_PC="0",
              GEMWHU_WORDS=str(ops))
    if shared:env.update(LD_PRELOAD=str(base/"foldtable.so"))
    if capture:env.update(GEMWHU_DOTS=str(out/(task+".bin")),LD_PRELOAD=str(base/"capture.so"))
    if variant:env.update(LD_PRELOAD=str(base/(variant+".so")))
    p=sp.run([runner,lib,image,*args],cwd=out,env=env,stdout=sp.PIPE,stderr=sp.STDOUT,text=True)
    (out/(task+".txt")).write_text(p.stdout)
    print(task,p.returncode,p.stdout[-240:],flush=True)
    p.check_returncode()
    if variant and "RTL "+variant not in p.stdout:raise RuntimeError(variant)
    if shared and "RTL foldtable" not in p.stdout:raise RuntimeError("missing shared arithmetic")
    def count(info):return int(re.search(r"instructions=(\d+)",info)[1])
    total=count(p.stdout)
    if not small:
        got=(out/(name+".out")).read_bytes()
        ref=image.with_suffix(".ref").read_bytes()
        if total!=count(image.with_suffix(".report").read_text()) or got!=original:raise ValueError("NEMU")
        for i in range(32):
            at=640*i
            size=4 if name.endswith("-pre32-indexed") and i<31 else 12
            if ref[at:at+size]!=got[at:at+size] or ref[at+28:at+640]!=got[at+28:at+640]:raise ValueError(i)
        if ref[20480:]!=got[20480:]:raise ValueError("KV")
    data=list(csv.DictReader(ops.open()))
    def add(k):return sum(int(row[k]) for row in data)
    result=dict(task=task,rv64=total,custom=add("instructions"),checked_words=add("words"),
                same_as_rs1=add("same_as_rs1"),same_as_rs2=add("same_as_rs2"),
                keys=768 if small else 0,positions=4 if small else 32,kv_floats=0 if small else 368640,
                seconds=round(time.monotonic()-t,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    print(result,flush=True)
    for suffix,rows in (("",[result]),("-ops",data)):
        with (here/("direct-"+task+suffix+".csv")).open("w",newline="") as f:
            table=csv.DictWriter(f,fieldnames=rows[0])
            table.writeheader()
            table.writerows(rows)
if __name__=="__main__":
    for task in sys.argv[1:]:run(task)
