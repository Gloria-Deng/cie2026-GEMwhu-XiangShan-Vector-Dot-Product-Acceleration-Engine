"""Reuse an existing CPU Ninja build and relink a separate library containing two revised graph builders."""
from pathlib import Path
import os,sys,subprocess as sp,shlex,shutil,tempfile
here=Path(__file__).resolve().parent
def relink(group,out):
    build,src=group/"build",group/"source"
    out.mkdir(exist_ok=True,parents=True)
    commands=sp.check_output(["ninja","-t","commands","llama"],text=True,cwd=build).splitlines()
    link=next(x for x in commands if "-soname,libllama.so" in x)
    args=shlex.split(link.split("&&")[1])
    args[args.index("-o")+1]=str(out/"libllama.so.1")
    with tempfile.TemporaryDirectory() as name:
        tmp=Path(name)
        dest=tmp/"src/models"
        dest.mkdir(parents=True)
        files=["gpt2.cpp","gptneox.cpp"]
        for file in files:shutil.copy(src/"src/models"/file,dest/file)
        sp.run(["git","apply",here/"hidden-other.patch"],cwd=tmp,check=True)
        for i,part in enumerate(args):
            if "/Unity/" not in part or not part.endswith(".cxx.o"):continue
            unity=(build/part).with_suffix("")
            before=after=unity.read_text()
            for file in files:after=after.replace(str(src/"src/models"/file),str(dest/file))
            if before==after:continue
            flags=shlex.split(next(x for x in commands if x.endswith(" -c "+str(unity))))
            if flags[0]=="ccache":flags=flags[1:]
            flags=flags[:flags.index("-MD")]
            modified=tmp/unity.name
            modified.write_text(after)
            obj=tmp/(unity.name+".o")
            sp.run(flags+["-I",src/"src/models","-c",modified,"-o",obj],cwd=build,check=True)
            args[i]=str(obj)
            print("compiled",part,flush=True)
        sp.run(args,cwd=build,check=True)
    so=out/"libllama.so"
    if not so.exists():so.symlink_to("libllama.so.1")
    print(so.resolve(),so.stat().st_size)
if __name__=="__main__":relink(*(Path(a).resolve() for a in sys.argv[1:3]))
