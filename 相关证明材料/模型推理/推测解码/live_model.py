"""Compile and exercise an interactive original-ISA decoder with optional suffix proposals."""
from pathlib import Path
import argparse,csv,os,sys,tempfile,struct
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"20/smol"))
sys.path.insert(0,str(here.parent/"21"))
import live
from infer import infer
import smol_rv as trial
import long_live
from smol_policy import read,samples
from stream_rv import setup

def assemble(head,capacity,cache,direct,eight=False,fitted=False,weave=False,sixteen=False,wide=None,session=False,remember=False,compact=False,columns=256,twin=False,thirds=False,masked=False,route=False,row16=False):
    p=next(r for r in read(here/"smol-policy.csv") if r["direct"]=="0" and r["policy"]=="selected" and
           r["split"]=="train" and r["cropped"]=="0")
    piped=wide in ("pipe16","pipe32")
    if piped:
        p=next(r for r in read(here/"layer-policy.csv") if r["layout"]==wide and r["fit_by"]=="cycles"
               and r["subset"]=="train" and r["trimmed"]=="0")
    elif fitted:
        key=wide if wide in ("dot48","pair48") else wide+"m" if wide else "sixteenm" if sixteen else "eight"
        p=next(r for r in read(here/(key+"-policy.csv")) if r["layout"]==key and r["mode"]=="fit"
               and r["split"]=="train" and r["cropped"]=="0")
    rule=[int(p[k]) for k in ("min2","min4","cooldown")]
    def options():
        order=live.home.parent.parent/"gemwhu-final17/lane-order/rotated" if head=="indexed" else None
        if weave and head=="indexed":order=order.parent/"weave4"
        if compact:order=order.parent/("linear48-weave4-tail64" if compact=="tail64" else "linear48-weave4" if compact==4 else "linear48")
        if columns!=256:order=order.parent/f"linear48-weave4-f{columns}-tail64"
        draft=trial.setup(rule,0,True,paired=not direct,direct=direct,eight=eight,sixteen=sixteen,merge=sixteen,wide=wide)
        if twin:
            import twin_kernel as twin17
            extra,flags=draft
            draft=(extra+twin17.kernel(columns=columns,thirds=thirds),[*flags,"-I",here.parent/"17",*twin17.flags(order,columns,thirds)])
        if route:
            import route_kernel
            extra,flags=draft
            draft=(extra+route_kernel.extra(),[*flags,*route_kernel.route_flags(order)])
        if fitted:draft[1].append("-DTUNED8")
        if session or remember:draft[1].append("-DSESSION18")
        if remember:draft[1].append("-DKEEP_INPUT21")
        return dict(draft=draft,masked=masked,rowmode="scalar" if row16 else None,
                    math=True,coding="scales"+wide[-2:] if piped else wide if wide else "sixteen" if sixteen else "eight" if eight else "original" if direct else "fp16pair",order=order)
    stream=None
    if cache=="q8":
        phase=live.home/f"phase{capacity}.bin"
        if not phase.exists():phase.write_bytes((live.home/"long-phase.bin").read_bytes()[:256*capacity])
        stream=setup(capacity,0,None,phase,True)
    tag="v6" if wide=="tile32" else "v6split" if wide else "v5" if sixteen else "v4" if weave else "v3fit" if fitted else "v3" if eight else "v2"
    if remember:tag="v7" if wide=="tile32" else tag+"state"
    if wide=="dot48":tag="v8" if remember else "dot48"
    if compact:tag="v11" if compact=="tail64" else "v10" if compact==4 else "v9"
    if wide=="pair48":tag="v12" if compact=="tail64" else "pair48"+(str(compact) if compact else "")
    if piped:tag="v14"+wide
    if columns!=256:tag=f"v13f{columns}"
    if twin:tag="v15" if columns==256 else f"v15f{columns}"
    if thirds:tag=f"v16f{columns}"
    if masked:tag=f"v17f{columns}"
    if columns==384:
        tag="v20f384" if route else "v19f384" if masked else tag+"r"
    if row16:tag="v22f384" if route else "v21f384"
    opt=live.compile_model(direct,head,capacity,stream,options,tag+("cache" if session or remember else ""),
                           arch=wide if wide in ("dot48","pair48") else None)
    live.save(live.dest/opt["label"]/"program.csv",[opt])
    print(opt,flush=True)
    return opt

def run(opt,prompt,count,emulator=None):
    with tempfile.TemporaryDirectory(dir=live.home) as tmp:
        directory=Path(tmp)
        if opt["cache"]=="q8":
            ref=long_live.gold(prompt,count,int(opt["context"]),directory)
            return long_live.measure(opt,prompt,count,ref,directory)
        previous=Path.cwd()
        os.chdir(tmp)
        try:gold=live.rv.native(live.folder,prompt+[-1]*(count-1),"fp32")
        finally:os.chdir(previous)
        expected=[]
        for j in range(len(prompt)-1,len(prompt)+count-1):
            v=struct.unpack_from("<II",gold,j*640+4)
            expected.append(v)
            if not v[0]:break
        name=opt["label"]
        lib=emulator or live.emulator(opt["isa"])
        dump=directory/"actual"
        values,bench=infer(opt,prompt,count,live.runner,lib,[live.dest/name/(name+".bin")],dump)
        if [v[:2] for v in values]!=expected:raise ValueError((values,expected))
        at=640*(len(prompt)+count-1)
        checked=46080*(len(prompt)+len(expected)-1)
        if dump.read_bytes()[:checked]!=gold[at:at+checked]:raise ValueError("committed K/V")
        return dict(**opt,**bench,cache_checked=checked)

