"""Hold layout, arithmetic and output order fixed. Vary positions, blocked rows and dot grouping."""
import csv,os,sys,time
from pair22 import folder,src,work,rearrange,run_image,save

def kernel(m,n,u,paired,hint):
    e8="vsetivli zero,16,e8,m1,ta,ma"
    e16="vsetivli zero,8,e16,m1,ta,ma"
    e32="vsetivli zero,4,e32,m1,ta,ma"
    dest=("a4","a5","t5","t6")
    a=[".text",".globl four22","four22:",f"li a6,{216//n}"]
    if m==4:a+=["li t0,3456","add t5,a5,t0","add t6,t5,t0"]
    a+=["1:",e32]+[f"vmv.v.i v{16+k},0" for k in range(m*n)]
    stride=576 if paired else 288
    length=4 if paired else 2
    loads=m//2 if paired else m
    for i in range(loads):a+=[f"addi t{i},a2,{stride*i}"]
    a+=["mv t4,a3","li a7,9","2:"]
    for i in range(loads):
        a+=[f"vl{length}re8.v v{4+length*i},(t{i})",f"addi t{i},t{i},{16*length}"]
    a+=[f"flw ft{i},{36*i}(t4)" for i in range(m)]+["addi t4,t4,4"]
    for block in range(0,n,u):
        a+=[e8]
        for i in range(u):
            if hint:a+=["ori zero,a0,769"]
            a+=["vl4re8.v v0,(a0)","addi a0,a0,64"]
            for j in range(4):
                for p in range(loads):
                    if paired:
                        fn=71+2*(j%2)
                        d=12+m*i+2*p+j//2
                        x=4+4*p+j
                    else:
                        fn=65 if j==0 else 67 if j%2 else 69
                        d=12+m*i+p
                        x=4+2*p+j//2
                    a+=[f".insn r 0x0b,2,{fn},x{d},x{j},x{x}"]
        if paired:
            a+=[e16]+[f"vwadd.vv v{j},v{12+j},v{13+j}" for j in range(0,m*u,2)]
        a+=[e32]
        first,tmp=(0,12) if paired else (12,0)
        for i in range(u):
            a+=[f"vle8.v v{tmp},(a1)","addi a1,a1,4",f"vzext.vf4 v{tmp+1},v{tmp}",
                f"vsll.vi v{tmp+1},v{tmp+1},23"]
            for p in range(m):
                y=16+(block+i)*m+p
                a+=[f"vfmul.vf v{tmp+2},v{tmp+1},ft{p}",
                    f"vfcvt.f.x.v v{tmp+3},v{first+i*m+p}",
                    f"vfmul.vv v{tmp+3},v{tmp+3},v{tmp+2}",
                    f"vfadd.vv v{y},v{y},v{tmp+3}"]
    a+=["addi a7,a7,-1","bnez a7,2b"]
    for i in range(n):
        for p in range(m):
            a+=[f"vse32.v v{16+i*m+p},({dest[p]})",f"addi {dest[p]},{dest[p]},16"]
    a+=["addi a6,a6,-1","bnez a6,1b","ret"]
    return "\n".join(a)+"\n"

def run(doc,m,n,u,paired,hint):
    batch=work/f"batch{doc}"
    mode="split" if paired else "single" if m==1 else "share"
    name=f"g{doc}-{mode}-m{m}-n{n}-u{u}"+("-ahead" if hint else "")
    files=dict(weights=rearrange(n,"packed.bin"),powers=rearrange(n,"scale.bin"),
        activation=batch/"inputs.bin",dx=batch/"scales.bin",expected=batch/"ref.bin")
    row=run_image(doc,mode,n,hint,m,name,files,kernel(m,n,u,paired,hint),["-DMIX22"] if paired else [])
    return dict(width=m,unroll=u,**row)

if __name__=="__main__":
    os.chdir(folder)
    case=sys.argv[1]
    t=time.monotonic()
    with (src/"mx48-batch.csv").open() as f:
        docs=list(dict.fromkeys(r["doc"] for r in csv.DictReader(f)))
    trials=[]
    for m in (1,2,4):
        for n in (4,8,12):
            if n*m>16:continue
            for u in (1,2,4):
                if u*m>4:continue
                for paired in ((False,True) if m!=1 else (False,)):
                    trials.append((m,n,u,paired))
    if case=="full":
        with (src/"group22-tile.csv").open() as f:opts=list(csv.DictReader(f))
        best={}
        for row in opts:
            key=(row["width"],row["mode"])
            if key not in best or int(row["instructions"])<int(best[key]["instructions"]):best[key]=row
        trials=[(int(k),int(v["groups"]),int(v["unroll"]),mode=="split") for (k,mode),v in best.items()]
    rows=[]
    for doc in (docs if case=="full" else docs[:1]):
        for hint in ((False,True) if case=="full" else (True,)):
            for args in trials:
                r=run(doc,*args,hint)
                print(r["name"],r["instructions"],r["weight_reads"],r["ram"],flush=True)
                rows.append(r)
    save("group22-"+case,rows)
    print(round(time.monotonic()-t,3))
