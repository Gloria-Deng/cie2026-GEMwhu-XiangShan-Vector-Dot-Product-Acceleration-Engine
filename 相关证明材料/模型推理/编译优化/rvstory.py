from pathlib import Path
import csv,subprocess,re
src=Path(__file__).resolve().parent
import os,sys
variant='cmake' if '--cmake' in sys.argv else 'noslp' if '--noslp' in sys.argv else 'group' if '--group' in sys.argv else 'hint'
hint='--'+variant in sys.argv
base=Path.cwd()
model=(base/"../gemwhu-final22/stories15M-q8_0.gguf").resolve()
(base/"rv-eval").mkdir(exist_ok=True)
os.chdir(base/"rv-eval")
records=[]
for k,prompt in enumerate(["Once upon a time","The little bird","One day a girl"],1):
    def load(path):
        return [(r["token"],r["score"]) for r in csv.DictReader(x for x in path.open() if not x.startswith("#"))]
    if hint:
        values=Path(f"rv{k}.bin").read_bytes()
        ref=load(Path(f"rv-original-{k}.csv"))
    for build in (["rv-"+variant] if hint else ["rv-original","rv-shared"]):
        out=Path(f"{build}-{k}.csv")
        cmd=["../rv/usr/bin/qemu-riscv64-static","-cpu","rv64,v=true,vlen=128,vext_spec=v1.0",
             "-L","../rv/usr/riscv64-linux-gnu","-E",f"LD_LIBRARY_PATH=../{build}/bin:../rv-shared/bin"]
        if k==1: cmd.append("-strace")
        with out.open("w") as f,Path(build+f"-{k}.txt").open("w") as err:
            subprocess.run([*cmd,"../rv-story",model,"full",prompt,"32"],check=True,stdout=f,stderr=err)
        if k==1:
            log=Path(build+"-1.txt").read_text()
            if not re.search(f'openat.*"../{build}/bin/libggml-cpu.so[^"]*".* = [0-9]+',log):raise ValueError(build)
        info=load(out)
        scores=Path("scores.bin").read_bytes()
        if len(scores)!=len(info)*128000:raise ValueError(build)
        if build=="rv-original":
            Path(f"rv{k}.bin").write_bytes(scores)
            ref=info
            values=scores
        else:
            if info!=ref or values!=scores: raise ValueError((k,info,ref))
            host=load(src/f"plain{k}.csv")
            row=dict(prompt=prompt,steps=len(info),equal_rvv_scores=len(scores)//4,host_token_matches=sum(x[0]==y[0] for x,y in zip(info,host)),tokens=" ".join(x[0] for x in info))
            print(row,flush=True)
            records.append(row)
with (src/(variant+"-story.csv" if hint else "rvstory.csv")).open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=list(records[0]))
    w.writeheader()
    w.writerows(records)