def main():
    cli=argparse.ArgumentParser()
    cli.add_argument("action",help="build or the image name under gemwhu-final20/smol/live")
    cli.add_argument("--context",type=int,default=32)
    cli.add_argument("--head",choices=["indexed","dense"],default="indexed")
    cli.add_argument("--cache",choices=["fp32","q8"],default="fp32")
    kind=cli.add_mutually_exclusive_group()
    kind.add_argument("--direct",action="store_true")
    kind.add_argument("--eight",action="store_true")
    kind.add_argument("--wide",choices=["tile32","split32","dot48","pair48","pipe16","pipe32"],help="Batch projection schedule and row layout")
    kind.add_argument("--sixteen",action="store_true",help="16 rows with shared query scaling and four interleaved projection groups")
    kind.add_argument("--weave4",action="store_true",help="eight rows plus the interleaved exact first-stage index")
    cli.add_argument("--session",action="store_true",help="reuse committed K/V for token-identical request prefixes")
    cli.add_argument("--remember",action="store_true",help="reuse matching last-layer inputs and execute vocabulary selection again")
    cli.add_argument("--tail64",dest="compact",action="store_const",const="tail64",help="use a fourth bound on the remaining 64 coordinates")
    cli.add_argument("--compact",type=int,nargs="?",const=1,choices=(1,4),help="centered Q4 index on dot48, one or four independent groups")
    cli.add_argument("--columns",type=int,default=256,choices=[256,384,512],help="Q4 coordinates consumed before the first bound")
    cli.add_argument("--paired-head",action="store_true",help="share the initial vocabulary columns during two-position verification")
    cli.add_argument("--thirds",action="store_true",help="rotate eight-column tiles over three independent accumulators")
    cli.add_argument("--masked",action="store_true",help="scan the first-stage bounds in 32-group masks")
    cli.add_argument("--route",action="store_true",help="choose between 384 and 512 columns from the 384-column index for paired positions")
    cli.add_argument("--row16",action="store_true",help="16-row scoring with a scalar store of each four-row bound")
    cli.add_argument("--compile-only",action="store_true")
    kind.add_argument("--fitted-eight",action="store_true")
    decision=cli.add_mutually_exclusive_group()
    decision.add_argument("--serial",action="store_true")
    decision.add_argument("--early-four",action="store_true")
    cli.add_argument("--doc",type=int)
    cli.add_argument("--count",type=int,default=4)
    cli.add_argument("--tokens",type=int,nargs="+")
    cli.add_argument("--name",default="default")
    args=cli.parse_args()
    if args.action=="build":
        if args.weave4 and args.head!="indexed":cli.error("interleaved rows apply to the indexed vocabulary")
        if args.compact and (args.head!="indexed" or args.wide not in ("dot48","pair48") or not args.remember):cli.error("use --compact with --head indexed --wide dot48 or pair48 --remember")
        if args.columns!=256 and args.compact!="tail64":cli.error("--columns requires --tail64")
        if args.paired_head and (args.wide!="pair48" or args.compact!="tail64"):
            cli.error("--paired-head requires --wide pair48 --remember --tail64")
        if args.route or args.row16:
            if args.columns!=384:cli.error("--route and --row16 need --columns 384")
            args.masked=True
        if args.masked:args.thirds=True
        if args.thirds and (not args.paired_head or args.columns==256):
            cli.error("--thirds requires --paired-head and --columns 384 or 512")
        ordered=bool(args.weave4 or args.sixteen or args.wide)
        fitted=args.fitted_eight or ordered
        opt=assemble(args.head,args.context,args.cache,args.direct,args.eight or fitted,
                     fitted,ordered,args.sixteen,args.wide,args.session,args.remember,args.compact,args.columns,args.paired_head,args.thirds,args.masked,args.route,args.row16)
        if args.compile_only:return
    else:
        opt=read(live.dest/args.action/"program.csv")[0]
    if args.serial:opt["pairing"]="serial"
    if args.early_four:
        if not opt["label"].removesuffix("cache").endswith(("-v3fit","-v4","-v5","-v6","-v6split","-v7","-v8","-v9","-v10","-v11","-v12","-v15","-v15f384","-v15f512","-v16f384","-v16f512","-v17f384","-v17f512","-v18f384","-v19f384","-v20f384","-v21f384","-v22f384","-v15f384r","-v16f384r","-pair48","-dot48")):cli.error("build --fitted-eight first")
        opt["pairing"]="early"
    prompt=args.tokens or live.test_input
    if args.doc is not None:prompt=samples()[args.doc][0]
    if len(prompt)+args.count-1>int(opt["context"]):cli.error("input length")
    result=run(opt,prompt,args.count)
    result.update(case=args.name,inputs=" ".join(map(str,prompt)))
    out=here/"live"
    out.mkdir(exist_ok=True)
    live.save(out/(opt["label"]+"-"+args.name+"-"+opt["pairing"]+".csv"),[result])
    print(result,flush=True)
if __name__=="__main__":main()
