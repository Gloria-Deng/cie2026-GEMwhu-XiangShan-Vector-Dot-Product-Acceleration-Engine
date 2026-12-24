"""Run the same GGML graph against two RISC-V Linux library directories."""
import argparse,csv,os,subprocess
from pathlib import Path
p=argparse.ArgumentParser()
p.add_argument("program",type=Path)
p.add_argument("original",type=Path)
p.add_argument("shared",type=Path)
p.add_argument("--qemu",type=Path)
p.add_argument("--sysroot",type=Path)
p.add_argument("--out",type=Path,default=Path("comparison"))
args=p.parse_args()
args.out.mkdir(parents=True,exist_ok=True)
def evaluate(name,lib,vl):
    dst=args.out/f"{name}-{vl}.f32"
    cmd=[]
    env=os.environ.copy()
    if args.qemu:
        cmd=[args.qemu.resolve(),"-cpu",f"rv64,v=true,vlen={vl},vext_spec=v1.0","-L",args.sysroot.resolve(),"-E","LD_LIBRARY_PATH="+str(lib.resolve())]
    else:
        env["LD_LIBRARY_PATH"]=str(lib.resolve())
    reply=subprocess.run([*cmd,args.program.resolve(),dst],env=env,stderr=subprocess.PIPE,text=True,check=True)
    (args.out/f"{name}-{vl}.txt").write_text(reply.stderr,encoding="utf8")
    raw=dst.read_bytes()
    if len(raw)!=84560 or raw[:42280]!=raw[42280:]:raise ValueError((name,vl,"thread outputs differ"))
    return raw
with (args.out/"comparison.csv").open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow(["vlen","threads","cols","rows","batch","input","matching"])
    for vl in ([128,256,512] if args.qemu else ["native"]):
        a=evaluate("original",args.original,vl)
        b=evaluate("shared",args.shared,vl)
        if a!=b:raise ValueError((vl,"GGML outputs differ"))
        for threads in (1,2):
            for cols,rows,batch,kind in [(288,67,3,"q8_0"),(576,1025,1,"f32"),(768,288,4,"f32"),(4096,512,16,"f32")]:
                w.writerow([vl,threads,cols,rows,batch,kind,rows*batch])
        print(vl,len(a)//4,"matched")
