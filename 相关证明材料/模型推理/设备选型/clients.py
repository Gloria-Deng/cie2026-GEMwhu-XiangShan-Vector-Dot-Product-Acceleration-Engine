"""Record both four-request programs using the same ELF inspection as single requests."""
from inventory import read,scan,work,here
import csv,sys,re
original=next(x for x in read(here/"programs.csv") if x["kind"]=="full")
entries=[]
for width in [1,4]:
    root=work/f"requests-{width}-{sys.argv[1]}"
    program=read(root/"programs.csv")[0]
    size=(root/program["image"]).stat().st_size
    build=(root/"requests20.h").read_text().splitlines()
    start=int(build[0].split()[-1])
    lengths,limits,bases=[list(map(int,z.split(","))) for z in re.findall(r"\{([0-9,]+)\}",build[2])]
    separate=sum(x+y-1 for x,y in zip(lengths,limits))
    entries.append(dict(kind="serial4" if width==1 else "shared4",limit=width,folder=root.name,
        image=program["image"],extensions=scan(root/"f32_dot.elf"),gguf=original["gguf"],quality=original["quality"],
        context=program["context"],slots=start,ram=program["ram_bytes"],image_bytes=size,
        naive=int(program["ram_bytes"])+(separate-start)*13824))
suffix="" if sys.argv[1]=="start" else "-"+sys.argv[1]
with (here/("clients"+suffix+".csv")).open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=list(entries[0]))
    w.writeheader()
    w.writerows(entries)
with (here/"slots.csv").open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("step client base prompt limit reserved".split())
    for t in range(max(limits)):
        for j,(p,l,b) in enumerate(zip(lengths,limits,bases)):
            w.writerow([t,j,b,p,l,p+t if t<l else 0])
