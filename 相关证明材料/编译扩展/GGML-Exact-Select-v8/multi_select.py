"""Choose an exact GGML output path under a memory budget. Standard Python only for generation."""
from pathlib import Path
import argparse,subprocess as sp,sys,tempfile,csv,io,statistics as st
from route_top import read,save,plan
shapes={"smol":(576,49152,256,128,128),"gpt2":(768,50257,256,256,128),"pythia":(512,50304,256,128,64),
        "pythia-mean":(512,50304,128,128,128),"pythia-wide-mean":(512,50304,256,128,64),"gpt2-mean":(768,50257,256,128,256)}
shapes["smol-mean"]=(576,49152,128,128,128)
for model in ("smol","gpt2","pythia"):
    for precision in (6,8):
        shapes[f"{model}-u{precision}"]=shapes[model+"-mean"]
shapes["smol-u5"]=shapes["smol-wide-u6"]=shapes["smol"]
shapes["smol-short-u5"]=shapes["smol-mean"]
shapes["pythia-u5"]=shapes["pythia-axis-u6"]=shapes["pythia-mean"]
shapes["gpt2-u5"]=shapes["gpt2-axis-u5"]=shapes["gpt2-mean"]
shapes["pythia-u4"]=shapes["pythia-axis-u4"]=shapes["pythia-mean"]
shapes["smol-u4"]=shapes["smol"]
shapes["gpt2-u4"]=shapes["gpt2-mean"]
for family in ("smol","gpt2","pythia"):
    shapes[family+"-tail-u4"]=shapes[family+"-u4"]
shapes["pythia-axis-tail-u4"]=shapes["pythia-axis-u4"]
def leading(arch):
    arch=arch.replace("-tail-","-")
    return {"pythia-u4":1,"pythia-axis-u4":4,"smol-short-u5":1,"pythia-u5":1,"pythia-axis-u6":1,"gpt2-axis-u5":4}.get(arch,0)
def storage(arch):
    return int(arch[-1]) if arch.endswith(("-u4","-u5","-u6","-u8")) else 0
def centered(arch):
    return arch.endswith("-mean") or bool(storage(arch))
def cuts(arch):
    a,b,c=shapes[arch][2:]
    return a,a+b,a+b+c
def costs(shape,bits=0,lead=0):
    dim,n,w0,w1,w2=shape
    rb=dim//32*34
    dense=n*rb
    basis=dim*rb
    encoded=(w0+w1+w2)*(bits or 8)//8
    stored=64+basis+n//4*4*(encoded+(12 if bits else 36))
    if lead:stored+=24+n//4*4*lead*2
    return dense,basis,stored

