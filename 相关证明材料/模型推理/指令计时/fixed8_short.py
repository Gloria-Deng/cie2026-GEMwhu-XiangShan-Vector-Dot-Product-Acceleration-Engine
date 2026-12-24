"""Keep the Q8 model and exact scores fixed while changing only the integer direction filter."""
import argparse
from functools import partial
from pathlib import Path
import shutil
import sys
import tempfile
import time

import fixed8_head as head
import fixed8_model as model
from fixed8_select import arrange, route_header, run_image

here = Path(__file__).resolve().parent
modes = ("original", "separate", "wide", "overlap")
head_modes = modes + ("slide", "rotate")


def kernels(args):
    for isa in args.isa:
        for name in args.kernel:
            if isa == "rvv" and name not in ("original", "separate"):
                continue
            yield name + ("2-" if args.two_rows else "-") + isa, isa, head_modes.index(name)


def load(kit, stage, key):
    folder = kit/"runtime/fixed8-short"/stage
    r, = (entry for entry in model.rows(folder/"programs.csv") if entry["method"]==key)
    if key.startswith("original"):
        previous = "affine" if stage=="head" else "select"
        key = key.replace("original",previous)
        folder = kit/"runtime"/("fixed8-head" if stage=="head" else "fixed8-model")
    return r, (folder/(key+".bin")).read_bytes()


def setup_head(kit, tmp, args, layout, original):
    result = {}
    for key, isa, short in kernels(args):
        head.prepare(tmp, kit, layout, original, "affine", short)
        if args.build:
            info = dict(head.build(tmp, args.prefix, "affine", isa, short), method=key)
            with (tmp/"head.bin").open("rb") as f:
                code = f.read(int(info["weight_image"],16)-model.origin)
            (args.out/(key+".bin")).write_bytes(code)
            model.save(args.out/(key+"-program.csv"), [info])
        else:
            info, code = load(kit,"head",key)
        image = tmp/(key+".bin")
        with image.open("wb") as f:
            f.write(code)
            with (tmp/"weights.bin").open("rb") as src:
                shutil.copyfileobj(src,f)
            f.truncate(int(info["expected24"],16)+8-model.origin)
        result[key] = (info,image)
    return result


def heads(kit, tmp, args):
    from live224_weights import parts
    layout = parts(kit,"first")
    if args.all_steps or args.position:
        folder = kit/"runtime/fixed8-rollout"
        original, records, _ = head.rollout_inputs(kit,layout,args.position,folder,True)
    else:
        original, records = head.inputs(kit,layout,args.case)
    programs = setup_head(kit,tmp,args,layout,original)
    results = []
    for tag, item in records.items():
        reference = None
        for key, (cfg,image) in programs.items():
            bounds = bytearray()
            row = head.replay(cfg,item,image,False,args.out,bounds)
            state = bounds, row["seed"], row["shift"], row["exact_rows"], row["token"], row["bits"]
            if reference is None:
                reference = state
            elif state != reference:
                raise ValueError(key,tag,"四行上界、选词顺序或结果不同")
            row["groups"] = len(bounds)//4
            if args.save_images:
                shutil.copyfile(image,args.out/(key+"-"+tag+".bin"))
            if args.measure:
                from live224_core import simulate
                target = args.out/(key+"-"+tag+"-xs.txt")
                cycles = simulate(image,row["pc"],row["nemu"],target)
                row.update(instructions=row["nemu"]+6, cycles=cycles, source=target.name)
            results.append(row)
            print(tag,key,row["token"],row["shift"],row["exact_rows"],row["nemu"],row["ram"],flush=True)
    model.save(args.out/"results.csv",results)


def first(kit, tmp, args):
    from live224_core import simulate
    results = []
    route_header(kit,tmp)
    for key, isa, short in kernels(args):
        offset, embedding = model.make_weights(kit,tmp,"first",partial(arrange,short=short))
        def configure(tmp,flags,name):
            if args.two_rows:
                flags.append("-DFIXED8_GROUP=2")
            if short:
                flags.append(f"-DFIXED8_SHORT={short}")
        if args.build:
            cfg,code = model.build_one(tmp,kit,key,offset,args.prefix,args.out,"first",configure)
        else:
            cfg,code = load(kit,"first",key)
        row,image = run_image(tmp,kit,cfg,code,[1],1,"bos",False,embedding,
                              args.out if args.save_images else None)
        if args.save_images:
            shutil.copyfile(image,args.out/(key+"-bos.bin"))
            model.save(args.out/(key+"-program.csv"),[cfg])
            model.save(args.out/(key+"-nemu.csv"),[row])
        if args.measure:
            target = args.out/(key+"-bos-xs.txt")
            cycles = simulate(image,row["pc"],row["nemu"],target)
            row.update(instructions=row["nemu"]+6, cycles=cycles, source=target.name)
        results.append(row)
        print(key,row["tokens"],row["shifts"],row["exact_rows"],row["nemu"],row["ram"],flush=True)
    model.save(args.out/"results.csv",results)


def main():
    p = argparse.ArgumentParser(description="保持原始 Q8 和选词顺序，比较方向短表的加载与累加")
    p.add_argument("--kit",type=Path,default=here)
    p.add_argument("--out",type=Path,default=Path("short-output"))
    p.add_argument("--kernel",nargs="+",choices=head_modes,default=modes)
    p.add_argument("--isa",nargs="+",choices=("rvv","vdot8"),default=("vdot8","rvv"))
    p.add_argument("--build",action="store_true")
    p.add_argument("--prefix",default="riscv-none-elf-")
    p.add_argument("--measure",action="store_true",help="在昆明湖 V2 进行差分和计时")
    p.add_argument("--save-images",action="store_true")
    p.add_argument("--two-rows",action="store_true",help="六层首词使用原题八项，每次合并两行的部分和")
    group = p.add_mutually_exclusive_group()
    group.add_argument("--case",nargs="+",default=["bos-rv","opening-rv","long-rv","john-rv"])
    group.add_argument("--position",nargs=2,metavar=("DOC","STEP"))
    group.add_argument("--all-steps",action="store_true",help="按 32 篇的真实末层输入精算全词表")
    group.add_argument("--first",action="store_true",help="从起始词执行完整六层")
    args = p.parse_args()
    if args.first and not args.build and any(k not in modes for k in args.kernel):
        p.error("slide 和 rotate 预编译了独立选词程序，六层首词请加 --build")
    if args.two_rows:
        if not args.first or "vdot8" not in args.isa:
            p.error("--two-rows 仅适用于 --first 的原题八项程序")
        args.isa = ("vdot8",)
    if not list(kernels(args)):
        p.error("标准 RVV 可选 original 或 separate")
    kit = args.kit.resolve()
    args.out = args.out.resolve()
    args.out.mkdir(parents=True,exist_ok=True)
    sys.path.insert(0,str(kit))
    start = time.monotonic()
    with tempfile.TemporaryDirectory() as work:
        (first if args.first else heads)(kit,Path(work),args)
    print("完成，耗时",round(time.monotonic()-start,3),"秒")


if __name__ == "__main__":
    main()
