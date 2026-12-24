"""Apply four-row Q8_0 tiles to the 30 layer matrices. The embedding and exact classifier stay conventional."""
import argparse
from functools import partial
from pathlib import Path
import shutil
import sys
import tempfile
import time

from fixed8_compact import pack, normal_pack, methods, variants, options as compile_options
import fixed8_model as model
from fixed8_select import arrange, route_header, run_image

here = Path(__file__).resolve().parent


def configure(tmp, flags, kernel):
    path = tmp/"infer.c"
    source = path.read_text()
    source = source.replace('#include "fixed8_reuse.h"',
        '#include "fixed8_reuse.h"\n#include "fixed8_compact.h"',1)
    source = source.replace("    project_rows4(out,weight,x,columns/QK8_0,rows);",
                            "    project_compact(out,weight,x,columns/QK8_0,rows);",1)
    path.write_text(source)
    if not any(str(v).startswith("-DFIXED8_GROUP=") for v in flags):flags.append("-DFIXED8_GROUP=2")
    flags.extend(compile_options(kernel))


def save_image(out, image, cfg, case, record, states, layouts):
    name = cfg["method"]
    target = out/(name+"-"+case+".bin")
    shutil.copyfile(image,target)
    model.save(out/(name+"-program.csv"),[cfg])
    offset = int(cfg["weight_image"],16)-model.origin
    entries = layouts.setdefault(case,[])
    if entries:
        first = entries[0]
        with target.open("rb") as full, (out/(first["method"]+"-"+case+".bin")).open("rb") as source:
            full.seek(offset)
            source.seek(first["prefix_bytes"])
            for block in iter(lambda:source.read(1<<20),b""):
                if full.read(len(block))!=block:raise ValueError(name,case,"程序中的权重和输入区不同")
            if full.read(1):raise ValueError(name,case,"权重和输入区长度不同")
    state = tuple((out/(case+ext)).read_bytes() for ext in (".kv",".q8"))
    if states.setdefault(case,state)!=state:
        raise ValueError(name,case,"不同投影实现的有效 KV 或末层输入不同")
    entries.append(dict(method=name,prefix_bytes=offset,weights_bytes=target.stat().st_size-offset,
                        image_bytes=target.stat().st_size,ram=record["ram"],
                        kv_bytes=len(state[0]),query_bytes=len(state[1])))
    model.save(out/(case+"-layout.csv"),entries)


def main():
    p = argparse.ArgumentParser(description="四行向量缩放，portable 在标准 RVV 上查表，bias 用整数恢复缩放，二者均不需要 Zvfhmin")
    p.add_argument("--kit",type=Path,default=here)
    p.add_argument("--out",type=Path,default=Path("compact-model"))
    p.add_argument("--prefix",default="riscv-none-elf-")
    p.add_argument("--build",action="store_true",help="从源代码重新编译")
    p.add_argument("--kernel",nargs="+",choices=(*methods[1:],*variants),default=["overlap"])
    p.add_argument("--old-table",action="store_true",help="沿用每个方向块 136 B 的原表")
    p.add_argument("--measure",action="store_true",help="用同一份已核对的程序执行昆明湖 V2 整核差分，每个输入可能需要数小时")
    p.add_argument("--save-images",action="store_true")
    group = p.add_mutually_exclusive_group()
    group.add_argument("--text",help="输入英文开头，逐位置计算每一层")
    group.add_argument("--case",choices=("once","bos5","opening"),help="与部署选择页相同的请求")
    group.add_argument("--stories",action="store_true",help="用四个开头逐个核对输出和有效 KV")
    p.add_argument("-n",type=int,default=4)
    args = p.parse_args()
    kit, out = args.kit.resolve(),args.out.resolve()
    out.mkdir(parents=True,exist_ok=True)
    sys.path.insert(0,str(kit))
    live = args.stories or args.text is not None or args.case is not None
    if args.case=="once":cases=[("once",[1,9038],1)]
    elif args.case=="bos5":cases=[("bos5",[1],5)]
    elif args.stories or args.case=="opening":
        from live224_head import questions
        cases = [item for item in questions(kit) if args.stories or item[0]==args.case]
    elif live:
        import live160 as decoder
        prompt = [decoder.tok.bos_id()]+decoder.tok.encode(args.text)
        if len(prompt)>64 or not 1<=args.n<=16:p.error("输入含起始词最多 64 个，输出为 1 至 16 个")
        cases = [("custom",prompt,args.n)]
    else:cases = [("bos",[1],1)]
    source = kit/"runtime/fixed8-model"
    profile = "route-packet" if live else "first"
    short = 0 if args.old_table else 3
    with tempfile.TemporaryDirectory() as folder:
        tmp = Path(folder)
        convert=normal_pack if any("bias" in kernel for kernel in args.kernel) else pack
        offsets, embed = model.make_weights(kit,tmp,profile,partial(arrange,short=short),layer_pack=convert)
        route_header(kit,tmp)
        results=[]
        states,layouts={},{}
        for kernel in args.kernel:
            base = "compact" if kernel=="rvv" else "compact-"+kernel
            name = base+("-old" if not short else "")+("-story" if live else "")+("-rvv" if kernel.startswith("rvv") or kernel=="portable" else "-vdot8")
            def options(tmp,flags,name):
                configure(tmp,flags,kernel)
                if short:flags.append("-DFIXED8_SHORT="+str(short))
            if args.build:
                cfg,code = model.build_one(tmp,kit,name,offsets,args.prefix,out,profile,options)
                if (source/(name+".bin")).exists() and (code!=(source/(name+".bin")).read_bytes()
                        or model.rows(source/(name+"-program.csv"))[0]!={k:str(v) for k,v in cfg.items()}):
                    raise ValueError(name,"重编结果与运行包不同")
            else:
                folder = source if (source/(name+".bin")).exists() else out
                cfg, = model.rows(folder/(name+"-program.csv"))
                code = (folder/(name+".bin")).read_bytes()
            records=[]
            for case,prompt,n in cases:
                start = time.monotonic()
                record,image = run_image(tmp,kit,cfg,code,prompt,n,case,live,embed,
                                         out if args.save_images else None)
                if args.save_images:
                    save_image(out,image,cfg,case,record,states,layouts)
                record.update(seconds=round(time.monotonic()-start,2))
                records.append(record)
                model.save(out/(name+"-nemu.csv"),records)
                if args.measure:
                    from live224_core import simulate
                    target = out/(name+("-"+case if live else "")+"-xs.txt")
                    cycles = simulate(image,record["pc"],record["nemu"],target)
                    record = dict(record,instructions=record["nemu"]+6,cycles=cycles,source=target.name)
                results.append(record)
                model.save(out/"results.csv",results)


if __name__ == "__main__":
    main()
