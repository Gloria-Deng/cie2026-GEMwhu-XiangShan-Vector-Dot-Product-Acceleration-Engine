"""Relink only the Qwen2 model graph using the installed CPU build. Leave every original object in place."""
from pathlib import Path
import os,shutil,subprocess as sp,shlex
base=Path(os.environ.get("GEMWHU_ASSETS",str((Path(__file__).resolve().parents[2]/"本机依赖"))))
work=base/"gemwhu-final27/transfer/qwen25"
root=base/"gemwhu-final23/smol-demo-v2/out"
build=root/"build"
src=root/"source"
patch=Path(__file__).resolve().parents[1]/"23/hidden-qwen25.patch"
loc=work/"hidden"
lib=loc/"libllama.so.1"
rel=Path("src/models/qwen2.cpp")
(loc/rel).parent.mkdir(parents=True,exist_ok=True)
shutil.copyfile(src/rel,loc/rel)
sp.run(["git","apply",patch],cwd=loc,check=True)
os.chdir(build)
lines=sp.check_output(["ninja","-t","commands","bin/libllama.so.1.0.0"],text=True).splitlines()
unity,=[p for p in Path("src/CMakeFiles/llama.dir/Unity").glob("*.cxx") if str(src/rel) in p.read_text()]
unit=loc/unity.name
unit.write_text(unity.read_text().replace(str(src/rel),str(loc/rel)))
obj=loc/"qwen2.o"
prior=str(unity)+".o"
command,=[shlex.split(line) for line in lines if " -c " in line and prior in line]
if command[0]=="ccache":command=command[1:]
sp.run(command[:command.index("-MD")]+["-I"+str((src/rel).parent),"-c",unit,"-o",obj],check=True)
link=shlex.split(lines[-1].strip())[2:-2]
link[link.index(prior)]=obj
link[link.index("-o")+1]=lib
sp.run(link,check=True)
print(unity.name,lib.name,lib.stat().st_size)
