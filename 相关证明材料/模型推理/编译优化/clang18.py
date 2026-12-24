"""Make the assembler-default tu,mu explicit in the separate Clang 18 build."""
from pathlib import Path
from difflib import unified_diff
import re,sys
base=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final23")
source,build=sys.argv[1:]
rel="ggml/src/ggml-cpu/arch/riscv/quants.c"
p=base/source/rel
s=p.read_text()
t,n=re.subn(r'("vseti?vli\s+[^"\n]+,\s*m[f]?[1248])(?=\s*\\n)',r'\1, tu, mu',s)
print("Explicit policies",n)
if source=="clean":
    Path(__file__).with_name("clang-policy.patch").write_text("".join(unified_diff(s.splitlines(True),t.splitlines(True),"a/"+rel,"b/"+rel)))
folder=base/build
q=folder/"quants-explicit.c"
q.write_text(t)
f=folder/"build.ninja"
data=f.read_text()
old=str(p)
if old in data:
    data=data.replace(old,str(q))
    block=data.index("build ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/riscv/quants.c.o:")
    k=data.index("  FLAGS = ",block)+len("  FLAGS = ")
    f.write_text(data[:k]+"-iquote "+str(p.parent)+" "+data[k:])
