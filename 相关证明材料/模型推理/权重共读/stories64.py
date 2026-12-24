"""Build new 64 + 64 programs, compare free-running target IDs with the independent reference."""
from pathlib import Path
import csv,subprocess,sys,os
from concurrent.futures import ThreadPoolExecutor
here=Path(__file__).resolve().parent
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")
def read(p):
    with p.open() as f:return list(csv.DictReader(f))
def build(row):
    mode=sys.argv[1]
    flags={"history":["--pack-input","--value-rvv","three","--history20"],"reuse":["--share-qkv"],"allstripe":["--stripe-qkv"],"original":["--dense-four","--stream-vocab","--tokens-only","--vocab-aligned"],"tiny":["--small-table"]}
    flags["combined"]=flags["history"]+["--vector-norm","--vector-aux"]
    flags["tile"]=flags["combined"]+["--tile20"]
    flags["soft"]=flags["tile"]+["--soft20"]
    flags["dict17"]=flags["soft"]+["--identical17"]
    flags["radius17"]=flags["soft"]+["--radius17"]
    flags["ellipsoid"]=flags["soft"]+["--ellipsoid17",str(root.parent/"gemwhu-final17/ellipsoid.npz")]
    flags["prefix160"]=flags["soft"]+["--ellipsoid17",str(root.parent/"gemwhu-final17/prefix160.npz")]
    name="stories64-"+mode+"-"+row["document"]
    folder=root/name
    target=root/(name+"-verified")
    if mode in ("history","combined","tile","soft","dict17","radius17","ellipsoid","prefix160") and (root/"ccache-tools/riscv-none-elf-gcc").exists():
        flags[mode].extend(["--prefix",str(root/"ccache-tools/riscv-none-elf-")])
    if not (folder/"programs.csv").exists():
        subprocess.run(["bash",here/"build_model.sh",row["prompt"].replace(" ",","),"64",name,*flags[mode]],check=True)
    if not (target/"execution.csv").exists():
        subprocess.run(["bash",here/"verify_model.sh",name],check=True)
    meta=read(folder/"programs.csv")[0]
    result=read(target/"execution.csv")[0]
    ids=(target/"generated.txt").read_text().splitlines()[1].split("=")[1].replace(","," ")
    if ids!=row["generated"] or (folder/"prompt.txt").read_text().strip().replace(","," ")!=row["prompt"]:raise ValueError(name)
    report=(target/"f32_dot.txt").read_text()
    if "IMAGE PASS pc="+meta["ok_pc"] not in report:raise ValueError(name)
    return dict(document=row["document"],mode=mode,prompt=result["prompt_tokens"],generated=result["new_tokens"],
        instructions=result["nemu_instructions"],ram=meta["ram_bytes"],context=meta["context"],ok_pc=meta["ok_pc"],tokens=ids)
if __name__=="__main__":
    os.environ["CCACHE_DIR"]=str(root/"ccache")
    cases=read(here.parent/"18/copy-stories.csv")
    with ThreadPoolExecutor(2) as pool,(here/("stories64-"+sys.argv[1]+".csv")).open("w",newline="") as out:
        for i,r in enumerate(pool.map(build,cases)):
            if not i:
                w=csv.DictWriter(out,fieldnames=r)
                w.writeheader()
            w.writerow(r)
            out.flush()
            print(r["document"],r["instructions"],flush=True)
