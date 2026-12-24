"""One copy of the projection per two positions. Split only row groups with a possible signed overflow."""
import csv,os,re,sys,time,resource,struct
import numpy as np
from pathlib import Path
from mx48_rv import prefix,apps,run,src,work,base,data,runtime,program as single

folder=data/"pair22"
library=folder/"NEMU/build/riscv64-nemu-interpreter-so"
modes=("serial","share","q4pair","split","rare")

def rearrange(n,source):
    a=np.fromfile(work/source,"u1").reshape(-1,n,9,4 if source in ("exp.bin","scale.bin") else 128 if source=="both.bin" else 64)
    b=a.transpose(0,2,1,3)
    dest=folder/(str(n)+"-"+source)
    if not dest.exists():b.tofile(dest)
    if not np.array_equal(b,np.fromfile(dest,"u1").reshape(b.shape)):raise ValueError(source)
    return dest

def limits(n):
    w=np.fromfile(data/"tuned/rv-expanded.bin","i1").reshape(216,4,9,32)
    bounds=abs(w.astype("i4")).sum(-1)*128
    bad=bounds.max(1)>=32768
    pairs=np.argwhere(bad)
    if len(pairs)!=1:raise ValueError("This example specializes the one exceptional group in this tensor")
    g,b=map(int,pairs[0])
    other=int(bounds.transpose(0,2,1)[~bad].max())
    split=abs(w[g,:,b].astype("i4")).reshape(4,2,-1).sum(-1)*128
    if split.max()>=32768:raise ValueError("split")
    offset=((g//n)*9*n+b*n+g%n)*64
    return g,b,offset,dict(group=g,block=b,peak=int(bounds.max()),other=other,half=int(split.max()))

def assembly(mode,n,hint):
    if mode=="serial":return single(True,hint,False,True)
    g,b,offset,_=limits(n)
    two=mode!="share"
    q4=mode=="q4pair"
    a=[".text",".global four22","four22:",f"li a6,{216//n}"]
    if mode=="rare":a+=[f"li t6,{offset}","add t6,t6,a0"]
    e8="vsetivli zero,16,e8,m1,ta,ma"
    e16="vsetivli zero,8,e16,m1,ta,ma"
    e32="vsetivli zero,4,e32,m1,ta,ma"
    def dot(fn,d,w,x):return f".insn r 0x0b,2,{fn},x{d},x{w},x{x}"
    def compute(split):
        if not two:
            out=[]
            for j in range(4):
                for p in range(2):out+=[dot(65 if not j else 67 if j%2 else 69,8+p,j,4+j//2+2*p)]
            return out
        out=[]
        if q4:
            for k in range(2):
                if k:out+=["addi a0,a0,64","vl4re8.v v0,(a0)"]
                for j in range(4):out+=[dot(55 if not j else 57,12+k,j,4+j)]
        else:
            for j in range(4):out+=[dot(71 if j==0 or (split and j==2) else 73,12+int(split and j>=2),j,4+j)]
        out+=[e16,"vwadd.vv v8,v12,v13" if q4 or split else "vwadd.vx v8,v12,zero"]
        return out
    a+=["1:",e32]+[f"vmv.v.i v{16+k},0" for k in range(2*n)]
    a+=["li a7,9","mv t0,a2","mv t1,a3","2:"]
    if two:a+=["vl4re8.v v4,(t0)","addi t0,t0,64"]
    else:a+=["vl2re8.v v4,(t0)","addi t2,t0,288","vl2re8.v v6,(t2)","addi t0,t0,32"]
    a+=["flw ft0,0(t1)","flw ft1,36(t1)","addi t1,t1,4"]
    for i in range(n):
        if hint:a+=["ori zero,a0,769"]+(["ori zero,a0,833"] if q4 else [])
        a+=["vl4re8.v v0,(a0)",e8]
        if mode=="rare" and i==g%n:
            a+=["beq a0,t6,3f"]+compute(False)+["j 4f","3:"]+compute(True)+["4:"]
        else:a+=compute(mode=="split")
        a+=["addi a0,a0,64",e32,"vle8.v v10,(a1)","addi a1,a1,4","vzext.vf4 v11,v10",
            "vadd.vi v11,v11,-1","vsll.vi v11,v11,23"]
        for p in range(2):
            dest=16+2*i+p
            a+=[f"vfmul.vf v14,v11,ft{p}",f"vfcvt.f.x.v v15,v{8+p}","vfmul.vv v15,v15,v14",
                f"vfadd.vv v{dest},v{dest},v15"]
    a+=["addi a7,a7,-1","bnez a7,2b"]
    for i in range(n):
        for p in range(2):a+=[f"vse32.v v{16+2*i+p},(a{4+p})",f"addi a{4+p},a{4+p},16"]
    a+=["addi a6,a6,-1","bnez a6,1b","ret"]
    return "\n".join(a)+"\n"

def execute(doc,mode,n,hint,rtl=False):
    batch=work/f"batch{doc}"
    width=1 if mode=="serial" else 2
    n=1 if width==1 else n
    name=f"p{doc}-{mode}-{n}"+("-ahead" if hint else "")
    files=dict(weights=rearrange(n,"both.bin" if mode=="q4pair" else "packed.bin"),powers=rearrange(n,"exp.bin"),
               activation=batch/"inputs.bin",dx=batch/"scales.bin",expected=batch/"ref.bin")
    flags=["-DMIX22"] if mode in ("q4pair","rare","split") else []
    return run_image(doc,mode,n,hint,width,name,files,assembly(mode,n,hint),flags)


def run_image(doc,mode,n,hint,width,name,files,program,flags):
    asm=program+'.section .weights,"a",@progbits\n'
    for k,v in files.items():asm+=f'.global {k}\n.balign 64\n{k}: .incbin "{v}"\n'
    Path(name+".S").write_text(asm)
    run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-tree-vectorize","-ffp-contract=off","-Wl,--no-relax",f"-DWIDTH22={width}",*flags,
        "-T",apps/"q8_gemv/transformer_layer/link.ld",src/"pair22.c",name+".S","-o",name+".elf")
    run(prefix+"objcopy","-O","binary",name+".elf",name+".image")
    s={k:int(a,16) for a,t,k in (line.split() for line in run(prefix+"nm",name+".elf").splitlines() if len(line.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=hex(s["_compact_stack_top"])
    report=run(runtime/"run_image",library,name+".image",hex(s["done22"]),hex(s["bad22"]),"0","3000000",
               hex(s["output"]),"13824",name+".out")
    if Path(name+".out").read_bytes()!=files["expected"].read_bytes():raise ValueError(name)
    weight=sum(files[k].stat().st_size for k in ("weights","powers"))
    return dict(doc=doc,positions=4,mode=mode,groups=n,preload=768*int(hint),matched=3456,
                weights=weight,weight_reads=weight*(4//width),scale_ops=7776*4,
                split_groups=2 if mode=="rare" else 3888 if mode in ("split","q4pair") else 0,
                pair_dots=31104 if mode=="q4pair" else 15552 if mode in ("rare","split") else 0,
                single_dots=31104 if mode in ("serial","share","single") else 0,
                instructions=int(re.search(r"instructions=(\d+)",report)[1]),
                image=Path(name+".image").stat().st_size,ram=s["_compact_stack_top"]-0x80000000,
                stack=int(re.search(r"low=.* bytes=(\d+)",report)[1]),name=name)

def save(name,rows):
    with (src/(name+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)

if __name__=="__main__":
    t=time.monotonic()
    os.chdir(folder)
    case=sys.argv[1]
    save("pair22-bound",[limits(n)[3] for n in (8,)])
    rows=[]
    with (src/"mx48-batch.csv").open() as f:docs=list(dict.fromkeys(r["doc"] for r in csv.DictReader(f)))
    for doc in (docs if case=="full" else docs[:1]):
        for hint in ((False,True) if case=="full" else (True,)):
            for mode in modes:
                for n in ((2,4,8) if mode!="serial" and case=="tile" else (8,)):
                    row=execute(doc,mode,n,hint)
                    print(row["name"],row["instructions"],row["weight_reads"],row["ram"],flush=True)
                    rows.append(row)
    save("pair22-"+case,rows)
    print("seconds",time.monotonic()-t,"peak",resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
