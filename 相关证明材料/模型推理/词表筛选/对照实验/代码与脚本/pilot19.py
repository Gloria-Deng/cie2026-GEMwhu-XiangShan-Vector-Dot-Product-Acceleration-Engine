import os,struct,sys
from pathlib import Path
sys.path.insert(0,str(Path("相关证明材料/决赛研究/17").resolve()))
from twin_rv import parent,program,capture,kernel,flags,src,read,save,lib
folder=parent/"linear48-weave4-f384-tail64"
os.chdir(folder)
samples=read("route17-training")
raw=(parent/"routes/train.x").read_bytes()
ids=[24,25,26,27]
for fixed in (0,1):
    tag=f"reload384-pilot{fixed}"
    Path(tag+".width").write_bytes(bytes([2,0,2,0]))
    def code(name):
        s=program(name,prefix=384,masked=True)
        if fixed:
            loads="".join(f"addi t0,a1,{32*j}\nvl2re8.v v{12+2*j},(t0)\n" for j in range(4,8))
            s=s.replace("la s8,tail64q",loads+"la s8,tail64q")
        return s+kernel(columns=384,thirds=True)+f'\n.section .rodata\n.global widths17\nwidths17: .incbin "{tag}.width"\n'
    ins,starts,_=capture(tag,ids,samples,raw,layout=folder.name,program=code,library=lib,
                         defines=flags(folder,384,True)+("-DPREFIX48=384",))
    results=list(struct.iter_unpack("<6I",Path(tag+".out").read_bytes()))
    print(fixed,ins,results,flush=True)
