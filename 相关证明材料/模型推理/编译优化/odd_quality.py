"""Evaluate one of the GGUF files on native Linux or QEMU RV64 with a selected GGML library."""
from pathlib import Path
import argparse,shlex,subprocess,csv,os,math
here=Path(__file__).resolve().parent
support=here if (here/"llama_quality.cpp").exists() else here.parent/"22"
def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("src",type=Path,help="llama.cpp checkout")
    p.add_argument("libs",help="library directories, separated with a colon, desired CPU library first")
    p.add_argument("model",type=Path)
    p.add_argument("dest",type=Path,help="result table")
    p.add_argument("--docs",type=int,default=64)
    args=p.parse_args()
    sources=args.src.resolve()
    paths=[p for p in args.libs.split(":") if p]
    exe=args.dest.resolve().with_suffix(".exe")
    cc=shlex.split(os.getenv("CXX","c++"))
    for var in ["CXXFLAGS","LDFLAGS"]:cc+=shlex.split(os.getenv(var,""))
    for folder in paths:cc+=["-L",folder,"-Wl,-rpath-link,"+folder]
    cc+=["-O3","-std=c++17","-I",sources/"include","-I",sources/"ggml/include",support/"llama_quality.cpp",
         "-lllama","-lggml-cpu","-lggml","-lggml-base","-o",exe]
    subprocess.run(cc,check=True)
    env=os.environ.copy()
    cmd=[]
    if env.get("QEMU_RISCV64"):
        cmd=[env["QEMU_RISCV64"],"-cpu","rv64,v=true,vlen="+env.get("VLEN","128")+",vext_spec=v1.0",
             "-L",env["RISCV_SYSROOT"],"-E","LD_LIBRARY_PATH="+args.libs]
    else:env["LD_LIBRARY_PATH"]=args.libs
    cmd+=[exe,args.model,"1","1"]
    total=0.
    windows=list(csv.DictReader((support/"heldout.csv").open()))[:args.docs]
    with args.dest.open("w",newline="") as f:
        writer=csv.writer(f)
        writer.writerow(["doc","nll","ids"])
        for start in range(0,len(windows),8):
            batch=windows[start:start+8]
            inputs="".join(r["doc"]+" "+r["tokens"]+"\n" for r in batch)
            out=subprocess.check_output(cmd,input=inputs,text=True,env=env)
            for line,r in zip(out.splitlines(),batch,strict=True):
                doc,nll,*tokens=line.split()
                if doc!=r["doc"] or len(tokens)!=64:raise ValueError(line)
                total+=float(nll)
                writer.writerow([doc,nll," ".join(tokens)])
            f.flush()
            print("documents",start+len(batch),flush=True)
    print("positions",len(windows)*64,"perplexity",math.exp(total/len(windows)),flush=True)
if __name__=="__main__":main()
