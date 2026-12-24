"""Execute the two standalone example images with the project's ordinary difftest loader."""
from pathlib import Path
import csv,os,sys,subprocess as sp,re,time,resource
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from balanced_rv import runner
base=(Path(__file__).resolve().parents[2]/"本机依赖")
where=Path(sys.argv[1]) if len(sys.argv)>1 else base/"gemwhu-final23/outer/demo"
os.environ["BALANCE_PC"]="0"
table=[]
for mode in ("rvv","reuse"):
    text=sp.check_output(["riscv64-unknown-elf-nm",where/(mode+".elf")],text=True)
    sym={n:"0x"+a for a,t,n in (s.split() for s in text.splitlines() if len(s.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    tick=time.perf_counter()
    temp=where/(mode+".scores")
    summary=sp.check_output([runner,base/"gemwhu-final20/nemu.so",where/(mode+".bin"),sym["done23"],
                          sym["bad23"],"0","10000000",sym["scores"],"64",temp],text=True)
    got=temp.read_bytes()
    if not table:original=got
    if got!=original or len(got)!=64:raise ValueError(mode)
    row=dict(mode=mode,verified=len(got)//4,success_pc=sym["done23"],
        instructions=int(re.search(r"instructions=(\d+)",summary)[1]),seconds=round(time.perf_counter()-tick,3),
        peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    print(row)
    table.append(row)
with (here/"outer-demo.csv").open("w",newline="") as out:
    w=csv.DictWriter(out,fieldnames=table[0]);w.writeheader();w.writerows(table)
