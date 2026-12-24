"""Measure multiple projections of one model, then open only the selected one for generation."""
import argparse,sys,subprocess as sp,tempfile
from pathlib import Path
from multi_select import centered,storage,leading,cuts,prepare,read,save,select,invocation

variants={"pythia":("pythia-mean","pythia-wide-mean","pythia"),"gpt2":("gpt2-mean","gpt2"),"smol":("smol","smol-mean")}
for model in variants:
    variants[model]+=(model+"-u6",model+"-u8",model+"-u5",model+"-u4",model+"-tail-u4")
variants["smol"]+=("smol-wide-u6","smol-short-u5")
variants["pythia"]+=("pythia-axis-u6","pythia-axis-u4","pythia-axis-tail-u4")
variants["gpt2"]+=("gpt2-axis-u5",)

def available(args):
    return [name for name in variants[args.family] if (args.build/(name+"-row0")).is_file()]

def train(args,programs):
    from dual_check import requests
    sys.path.insert(0,str(args.build/"source/gguf-py"))
    from train import export
    model=args.model.absolute()
    family=Path(str(model)+".plans")
    family.mkdir(exist_ok=True)
    items=[s.strip() for s in args.calibration.read_text(encoding="utf-8-sig").splitlines() if s.strip()]
    choices=[]
    with tempfile.TemporaryDirectory() as tmp:
        requests(args.build/(programs[0]+"-dual"),model,
                 [(str(i),"collect",args.tokens,t) for i,t in enumerate(items)],tmp)
        documents=None
        if args.documents:
            from reprofile import capture
            texts=[s.strip() for s in args.documents.read_text(encoding="utf-8-sig").splitlines() if s.strip()]
            documents,labels,_=capture(model,args.family,args.build,texts,Path(tmp),args.document_tokens)
            print("article positions",len(labels),"weight",args.article_weight,flush=True)
        fitted={}
        for arch in programs:
            link=family/(arch+".gguf")
            if not link.exists():link.symlink_to(model)
            export(link,Path(tmp)/"calibration.bin",None,centered=centered(arch),cuts=cuts(arch),storage=storage(arch),lead=leading(arch),
                   signed=args.signed_four and storage(arch)==4,documents=documents,article_weight=args.article_weight,
                   tail=arch.endswith("-tail-u4"),refine=args.refine_steps if storage(arch) in (4,5,6) else 0,
                   base_index=fitted.get(arch.replace("-tail-","-")) if arch.endswith("-tail-u4") else None)
            fitted[arch]=Path(str(link)+".dual")
            prepare(argparse.Namespace(model=link,build=args.build,action="fit",arch=arch,
                      text=args.text,tokens=args.tokens,extra_bytes=args.extra_bytes))
            choices+=read(Path(str(link)+".methods.csv"))
    save(family/"choices.csv",choices)

def decide(model,programs,k,capacity,target,profile=None):
    family=Path(str(model)+".plans")
    index=profile or family/"choices.csv"
    data=read(index) if profile or index.is_file() else []
    data=[r for r in data if r["method"]=="plain" or
          (r["arch"] in programs and (family/(r["arch"]+".gguf.dual")).is_file())]
    pick=select(data,k,capacity,target)
    arch=programs[0] if pick["method"]=="plain" else pick["arch"]
    use=model if pick["method"]=="plain" else family/(arch+".gguf")
    return arch,use,pick

def main():
    p=argparse.ArgumentParser()
    p.add_argument("action",choices=["tune","generate"])
    p.add_argument("family",choices=variants)
    p.add_argument("build",type=Path)
    p.add_argument("model",type=Path)
    p.add_argument("text",help="A UTF-8 text file for method selection or a single generation prompt")
    p.add_argument("--refine-steps",type=int,default=0,help="tune: refit each prefix interval before quantizing the final basis")
    p.add_argument("--signed-four",action="store_true",help="tune: optimize the two possible scale signs of four-bit auxiliary tables")
    p.add_argument("--profile",type=Path,help="Use a separate plan from reprofile.py for generation")
    p.add_argument("--documents",type=Path,help="tune: optional UTF-8 corpus of observed prefixes, one document per line")
    p.add_argument("--article-weight",type=float,default=.125,help="relative weight of the second moment from observed prefixes")
    p.add_argument("--document-tokens",type=int,default=64,help="number of positions per document")
    p.add_argument("--calibration",type=Path,default=Path(__file__).with_name("multi_calibration.txt"))
    p.add_argument("--k",type=int,default=1)
    p.add_argument("--tokens",type=int,default=4)
    p.add_argument("--seed",type=int,default=4175)
    p.add_argument("--temp",type=float,default=.8)
    p.add_argument("--target",choices=["cpu","read"],default="read")
    p.add_argument("--extra-bytes",type=int,default=1<<30)
    args=p.parse_args()
    args.build=args.build.resolve()
    choices=available(args)
    if not choices:p.error("Build this model with multi_build.sh first")
    if args.action=="tune":
        if args.documents and not 0<=args.article_weight<=1:p.error("article weight must be between zero and one")
        return train(args,choices)
    arch,model,pick=decide(args.model.absolute(),choices,args.k,args.extra_bytes,args.target,args.profile)
    print("selected",arch,pick["method"],"level",pick["level"],"additional bytes",pick["extra_bytes"],file=sys.stderr)
    cmd=invocation(args.build,arch,model,pick,args.k,args.tokens,args.temp,args.seed,args.text)
    raise SystemExit(sp.run(cmd).returncode)
if __name__=="__main__":main()
