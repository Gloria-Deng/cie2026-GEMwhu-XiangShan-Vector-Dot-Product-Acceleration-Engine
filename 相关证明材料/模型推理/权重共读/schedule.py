"""Give each request a contiguous KV interval. Its growing end can reuse a finished neighbor."""
import sys
from pathlib import Path
from itertools import permutations
root=((Path(__file__).resolve().parents[2]/"模型推理/输入")/"推理镜像")
stories=["opening14","dialogue78","ending106","near_limit121"]
prompts=[(root/("stream-"+s+"-dense-four")/"prompt.txt").read_text().strip() for s in stories]
lengths=[len(x.split(",")) for x in prompts]
limits=[16,12,8,8]
def layout(order):
    start=[0]*4
    for p,j in enumerate(order):
        start[j]=max((start[i]+lengths[i]+min(limits[i],limits[j])-1 for i in order[:p]),default=0)
    return max(a+b+c-1 for a,b,c in zip(start,lengths,limits)),start
slots,bases=min(layout(o) for o in permutations(range(4)))
for step in range(max(limits)):
    used=set()
    for a,b,c in zip(bases,lengths,limits):
        if step>=c:continue
        span=set(range(a,a+b+step))
        if used&span or max(span)>=slots:raise ValueError(step)
        used.update(span)
def fmt(values):return "{"+",".join(map(str,values))+"}"
folder=root/sys.argv[1]
folder.mkdir(exist_ok=True)
(folder/"requests20.h").write_text(f"""#define SLOTS20 {slots}
static const unsigned short prompts20[4][128]={fmt(["{"+x+"}" for x in prompts])};
static const int prompt_len20[]={fmt(lengths)},limit20[]={fmt(limits)},offset20[]={fmt(bases)};
_Static_assert(CONTEXT>=128,"full position table");
""")
print(lengths,limits,bases,slots)
