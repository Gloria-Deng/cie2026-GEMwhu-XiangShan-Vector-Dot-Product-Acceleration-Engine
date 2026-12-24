"""Keep every layer boundary and KV element from a full host pass; execute the same input in pieces."""
import os,sys,struct,subprocess as sp,re,shutil,csv,resource,time,argparse
from pathlib import Path
from execute import here,home,src,general,runner,prefix,run,step_size,kv_size,program,base
from legacy import unpack
from four import dot

folder=home/"block32"
work=folder/"parts"
words=576*4
layer_kv=192*2*4
blocks_per_layer=110592
legacy=home.parent/"nemu.so"
def prepare(n):
    ids=list(map(int,(home/"heldout.ids").read_text().splitlines()[0].split()[1:1+n]))
    run("gcc","-O3","-march=native","-ffp-contract=off","-fno-math-errno","-DHOST","-DCAPTURE_STATE",
        here/"decoder.c","-o",work/"record","-lm")
    text=sp.check_output([work/"record",str(n),work/"full.bin",work/"state.bin"],cwd=folder,
                         input=" ".join(map(str,ids))+"\n",text=True)
    (work/"full.txt").write_text(text)
    print(text.strip(),flush=True)
    (work/"head.inc").write_text((src/"late.c").read_text().split("int run17(void)")[0])

def cut(path,off,n):
    with path.open("rb") as f:
        f.seek(off)
        val=f.read(n)
    if len(val)!=n:raise ValueError(path)
    return val

def build(first,last,pos,use_direct):
    t0=time.monotonic()
    name="smol-"+(f"layers-{first:02d}-{last-1:02d}" if first<30 else "head")
    if use_direct:name+="-direct"
    state=cut(work/"state.bin",pos*31*words,31*words)
    complete=(work/"full.bin").read_bytes()
    row=complete[pos*step_size:(pos+1)*step_size]
    before=(pos+1)*step_size
    cache=complete[before:]
    data={"initial":state[first*words:(first+1)*words],"norms":folder/"norm.bin"}
    if first==0 or first==30:
        data.update(q8q=general/"q8.q",q8d=general/"q8.d")
    if first==0:data["prompts"]=row[:4]
    if first==30:
        data.update(expected20=row[4:12],last_input=row[28:640],basisq=general/"basis.q",basisd=general/"basis.d",parameters=general/"parameters")
        for k in ("head","part","end"):
            data[k+"q"]=general/(k+".q")
            data[k+"m"]=general/(k+".meta")
        asm=program()
    else:
        def kv(p):return cache[p*kv_size+first*layer_kv:p*kv_size+last*layer_kv]
        data.update(expected_state=state[last*words:(last+1)*words],prior=b"".join(kv(p) for p in range(pos)),
                    expected_kv=kv(pos),angles=home/"phase.bin",scales4=folder/"scale.bin")
        for sym,fn,z in [("matrix4","code",16),("index4","index",2)]:
            data[sym]=cut(folder/(fn+".bin"),first*blocks_per_layer*z,(last-first)*blocks_per_layer*z)
        kernel=dot if use_direct else unpack
        asm=kernel(18)+kernel(48)
    return link(name,first,last,pos,row,asm,data,use_direct,t0)
def link(name,first,last,pos,row,asm,data,use_direct,t0,options=(),backend=None):
    asm+='\n.section .weights,"aw",@nobits\n'
    for k,v in data.items():
        size=len(v) if isinstance(v,bytes) else v.stat().st_size
        asm+=f".global {k}\n.balign 64\n{k}: .space {size}\n"
    Path(name+".S").write_text(asm)
    run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-tree-vectorize","-ffp-contract=off","-fno-math-errno","-Wl,--no-relax","-I",work,
        "-T",here/"decoder.ld","-DCOUNT=1","-DPARTITION",*options,f"-DFIRST={first}",f"-DLAST={last}",f"-DPOSITION={pos}",
        here/"decoder.c",name+".S","-o",name+".elf")
    run(prefix+"objcopy","-O","binary",name+".elf",name+".bin")
    syms={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",name+".elf").splitlines() if len(line.split())==3)}
    image=Path(name+".bin")
    with image.open("r+b") as f:
        for k,v in data.items():
            f.seek(int(syms[k],16)-0x80000000)
            if isinstance(v,bytes):f.write(v)
            else:
                with v.open("rb") as inp:shutil.copyfileobj(inp,f,1024*1024)
    os.environ["VDOT_IMAGE_STACK_TOP"]=syms["_compact_stack_top"]
    os.environ["BALANCE_PC"]="0"
    lib=base/"gemwhu-final24/NEMU/build/riscv64-nemu-interpreter-so" if use_direct else legacy
    if backend is not None:lib=backend
    reply=sp.run([runner,lib,image,syms["done17"],syms["bad17"],"0","13000000"],text=True,stdout=sp.PIPE,stderr=sp.STDOUT)
    if reply.returncode:print(reply.stdout[-730:]);reply.check_returncode()
    used=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss
    return dict(name=name,position=pos,input=struct.unpack_from("<I",row)[0],start=first,end_exclusive=last,
        state_floats=576*(first<30),kv_floats=384*(last-first),instructions=re.search(r"instructions=(\d+)",reply.stdout)[1],
        stack=re.search(r"bytes=(\d+)",reply.stdout)[1],ok_pc=syms["done17"],bad_pc=syms["bad17"],
        bytes=image.stat().st_size,ram=int(syms["_compact_stack_top"],16)-0x80000000,
        seconds=round(time.monotonic()-t0,3),peak_kib=used)

if __name__=="__main__":
    ap=argparse.ArgumentParser()
    ap.add_argument("--first",nargs="+",type=int)
    ap.add_argument("--direct",action="store_true")
    ap.add_argument("--case",default="parts")
    a=ap.parse_args()
    work.mkdir(exist_ok=True)
    os.chdir(work)
    prepare(6)
    with (here/(a.case+".csv")).open("w",newline="") as f:
        for j in a.first or range(0,31,2):
            r=build(j,min(j+2,30),5,a.direct)
            w=csv.DictWriter(f,fieldnames=list(r))
            if not f.tell():w.writeheader()
            w.writerow(r);f.flush();print(r["name"],r["instructions"],flush=True)
