"""Use the existing llama.cpp executables with the new standalone training code."""
import sys,subprocess as sp
from pathlib import Path
d=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final23")
folder=d/"lean"
sys.path.insert(0,str(folder))
from smol_example import seeds,requests,examples,check
exe=d/"smol-demo-v2/out/smol-dual"
mode=sys.argv[1]
if mode=="collect":
    requests(exe,folder/"small.gguf",[(f"fit{i}","collect",8,text) for i,text in enumerate(seeds)],folder)
    print((folder/"calibration.bin").stat().st_size//612)
else:
    dest=folder/mode
    dest.mkdir(exist_ok=True)
    model=folder/(mode+".gguf")
    holdout=[dict(name=n,text=x.replace("\n"," "),category=n) for n,x in examples]
    check(exe,model,holdout,dest,8)
    with (dest/"cross.csv").open("w") as output:
        sp.run([exe.with_name("smol-top"),model,"bench",d/"smol/general/queries.bin"],stdout=output,check=True)
