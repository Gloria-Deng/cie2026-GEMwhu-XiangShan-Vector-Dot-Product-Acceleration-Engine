"""Offline Linux launcher for the images in the local demonstration archive."""
from pathlib import Path
import csv,argparse,tempfile,subprocess
from infer import infer
here=Path(__file__).resolve().parent
data=here/"runtime"
def index_image(opt,directory):
    if not opt.get("depth"):return data/"index.bin"
    import shutil
    fusion=opt.get("columns")=="384"
    parts=[] if fusion else [data/"index-core.bin"]
    if fusion or opt["depth"]=="4":parts.append(data/"index-tail.bin")
    parts.append(data/"index-ids.bin")
    full=Path(directory)/"index.bin"
    with full.open("wb") as f:
        if fusion:
            from index384 import write384
            with (data/"index-core.bin").open("rb") as core:write384(f,core)
        for part in parts:
            with part.open("rb") as g:shutil.copyfileobj(g,f,1048576)
    return full

def maximum(cache):
    with (here/"live.csv").open() as f:
        return max(int(row["context"]) for row in csv.DictReader(f) if row["cache"]==cache)
def build(name,tmp,cache="fp32"):
    target=Path(tmp)/name
    opt=["-O3","-march=native","-ffp-contract=off","-fno-math-errno"]
    if name=="host30":opt+=[f"-DCAPACITY={maximum(cache)}"]
    if cache=="q8":opt+=["-DKV_REPLAY"]
    subprocess.run(["gcc",*opt,here/"src"/(name+".c"),"-o",target,"-ldl","-lm"],check=True)
    return target

def main():
    p=argparse.ArgumentParser()
    p.add_argument("image")
    mode=p.add_mutually_exclusive_group()
    mode.add_argument("--adaptive",action="store_true")
    mode.add_argument("--serial",action="store_true")
    mode.add_argument("--early-four",action="store_true")
    p.add_argument("--steps",type=int,required=True)
    p.add_argument("--tokens",type=int,nargs="+",required=True)
    p.add_argument("--cache",choices=["fp32","q8"],default="fp32")
    args=p.parse_args()
    words=args.tokens
    capacity=maximum(args.cache)
    if args.steps<1 or len(words)+args.steps-1>capacity or any(i<0 or i>=49152 for i in words):p.error("input")
    with tempfile.TemporaryDirectory() as d:
        if args.image=="host":
            phase=max(data.glob("phase-*.bin"),key=lambda f:f.stat().st_size)
            if len(words)+args.steps-1>phase.stat().st_size//256:p.error("context")
            cmd=[build("host30",d,args.cache),data/"weights.bin",phase,data/"vocab.bin"]
            request=" ".join(map(str,[len(words),args.steps,*words]))+"\n"
            out=subprocess.check_output(cmd,input=request,text=True)
            returns=[tuple(map(int,line.split())) for line in out.splitlines()]
        else:
            with (here/"live.csv").open() as f:
                opt=next(row for row in csv.DictReader(f) if row["label"]==args.image)
            parts=[data/(opt["label"]+".code"),data/"weights.bin",data/opt["phase"],data/"vocab.bin"]
            if opt.get("pairing") and args.adaptive:opt["pairing"]="auto"
            if opt.get("pairing") and args.serial:opt["pairing"]="serial"
            if args.early_four and opt["label"].endswith(("-v3fit","-v5","-v6cache","-v7cache","-v8cache","-v9cache","-v10cache","-v11cache","-v12cache","-v15cache","-v17f384cache","-v19f384cache")):opt["pairing"]="early"
            if opt["head"]=="indexed":
                index=index_image(opt,d)
                if opt.get("pairing"):
                    rotated=Path(d)/"rotated.bin"
                    subprocess.run([build("reorder30",d),parts[-1],"0",index,
                                    str(index.stat().st_size-49152*4),rotated],check=True)
                    parts[-1]=rotated
                parts.append(index)
            lib=data/(opt["isa"]+".so")
            returns,timing=infer(opt,words,args.steps,build("runner",d),lib,parts)
            print("INSTRUCTIONS",timing["first"],timing["continuation"],timing["instructions"])
            if opt.get("pairing"):
                print("PROPOSALS",timing["proposed"],timing["accepted"],timing["pairs"],timing["quads"])
    print("OUTPUT",*[v[0] for v in returns])
    print("SCORES",*[v[1] for v in returns])
if __name__=="__main__":main()
