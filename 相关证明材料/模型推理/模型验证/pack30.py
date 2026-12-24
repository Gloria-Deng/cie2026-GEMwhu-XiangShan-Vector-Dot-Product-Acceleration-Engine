"""Pack each linked RV64 executable prefix and exactly one shared copy of each weight region."""
from pathlib import Path
import csv,io,subprocess,sys,time,zipfile,resource,tempfile,os
here=Path(__file__).resolve().parent
root=here.parent
base=(Path(__file__).resolve().parents[2]/"本机依赖")
smol=root/"20/smol"
sys.path.insert(0,str(root/"17"))
invoked=Path.cwd()
from balanced_rv import source
from observe_pc import observe
os.chdir(invoked)
assets=base/"gemwhu-final26/offline30"
live=base/"gemwhu-final20/smol/live"
licensed=root.parent/"赛题工程"
def copy_or_check(z,stream,size,name,stored):
    path="runtime/"+name
    if name in stored:
        ref,beg=stored[name]
        with ref.open("rb") as f:
            f.seek(beg)
            while size>0:
                n=min(size,1048576)
                if f.read(n)!=stream.read(n):raise ValueError(name)
                size-=n
    else:
        stored[name]=(Path(stream.name),stream.tell())
        with z.open(path,"w") as f:
            while size>0:
                data=stream.read(min(size,1048576))
                if not data:raise EOFError(name)
                f.write(data)
                size-=len(data)

def measured(version):
    if version in ("v12cache","v15cache","v17f384cache","v19f384cache"):
        rows=measured("v11cache" if version=="v12cache" else "v12cache")
        if version in ("v15cache","v17f384cache","v19f384cache"):
            for r in rows:r["shared"]=0
        for file in sorted((root/"18/live").glob(f"live-pair48-indexed-*-{version}-default-serial.csv")):
            with file.open() as f:r=next(csv.DictReader(f))
            if r["token_ids"]!="665 436 253 1528" or int(r["prompt"])!=6:raise ValueError(file)
            r["depth"]=4
            if version in ("v15cache","v17f384cache","v19f384cache"):r["shared"]=1
            rows.append(r)
        if version in ("v17f384cache","v19f384cache"):
            for r in rows:
                if r["shared"]==1:r["depth"]=3
                r["columns"]=384 if r["shared"]==1 else 256 if r["head"]=="indexed" else 0
        return rows
    if version:
        rows=[]
        isa="dot48" if version in ("v8cache","v9cache","v10cache","v11cache") else "outer4"
        strategy="serial" if isa=="dot48" else "auto"
        for file in sorted((root/"18/live").glob(f"live-{isa}-*-{version}-default-{strategy}.csv")):
            with file.open() as f:r=next(csv.DictReader(f))
            if r["token_ids"]!="665 436 253 1528" or int(r["prompt"])!=6:raise ValueError(file)
            rows.append(r)
        if version=="v11cache":
            rows=measured("v10cache")+rows
            for r in rows:
                r["depth"]=0 if r["head"]=="dense" else 4 if r["label"].endswith("-v11cache") else 3
        if version in ("v9cache","v10cache"):
            rows=[r for r in measured("v8cache") if r["head"]=="dense"]+rows
            for file in sorted((root/"18/live").glob("live-dot48-dense-*-v8cache-extended-serial.csv")):
                with file.open() as f:rows.append(next(csv.DictReader(f)))
        return rows
    idx=smol/"live.csv"
    with idx.open() as f:programs=list(csv.DictReader(f))
    for r in programs:r.update(cache="fp32",kv_address="",cache_checked="")
    compact=root/"21/live-kv.csv"
    if compact.exists():
        with compact.open() as f:programs.extend(csv.DictReader(f))
    return programs

def layout(r):
    name=r["label"]
    source_path=live/name/name
    syms=subprocess.check_output(["riscv64-unknown-elf-nm",source_path.with_suffix(".elf")],text=True)
    table={k:int(a,16)-0x80000000 for a,t,k in (line.split() for line in syms.splitlines() if len(line.split())==3)}
    return source_path,table

