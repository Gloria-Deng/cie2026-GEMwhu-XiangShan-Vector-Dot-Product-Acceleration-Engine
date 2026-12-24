"""Execute both products of build48.sh, with the same image loader and independent answers."""
import csv,os,sys,time,resource,subprocess as sp,re
from pathlib import Path
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from balanced_rv import runner
base=(Path(__file__).resolve().parents[2]/"本机依赖")
lib=base/"gemwhu-final24"/os.getenv("ISA48","four-eight")/"NEMU/build/riscv64-nemu-interpreter-so"
root=base/"gemwhu-final23/column8"
def execute(case,mode):
    d=root/case
    start=time.monotonic()
    symbols=sp.check_output(["riscv64-unknown-elf-nm",d/(mode+".elf")],text=True)
    sym={n:"0x"+a for a,t,n in (line.split() for line in symbols.splitlines() if len(line.split())==3)}
    env=dict(os.environ,VDOT_IMAGE_STACK_TOP=sym["_compact_stack_top"],BALANCE_PC="0")
    ref=(d/"expected.data").read_bytes()
    out=d/(mode+".out")
    report=sp.run([runner,lib,d/(mode+".bin"),sym["done23"],sym["bad23"],"0","10000000",sym["outputs"],str(len(ref)),out],
                  capture_output=True,text=True,env=env)
    if report.returncode:
        print(report.stdout[-800:],report.stderr[-800:])
        report.check_returncode()
    if out.read_bytes()!=ref:raise ValueError(mode)
    return dict(matrix=case,mode=mode,fp32=len(ref)//4,weights=(d/"packed.data").stat().st_size,
            instructions=int(re.search(r"instructions=(\d+)",report.stdout)[1]),done=sym["done23"],
            seconds=round(time.monotonic()-start,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
if __name__=="__main__":
    data=[]
    for case in sys.argv[1:] or ["demo","layer14"]:
        for mode in os.environ.get("PRODUCTS48","rvv48 dot48 tile4 tile16 tile32").split():
            row=execute(case,mode)
            print(row,flush=True)
            data.append(row)
    target=os.environ.get("REPORT48","llvm48-release.csv" if sys.argv[1:] else "llvm48.csv")
    with (here/target).open("w",newline="") as f:
        writer=csv.DictWriter(f,fieldnames=data[0]);writer.writeheader();writer.writerows(data)
