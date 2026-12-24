"""Attribute the exact dynamic instruction difference between two linked opening programs."""
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor
import tempfile,subprocess,re,struct,bisect
from stripe_compare import read,write,here,work
src=here.parents[1]/"赛题工程"
raw=(src/"nemu/cosim/run_image.c").read_text().split("  for(unsigned long long i=0;")[0]+"""
    static uint64_t counts[32768];
    for(unsigned long long i=0;i<limit;i++) {
        counts[(pc-0x80000000)/2]++;
        step(1);
        reg(blob,0);
        memcpy(&pc,blob+OFF_PC,8);
        if(pc==ok){
            FILE *out=fopen(argv[9],"wb");
            fwrite(counts,sizeof(counts),1,out);
            fclose(out);
            return 0;
        }
        if(pc==bad)return 1;
    }
    return 7;
}
"""
def profile(mode):
    folder=work/(mode+"-opening14")
    count=int(read(work/(folder.name+"-verified")/"execution.csv")[0]["nemu_instructions"])
    meta=read(folder/"programs.csv")[0]
    out=folder/"dynamic.bin"
    subprocess.run([runner,work/"nemu.so",folder/meta["image"],meta["ok_pc"],meta["bad_pc"],"0",str(count),"0","0",out],check=True)
    hist=struct.unpack("<32768Q",out.read_bytes())
    symbols=subprocess.check_output(["riscv64-unknown-elf-nm","-n",folder/"f32_dot.elf"],text=True)
    funcs={int(a,16):k for a,k in re.findall(r"^([0-9a-f]+) [tT] (\S+)",symbols,re.M)}
    bounds=sorted(funcs)
    sums={}
    bypc=[]
    inst=subprocess.check_output(["riscv64-unknown-elf-objdump","-d",folder/"f32_dot.elf"],text=True)
    for pc,op in re.findall(r"^\s*([0-9a-f]+):\s+[0-9a-f]+\s+([^\n]+)",inst,re.M):
        addr=int(pc,16)
        i=(addr-0x80000000)//2
        if not 0<=i<len(hist) or not hist[i]:continue
        func=funcs[bounds[bisect.bisect_right(bounds,addr)-1]]
        sums[func]=sums.get(func,0)+hist[i]
        bypc.append(dict(pc=pc,func=func,instructions=hist[i],op=op))
    if sum(sums.values())!=count:raise ValueError(mode,sum(sums.values()),count)
    write(folder/"counts.csv",bypc)
    return sums
with tempfile.TemporaryDirectory() as d,ThreadPoolExecutor(2) as pool:
    runner=Path(d)/"count"
    subprocess.run(["gcc","-O3","-I",src/"results/vdot_full_core_20261102","-x","c","-","-ldl","-o",runner],input=raw,text=True,check=True)
    a,b=pool.map(profile,("reuse","direct"))
    data=[dict(function=k,reuse=a.get(k,0),direct=b.get(k,0),difference=b.get(k,0)-a.get(k,0)) for k in sorted(set(a)|set(b))]
    write(here/"direct-cost.csv",data)
    for r in data:
        if r["difference"]:print(*r.values())