def permuted(programs,tmp):
    v,standard=layout(next(x for x in programs if x["head"]=="dense"))
    h,index=layout(next(x for x in programs if x["head"]=="indexed"))
    exe=tmp/"reorder"
    subprocess.run(["gcc","-O3",here/"reorder30.c","-o",exe],check=True)
    mapped=tmp/"ordered"
    subprocess.run([exe,v.with_suffix(".bin"),str(standard["q8q"]),h.with_suffix(".bin"),
                    str(index["logical17"]),mapped],check=True)
    return mapped

def pack(out,version=""):
    reordered=bool(version)
    start=time.monotonic()
    programs=measured(version)
    stored={}
    offsets=None
    with tempfile.TemporaryDirectory() as td,zipfile.ZipFile(out,"w",compression=zipfile.ZIP_DEFLATED,compresslevel=2) as z:
        if reordered:
            stored["rotated.bin"]=permuted(programs,Path(td)),0
            z.write(here/"reorder30.c","src/reorder30.c")
        for r in programs:
            name=r["label"]
            source_path,table=layout(r)
            front=table["matrix4"]
            end=table["_image_end"]
            head=table.get("basisq",end)
            relative={k:table[k]-front for k in ("matrix4","index4","scales4","norms")}
            relative["q8q"]=0
            relative["q8d"]=table["q8d"]-table["q8q"]
            phase_bytes=table["q8q"]-table["angles"]
            r["phase"]=f"phase-{phase_bytes//256}.bin"
            if offsets is not None and offsets!=relative:raise ValueError(name)
            offsets=relative
            print(name,front,head-front,end-head,flush=True)
            with source_path.with_suffix(".bin").open("rb") as f:
                z.writestr("runtime/"+name+".code",f.read(front))
                copy_or_check(z,f,table["angles"]-front,"weights.bin",stored)
                copy_or_check(z,f,phase_bytes,r["phase"],stored)
                vocab="rotated.bin" if reordered and r["head"]=="indexed" else "vocab.bin"
                copy_or_check(z,f,head-table["q8q"],vocab,stored)
                if end!=head and version in ("v11cache","v12cache","v15cache","v17f384cache","v19f384cache"):
                    ids=table["logical17"]
                    last=table.get("tail64q",ids)
                    index_file="index-core.bin"
                    if r.get("columns")==384:
                        index_file="index-384.bin"
                        if index_file not in stored:
                            from index384 import write384
                            src,begin=stored["index-core.bin"]
                            ref=Path(td)/index_file
                            with src.open("rb") as core,ref.open("wb") as derived:
                                write384(derived,core,begin)
                            if ref.stat().st_size!=last-head:raise ValueError(name)
                            stored[index_file]=ref,0
                            z.write(here/"index384.py","index384.py")
                    copy_or_check(z,f,last-head,index_file,stored)
                    if last!=ids:copy_or_check(z,f,ids-last,"index-tail.bin",stored)
                    copy_or_check(z,f,end-ids,"index-ids.bin",stored)
                elif end!=head:copy_or_check(z,f,end-head,"index.bin",stored)
                if f.tell()!=int(r["bytes"]) or f.read(1):raise ValueError(name)
        if reordered:offsets["fp16pair"]=1
        if version=="v3fit":offsets["eight"]=1
        if version=="v5":offsets["sixteen"]=1
        if version in ("v8cache","v9cache","v10cache","v11cache","v12cache","v15cache","v17f384cache","v19f384cache"):offsets["dot48"]=1
        if version in ("v6cache","v7cache","v8cache","v9cache","v10cache","v11cache","v12cache","v15cache","v17f384cache","v19f384cache"):
            offsets["tile32"]=1
            z.write(here/"session30.c","src/session30.c")
            z.write(here/"session30.py","session30.py")
        z.write(smol/"host_fast.h","src/host_fast.h")
        z.writestr("src/positions.h","".join(f"#define OFF_{k} {v}\n" for k,v in offsets.items()))
        launcher=observe(source) if version in ("v3fit","v5","v6cache","v7cache","v8cache","v9cache","v10cache","v11cache","v12cache","v15cache","v17f384cache","v19f384cache") and "cpu_state" not in source else source
        z.writestr("src/runner.c",launcher)
        z.write(licensed/"results/vdot_full_core_20261102/cosim_layout.h","src/cosim_layout.h")
        z.writestr("src/decoder.c",(smol/"decoder.c").read_text().replace("../../21/kv_policy.h","kv_policy.h"))
        z.write(root/"21/kv_policy.h","src/kv_policy.h")
        catalog=io.StringIO(newline="")
        writer=csv.DictWriter(catalog,fieldnames=list(programs[0]))
        writer.writeheader();writer.writerows(programs)
        z.writestr("live.csv",catalog.getvalue())
        z.write(here/"host30.c","src/host30.c")
        for file in (here/"runtime30.py",here/"live30.py",smol/"infer.py",root/"19/plan30.py"):
            z.write(file,file.name)
        doc={"v19f384cache":"三十层精确共读.md","v17f384cache":"三十层分组共读.md","v15cache":"三十层共读选词.md","v12cache":"三十层双位置.md","v11cache":"三十层完整选词.md","v10cache":"三十层紧凑索引.md","v9cache":"三十层紧凑索引.md","v8cache":"三十层四行八项.md","v7cache":"三十层末层复用.md","v6cache":"三十层可复用推理.md","v5":"三十层十六行交互.md","v2":"三十层联合优化.md","v3fit":"三十层八行交互.md","":"三十层交互.md"}[version]
        z.write(here/doc,"README.md")
        if version in ("v8cache","v9cache","v10cache","v11cache","v12cache","v15cache","v17f384cache","v19f384cache"):
            z.write(base/"gemwhu-final24/four-eight/NEMU/build/riscv64-nemu-interpreter-so","runtime/dot48.so")
        else:z.write(base/"gemwhu-final20/nemu.so","runtime/outer4.so")
        if version in ("v12cache","v15cache","v17f384cache","v19f384cache"):
            z.write(base/"gemwhu-final24/paired-eight/NEMU/build/riscv64-nemu-interpreter-so","runtime/pair48.so")
        if any(x["isa"]=="direct" for x in programs):
            z.write(base/"gemwhu-final24/NEMU/build/riscv64-nemu-interpreter-so","runtime/direct.so")
        z.write(base/"gemwhu-final21/tokenizer.json","tokenizer.json")
        for path in sorted((assets/"tokenizers").rglob("*")):
            if path.is_file() and path.suffix in (".py",".so"):z.write(path,"python/"+str(path.relative_to(assets)))
        z.write(licensed/"licenses/NEMU-LICENSE","licenses/NEMU-LICENSE")
        z.write("/usr/share/common-licenses/Apache-2.0","licenses/Apache-2.0")
    print(out,len(programs),out.stat().st_size,round(time.monotonic()-start,3),resource.getrusage(resource.RUSAGE_SELF).ru_maxrss,flush=True)
