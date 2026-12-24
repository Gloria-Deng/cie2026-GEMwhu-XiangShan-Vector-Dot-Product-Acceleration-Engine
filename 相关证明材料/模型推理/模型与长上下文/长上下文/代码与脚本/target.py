from pathlib import Path
import os,csv,struct,subprocess as sp,re
src=Path(__file__).resolve().parent
root=(Path(__file__).resolve().parents[2]/"本机依赖")
runtime=root/"gemwhu-selection-202612/delivery-09/runtime"
partial="partial" in Path.cwd().parts
tiled=Path.cwd().name=="value-tile"
axis=Path.cwd().name=="axis" or tiled
shared=Path.cwd().name=="shared"
output=[]
for method in ["all","rvv","dot"]:
    sym={n:int(a,16) for a,t,n in (line.split() for line in sp.check_output(["riscv64-unknown-elf-nm",method+".elf"],text=True).splitlines() if len(line.split())==3)}
    raw=bytearray(Path(method+".bin").read_bytes())
    for z in range(5):
        n=(128<<z)-(7 if partial else 0)
        sample=Path(f"case-{z}-{int(method!='all')}").read_bytes()
        if axis:
            first=4+5*3*64*4
            packed=bytearray()
            for p in range(64):
                start=first+p*32*66
                rows=[sample[start+i*66:start+(i+1)*66] for i in range(32)]
                packed.extend(b"".join(r[:2] for r in rows))
                packed.extend(r[2+i] for i in range(64) for r in rows)
            sample=sample[:first]+packed+sample[first+len(packed):]
        off=sym["cache"]-0x80000000
        raw[off:off+len(sample)]=sample
        tag=f"{method}-{n}"
        Path(tag+".bin").write_bytes(raw)
        report=sp.check_output([runtime/"run_image",root/"gemwhu-final20/nemu.so",tag+".bin",hex(sym["done21"]),hex(sym["bad21"]),"0","50000000",hex(sym["answer"]),"832",tag+".out"],text=True,
            env=dict(os.environ,VDOT_IMAGE_STACK_TOP=hex(sym["_compact_stack_top"])))
        result=Path(tag+".out").read_bytes()
        if (shared or axis) and result!=Path("../"+tag+".out").read_bytes():
            raise ValueError(tag)
        if method=="dot":assert result==Path(f"rvv-{n}.out").read_bytes()
        ref=sample[-836:-4]
        err=max(abs(a-b) for a,b in zip(struct.unpack_from("<192f",result),struct.unpack_from("<192f",ref)))
        row=dict(mode=method,length=n,pages=sum(result[768:]),instructions=int(re.search("instructions=([0-9]+)",report)[1]),
                 max_error=err,stack=int(re.search("low=.* bytes=([0-9]+)",report)[1]),ok_pc=hex(sym["done21"]))
        output.append(row)
        print(row,flush=True)
with (src/("target"+("-value-tile" if tiled else "-axis" if axis else "-shared" if shared else "")+("-partial" if partial else "")+".csv")).open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=list(output[0]))
    w.writeheader()
    w.writerows(output)
