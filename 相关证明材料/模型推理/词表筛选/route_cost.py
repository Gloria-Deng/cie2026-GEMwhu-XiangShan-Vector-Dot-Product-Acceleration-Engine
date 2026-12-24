"""Measure both exact prefix widths on the calibration set, before fitting a width selector."""
import os,time,resource,struct,sys
from pathlib import Path
from twin_rv import parent,program,capture,kernel,flags,src,read,save,lib

def execute(n):
    if n==384:
        from reload384 import execute as replay,compare
        replay("train")
        compare("train","reload")
        return
    folder=parent/f"linear48-weave4-f{n}-tail64"
    os.chdir(folder)
    samples=read("route17-training")
    tag="route17-f"+str(n)
    raw=(parent/"routes/train.x").read_bytes()
    t=time.monotonic()
    Path(tag+".width").write_bytes(bytes([2,0])*(len(samples)//2))
    def code(name):
        return program(name,prefix=n,masked=True)+kernel(columns=n,thirds=True)+f'\n.section .rodata\n.global widths17\nwidths17: .incbin "{tag}.width"\n'
    ins,starts,_=capture(tag,range(len(samples)),samples,raw,layout=folder.name,program=code,library=lib,
                         defines=flags(folder,n,True)+(f"-DPREFIX48={n}",))
    rows=[]
    for i,(gold,v) in enumerate(zip(samples,struct.iter_unpack("<6I",Path(tag+".out").read_bytes()),strict=True)):
        token,bits,seeds,last,middle,exact=v
        if (token,bits)!=(int(gold["token"]),int(gold["bits"])):raise ValueError((i,gold,v))
        shared=seeds>>8
        volume=580*648+(1-shared)*49152*(n//2+8)+middle*72+last*(40 if n==512 else 36)+exact*648
        rows.append(dict(position=i,text=gold["text"],width=2 if i%2==0 else 0,shared=shared,token=token,bits=bits,
                         seeds=seeds&255,second=last,third=middle,exact=exact,instructions=starts[i+1]-starts[i],data=volume))
    if ins!=sum(r["instructions"] for r in rows):raise ValueError(ins)
    save(src/(tag+"-positions.csv"),rows)
    stats=dict(columns=n,positions=len(rows),shared=sum(r["shared"] for r in rows),instructions=ins,
               data=sum(r["data"] for r in rows),seconds=round(time.monotonic()-t,3),
               peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    print(stats,flush=True)
    save(src/(tag+".csv"),[stats])

if __name__=="__main__":execute(int(sys.argv[1]))
