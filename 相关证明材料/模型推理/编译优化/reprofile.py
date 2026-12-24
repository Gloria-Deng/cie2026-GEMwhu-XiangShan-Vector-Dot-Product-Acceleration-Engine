"""Measure already built projections using observed input prefixes or free generation."""
import argparse,csv,io,struct,subprocess as sp,tempfile
from pathlib import Path
from multi_select import candidates,read,save,select
from multi_family import available

def capture(model,family,directory,texts,tmp,tokens):
    program=tmp/"prefix"
    where=Path(__file__).resolve().parent
    code=where/"wiki_features.cpp"
    if not code.exists():code=where.parent/"27/wiki_features.cpp"
    flags=["-DGEMWHU_"+family.upper()] if family!="smol" else []
    lib=directory/"build/bin"
    sp.run(["g++","-std=c++17","-O3","-march=native","-ffp-contract=off","-Wno-deprecated-declarations",
        *flags,"-I"+str(where),*["-I"+str(directory/"source"/p) for p in ("src","include","ggml/include")],
        code,"-L"+str(lib),"-Wl,-rpath,"+str(lib),"-lllama","-lggml-cpu","-lggml","-lggml-base","-lz","-o",program],check=True)
    pages=tmp/"pages.bin"
    with pages.open("wb") as dst:
        for t in texts:
            data=t.encode()
            dst.write(struct.pack("<I",len(data))+data)
    queries=tmp/"queries.bin"
    rows=list(csv.DictReader(io.StringIO(sp.check_output([program,model,pages,queries,str(tokens)],text=True))))
    return queries,[r["article"] for r in rows],[r["best"] for r in rows]

def measure(build,directory,programs,queries,labels,expected):
    choices=[]
    reference=None
    for arch in programs:
        model=directory/(arch+".gguf")
        for level in range(4):
            exe=build/(arch+"-row"+str(level))
            if not exe.is_file():continue
            rows=list(csv.DictReader(io.StringIO(sp.check_output([exe,model,"bench",queries],text=True))))
            winners=[tuple(r[k] for k in ("position","k","first","last","next","gap","draw")) for r in rows]
            if reference is None:reference=winners
            if reference!=winners or any(expected[int(x["position"])]!=x["first"] for x in rows):raise ValueError(arch,level)
            choices.extend(candidates(arch,level,rows,labels))
            print(arch,level,len(labels),"positions compared",flush=True)
    return choices

def main():
    cli=argparse.ArgumentParser()
    cli.add_argument("family",choices=("smol","pythia","gpt2"))
    cli.add_argument("build",type=Path)
    cli.add_argument("model",type=Path)
    cli.add_argument("input",type=Path,help="UTF-8, one example on each line")
    cli.add_argument("output",type=Path,help="New profile usable by multi_family.py generate --profile")
    cli.add_argument("--source",choices=("prefix","generate"),default="prefix")
    cli.add_argument("--tokens",type=int,default=16)
    cli.add_argument("--extra-bytes",type=int,default=1<<30)
    args=cli.parse_args()
    args.build=args.build.resolve()
    directory=Path(str(args.model.absolute())+".plans")
    profiles=[arch for arch in available(args) if (directory/(arch+".gguf.dual")).exists()]
    texts=[p.strip() for p in args.input.read_text(encoding="utf-8-sig").splitlines() if p.strip()]
    if not profiles:cli.error("Use multi_family.py tune to create at least one index")
    with tempfile.TemporaryDirectory() as d:
        tmp=Path(d)
        if args.source=="prefix":
            query,labels,expected=capture(args.model,args.family,args.build,texts,tmp,args.tokens)
        else:
            from dual_check import requests
            query=tmp/"queries.bin"
            first=profiles[0]
            rows=requests(args.build/(first+"-dual"),directory/(first+".gguf"),
                [(str(j),"trace",args.tokens,t) for j,t in enumerate(texts)],tmp)
            labels=[r["request"] for r in rows]
            expected=[r["token"] for r in rows]
        choices=measure(args.build,directory,profiles,query,labels,expected)
    save(args.output,choices)
    for target in ("read","cpu"):
        for k in (1,5,20):
            pick=select(choices,k,args.extra_bytes,target)
            print(target,k,pick.get("arch",args.family),pick["method"],pick["extra_bytes"],pick["pct"])
if __name__=="__main__":main()
