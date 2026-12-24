"""One input, four original eight-lane dots per row, one quantization scale per block."""
from pathlib import Path
import argparse
import sys
import tempfile
import fixed8_model as model
from fixed8_layout import pack,normal_pack

here=Path(__file__).resolve().parent
methods=("ordinary","packed","move","overlap","rotate","rvv","portable")
variants={"rotate512":("rotate",512),"rotate1024":("rotate",1024),"split512":("rotate",512),
          "move512":("move",512),"overlap512":("overlap",512),"rvv512":("rvv",512),
          "bias":("overlap",0),"bias512":("overlap",512),
          "rvvbias":("rvv",0),"rvvbias512":("rvv",512)}


def options(mode):
    kernel,ahead = variants.get(mode,(mode,0))
    flags = ["-DFIXED8_PANEL","-DFIXED8_PACK="+str(methods.index(kernel))]
    if "bias" in mode:flags.append("-DCOMPACT_BIAS")
    elif kernel not in ("packed","ordinary","portable"):flags.append("-march=rv64gcv_zvfhmin")
    if ahead:flags.append(f"-DCOMPACT_AHEAD={ahead}")
    if mode=="split512":flags.append("-DCOMPACT_SPLIT")
    return flags


def main():
    cli=argparse.ArgumentParser(description="用四行实际 Q8_0 块在向量内完成缩放，逐行核对真实权重")
    cli.add_argument("--kit",type=Path,default=here)
    cli.add_argument("--out",type=Path,default=Path("fold-output"))
    cli.add_argument("--prefix",default="riscv-none-elf-")
    cli.add_argument("--methods",choices=(*methods,*variants),nargs="+",default=methods)
    cli.add_argument("--rows",type=int,choices=(32,864),default=864)
    cli.add_argument("--measure",action="store_true")
    args=cli.parse_args()
    kit,out=args.kit.resolve(),args.out.resolve()
    out.mkdir(exist_ok=True,parents=True)
    sys.path.insert(0,str(kit))
    import fixed8_qkv as qkv
    flags=qkv.build.common
    with tempfile.TemporaryDirectory() as folder:
        tmp=Path(folder)
        matrix,_,table,x,expected=qkv.capture(tmp)
        convert=normal_pack if any("bias" in m for m in args.methods) else pack
        packed=convert(matrix[:args.rows*306],args.rows,9)+matrix[args.rows*306:]
        rows=[]
        for name in args.methods:
            target=tmp/name
            target.mkdir()
            extra=["-DPROJECT_ROWS="+str(args.rows),"-DSHARE_ROWS","-DFIXED8_GROUP=2","-I",here]
            data=matrix
            source=(here/"fixed8_qkv.c").read_text()
            if name!="ordinary":
                extra+=options(name)
                source=source.replace('#include "fixed8_reuse.h"','#include "fixed8_reuse.h"\n#include "fixed8_compact.h"')
                source=source.replace("    project4(out);","    project_compact(out,qkv_matrix,(const void *)qkv_source,9,rows);")
                data=packed
            qkv.here=target
            (target/"fixed8_qkv.c").write_text(source)
            qkv.build.common=[*flags,*extra]
            r,code=qkv.compile_one(target,"rvv" if name.startswith("rvv") or name=="portable" else "vdot8",data+table+expected+x,args.prefix)
            image=target/"qkv.bin"
            count,result=qkv.core.reference(image,r["QKV_CHECKED"],r["BAD_TRAP"],r["projection"],8*args.rows)
            if result!=expected[:4*args.rows]*2:
                raise ValueError(name,"实际投影与原始计算不同")
            row=dict(method=name,rows=args.rows,checked=2*args.rows,nemu=count,pc=r["OK_TRAP"])
            rows.append(row)
            model.save(out/"nemu.csv",rows)
            dest=out/(name+".bin")
            dest.write_bytes(image.read_bytes())
            print(name, count, "条，两次共核对",2*args.rows,"个结果",flush=True)
            if args.measure:
                stats=qkv.simulate(dest,dict(r,method=name),out)
                model.save(out/(name+"-core.csv"),[dict(row,**stats)])
                print(name,stats,flush=True)


if __name__=="__main__":
    main()
