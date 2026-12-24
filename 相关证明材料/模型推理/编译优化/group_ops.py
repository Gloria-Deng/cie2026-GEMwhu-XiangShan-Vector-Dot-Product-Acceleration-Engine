"""Compare scheduling of independent RVV products before changing any GGML library."""
from pathlib import Path
import subprocess,re,csv,sys
here=Path(__file__).resolve().parent
src=Path("rv-shared/quants-explicit.c").read_text()
name="ggml_vec_dot_q8_0_q8_0_4rows"
start=src.index("        for (int j = 0; j < 4; ++j) {",src.index("void "+name+"("))
end=src.index("        }",start)+9
body=src[start:end].splitlines()[1:-1]
def line(i,j):
    return re.sub(r"\b(x|w|p|t)\b",lambda m:m[0]+str(j),body[i].replace("j",str(j)).replace("            ","        ",1))
out=Path("group-ops")
out.mkdir(exist_ok=True)
variants={"pair":2,"group":4}
for mode,n in variants.items():
    code=[]
    for k in range(0,4,n):
        for stage in ([0,1,2],[3],[4]):
            for j in range(k,k+n):
                for i in stage:code.append(line(i,j))
    (out/(mode+".c")).write_text(src[:start]+"\n".join(code)+src[end:])
if "--report" in sys.argv:
    stats=[]
    for mode in ["four_hint",*variants]:
        asm=subprocess.check_output(["riscv64-unknown-elf-objdump","-d","--disassemble="+name,"timed256/"+mode+".elf"],text=True)
        (out/(mode+".asm")).write_text(asm)
        ops=re.findall(r"^ +[a-f0-9]+:\s+[a-f0-9]+\s+(\S+)",asm,re.M)
        stats.append(dict(mode=mode,static=len(ops),vset=sum(x.startswith("vset") for x in ops),mul=ops.count("vwmul.vv"),reduce=ops.count("vwredsum.vs")))
        print(stats[-1])
    with (here/"group_ops.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=stats[0])
        w.writeheader()
        w.writerows(stats)