def read_cost(idx,r,bits=0,lead=0):
    dim,n,w0,w1,w2=idx
    rb=dim//32*34
    w0,w1,w2=(w*(bits or 8)//8 for w in (w0,w1,w2))
    w0,w1,w2=(w+lead*2 for w in (w0,w1,w2))
    meta=4 if bits else 12
    fixed=dim*rb+n//4*4*(w0+meta)
    cost=fixed+int(r["second"])*w1+int(r["third"])*w2+int(r["exact"])*rb
    cost+=int(r.get("fourth",0))*((dim-sum(idx[2:]))//2+2*lead)+8*int(r.get("groups4",0))
    return cost+4*meta*(int(r["groups2"])+int(r["groups3"]))

def candidates(arch,level,rows,names):
    shape=shapes[arch]
    bits=storage(arch)
    full,basis,stored=costs(shape,bits,leading(arch))
    resident=stored+shape[1]//4*(32 if level==3 else 20)
    extra=shape[0]//32*34 if centered(arch) else 0
    if extra:resident+=extra+12
    if arch.endswith("-tail-u4"):
        resident+=8+(8 if leading(arch) else 0)+shape[1]//4*4*((shape[0]-sum(shape[2:]))//2+2)
    measure=lambda r:read_cost(shape,r,bits,leading(arch))+extra
    options=plan(rows,names,full,basis,resident,measure)
    result=[]
    for p in options:
        k=p["k"]
        seq=[r for r in rows if int(r["k"])==k]
        common=dict(arch=arch,k=k,examples=p["examples"],positions=len(seq))
        if level==0:
            for target in ("read","cpu"):
                result.append(dict(**common,target=target,method="plain",level=0,extra_bytes=0,limit=-1.,pct=100.))
        avg=st.mean(measure(r) for r in seq)
        ratio=st.median(float(r["index_us"])/(float(r["full_us"])+float(r["order_us"])) for r in seq)
        regular=dict(**common,method="dual",level=level,extra_bytes=resident,limit=-1.)
        result.append(dict(**regular,target="cpu",pct=round(100*ratio,5)))
        result.append(dict(**regular,target="read",pct=round(100*avg/full,5)))
        if p["method"]=="switch":
            threshold=p["limit"]
            cost=st.mean(full+basis if float(r["tail_ratio"])>threshold else measure(r) for r in seq)
            result.append(dict(**common,target="read",method="switch",level=level,extra_bytes=resident,
                               limit=threshold,pct=round(100*cost/full,5)))
    return result

def select(profile,k,budget,target):
    eligible=[r for r in profile if r["target"]==target and int(r["k"])==k and int(r["extra_bytes"])<=budget]
    if not eligible:return dict(method="plain",level=0,extra_bytes=0,limit=-1.,pct=100.)
    return min(eligible,key=lambda r:(float(r["pct"]),int(r["extra_bytes"]),int(r["level"])))
def invocation(directory,arch,model,choice,k,count,temp,seed,text):
    exe=directory/(arch+"-row"+str(choice["level"]))
    mode="plain" if choice["method"]=="plain" else "dual"
    cmd=[exe,model,mode,str(k),str(count),str(temp),str(seed),text]
    if choice["method"]=="switch":cmd.append(str(choice["limit"]))
    return cmd
def prepare(args):
    from dual_check import requests
    model=args.model.absolute()
    folder=args.build.resolve()
    arch=args.arch
    items=[t.strip() for t in Path(args.text).read_text(encoding="utf-8-sig").splitlines() if t.strip()]
    with tempfile.TemporaryDirectory() as tmp:
        if args.action=="index":
            sys.path.insert(0,str(folder/"source/gguf-py"))
            from train import export
            requests(folder/(arch+"-dual"),model,[(str(j),"collect",args.tokens,t) for j,t in enumerate(items)],tmp)
            export(model,Path(tmp)/"calibration.bin",None,centered=centered(arch),cuts=cuts(arch),storage=storage(arch),lead=leading(arch),tail=arch.endswith("-tail-u4"))
            return
        group=requests(folder/(arch+"-dual"),model,[(str(j),"trace",args.tokens,t) for j,t in enumerate(items)],tmp)
        labels=[r["request"] for r in group]
        queries=Path(tmp)/"queries.bin"
        options=[]
        for level in (0,1,2,3):
            exe=folder/(arch+"-row"+str(level))
            if level and not exe.exists():continue
            out=sp.check_output([exe,model,"bench",queries],text=True)
            rows=list(csv.DictReader(io.StringIO(out)))
            winners=[(x["position"],x["k"],x["first"],x["last"],x["next"],x["gap"],x["draw"]) for x in rows]
            if level==0:ref=winners
            elif winners!=ref:raise ValueError(arch,level)
            options+=candidates(arch,level,rows,labels)
        save(Path(str(model)+".methods.csv"),options)
        for target in ("read","cpu"):
            for k in (1,5,20):print(select(options,k,args.extra_bytes,target))
def main():
    parser=argparse.ArgumentParser()
    parser.add_argument("action",choices=("index","fit","generate"))
    parser.add_argument("arch",choices=shapes)
    parser.add_argument("build",type=Path)
    parser.add_argument("model",type=Path)
    parser.add_argument("text",help="One input or a path with one example on each line for index and fit")
    parser.add_argument("--extra-bytes",type=int,default=1<<30)
    parser.add_argument("--target",choices=("read","cpu"),default="read")
    parser.add_argument("--tokens",type=int,default=4)
    parser.add_argument("--k",type=int,default=1)
    parser.add_argument("--temp",type=float,default=.8)
    parser.add_argument("--seed",type=int,default=4175)
    a=parser.parse_args()
    if a.action!="generate":return prepare(a)
    model=a.model.absolute()
    path=Path(str(model)+".methods.csv")
    rows=read(path) if path.is_file() and Path(str(model)+".dual").is_file() else []
    rows=[r for r in rows if r["arch"]==a.arch]
    choice=select(rows,a.k,a.extra_bytes,a.target)
    print("path",choice["method"],"level",choice["level"],"additional bytes",choice["extra_bytes"],file=sys.stderr)
    cmd=invocation(a.build.resolve(),a.arch,model,choice,a.k,a.tokens,a.temp,a.seed,a.text)
    raise SystemExit(sp.run(cmd).returncode)
if __name__=="__main__":main()
