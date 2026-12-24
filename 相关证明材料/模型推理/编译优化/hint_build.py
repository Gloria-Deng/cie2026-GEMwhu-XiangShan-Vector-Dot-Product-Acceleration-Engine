"""Apply the optional patch to one copy of the GGML C translation unit, link a separate library."""
from pathlib import Path
import subprocess,shlex,shutil,re
here=Path(__file__).resolve().parent
import sys
noslp="--noslp" in sys.argv
group=noslp or "--group" in sys.argv
out=Path("../rv-noslp" if noslp else "../rv-group" if group else "../rv-hint").resolve()
lib=out/"bin"
lib.mkdir(exist_ok=True,parents=True)
source=Path("../rvv-tree/ggml/src/ggml-cpu/ggml-cpu.c")
tmp=out/"ggml-cpu.c"
shutil.copyfile(source,tmp)
subprocess.run(["patch","-F0",tmp,"-i",here/"rvv-prefetch.patch"],check=True)
cmds=subprocess.check_output(["ninja","-t","commands","ggml-cpu"],text=True).splitlines()
cc=shlex.split(next(c for c in cmds if c.endswith("/ggml-cpu.c")))
obj=cc[cc.index("-o")+1]
linked=shlex.split(next(c for c in cmds if obj in c and " -shared " in c).split(" && ")[1])
newobj=str(out/"hint.o")
for flag in ("-MT","-MF","-o"):
    cc[cc.index(flag)+1]=newobj+(".d" if flag=="-MF" else "")
cc[-1]=str(tmp)
cc=["-march=rv64gcv_zicbop" if x=="-march=rv64gcv" else x for x in cc]
subprocess.run(cc,check=True)
asm=subprocess.check_output(["riscv64-unknown-elf-objdump","-d",newobj],text=True)
prefetch=[line for line in asm.splitlines() if re.search(r"ori\s+zero,\w+,\d+|prefetch\.r",line)]
(out/"hint.asm").write_text("\n".join(prefetch))
print(len(prefetch),"hint encodings",flush=True)
if group:
    kernel=out/"quants.c"
    shutil.copyfile("quants-explicit.c",kernel)
    subprocess.run(["patch","-F0",kernel,"-i",here/"rvv-group.patch"],check=True)
    args=shlex.split(next(c for c in cmds if c.endswith("/quants-explicit.c")))
    target=str(out/"quants.o")
    linked[linked.index(args[args.index("-o")+1])]=target
    for flag in ("-MT","-MF","-o"):
        args[args.index(flag)+1]=target+(".d" if flag=="-MF" else "")
    args[-1]=str(kernel)
    if noslp:
        from split_rvv import split
        four=split(kernel)
        four_obj=str(out/"q8-four.o")
        other=[x.replace(target,four_obj) for x in args[:-1]]
        subprocess.run([*other,"-fno-slp-vectorize",str(four)],check=True)
        linked.insert(linked.index(target),four_obj)
    subprocess.run(args,check=True)
linked[linked.index(obj)]=newobj
linked[linked.index("-o")+1]=str(lib/"libggml-cpu.so.1")
subprocess.run(linked,check=True)
for n in ("libggml.so.1","libggml-base.so.1"):
    shutil.copyfile(Path("bin")/n,lib/n)