if __name__=="__main__":
    version="v19f384cache" if "--v19" in sys.argv else "v17f384cache" if "--v17" in sys.argv else "v15cache" if "--v15" in sys.argv else "v12cache" if "--v12" in sys.argv else "v11cache" if "--v11" in sys.argv else "v10cache" if "--v10" in sys.argv else "v9cache" if "--v9" in sys.argv else "v8cache" if "--v8" in sys.argv else "v7cache" if "--v7" in sys.argv else "v6cache" if "--v6" in sys.argv else "v5" if "--v5" in sys.argv else "v3fit" if "--v3" in sys.argv else "v2" if "--v2" in sys.argv else ""
    paths=[Path(x) for x in sys.argv[1:] if x not in ("--v2","--v3","--v5","--v6","--v7","--v8","--v9","--v10","--v11","--v12","--v15","--v17","--v19")]
    default=here/{"v19f384cache":"GEMwhu_三十层精确共读.zip","v17f384cache":"GEMwhu_三十层分组共读.zip","v15cache":"GEMwhu_三十层共读选词.zip","v12cache":"GEMwhu_三十层双位置.zip","v11cache":"GEMwhu_三十层完整选词.zip","v10cache":"GEMwhu_三十层紧凑索引.zip","v9cache":"GEMwhu_三十层紧凑单组.zip","v8cache":"GEMwhu_三十层四行八项.zip","v7cache":"GEMwhu_三十层末层复用.zip","v6cache":"GEMwhu_三十层可复用推理.zip","v5":"GEMwhu_三十层十六行交互.zip","":"GEMwhu_本机三十层交互.zip","v2":"GEMwhu_三十层联合优化.zip","v3fit":"GEMwhu_三十层八行交互.zip"}[version]
    pack(paths[0] if paths else default,version)
