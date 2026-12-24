"""Compare real six-layer continuations by switching modes in one RV64 binary."""
import argparse
from pathlib import Path
import shutil
import sys
import tempfile

import fixed8_model as model
import fixed8_rollout as rollout

here = Path(__file__).resolve().parent
titles = ("逐位置", "共读", "共读和试猜", "再加后缀双上界")


def run_request(tmp, exe, ref, decoder, cfg, code, modes, tag, prompt, count, out, args):
    from live224_core import simulate
    full = decoder.infer("full-q8",prompt,count,history=True)
    item = dict(document=tag,prompt=" ".join(map(str,prompt)),generated=full["tokens"])
    trial = int(cfg["trial24"],16)-model.origin
    first_image = None
    initial = None
    records = []
    pairs = {}
    fixed = tag in ("bos","john")
    if args.integer_scales:
        print("128 位标准 RVV" if args.rvv512 else "原题八项","整数还原四行缩放，提前读取 512 B",flush=True)
    elif args.rvv512:
        print("标准 RVV，四行缩放，提前读取 512 B 处的权重",flush=True)
    elif fixed and args.compact512:
        print("原题八项，四行缩放，提前读取 512 B 处的权重",flush=True)
    print("输入词号",item["prompt"],flush=True)
    for name in modes:
        option = rollout.comparison.index(name)
        label = titles[option].replace("共读","按 32 行分块") if args.block32 else titles[option]
        if not fixed or args.measure:print(label,flush=True)
        method = name.replace("-vdot8","-rvv") if args.rvv512 else name
        record = dict(cfg,method=method)
        row,cache,choices,queries = rollout.run(tmp,exe,ref,item,record,code,limit=count,trial=name,verbose=not fixed)
        if fixed:
            activity = f'，接受 {row["accepted"]} 次，拒绝 {row["rejected"]} 次' if name=="guess-vdot8" else ""
            print(f'{label}    NEMU {row["instructions"]:,} 条指令{activity}',flush=True)
        if cache!=full["history"]:
            raise ValueError(tag,name,"有效 KV 与完整遍历不同")
        if tag!="custom":
            target = (1,int(tag=="bos")) if name=="guess-vdot8" else (0,0)
            if (row["proposals"],row["accepted"])!=target:
                raise ValueError(tag,name,"提议或接受次数不同")
        path = tmp/"request.bin"
        if first_image is None:
            first_image = bytearray(path.read_bytes())
            initial = choices,queries
            steps = rollout.score_all(tmp,tag,choices,queries)
        first_image[trial] = option
        if path.read_bytes()!=first_image or queries!=initial[1]:
            raise ValueError(tag,name,"除运行选项外的程序或末层向量不同")
        if name=="affine-vdot8":
            after = rollout.score_all(tmp,tag,choices,queries)
            for a,b in zip(steps,after,strict=True):
                if any(a[k]!=b[k] for k in a if k!="exact_rows") or b["exact_rows"]>a["exact_rows"]:
                    raise ValueError(tag,name,"两种后缀上界的选词或读取行数不同")
                a["affine_rows"] = b["exact_rows"]
            old = pairs["guess-vdot8"]
            if (row["proposals"],row["accepted"])!=(old["proposals"],old["accepted"]):
                raise ValueError(tag,"两种后缀上界改变了提议")
        elif choices!=initial[0]:
            raise ValueError(tag,name,"方向、精算行数、起始组或选词结果不同")
        if name=="guess-vdot8" and row["prefill"]!=pairs["tile-vdot8"]["prefill"]:
            raise ValueError(tag,"试猜开关改变了首词指令数")
        row.update(tokens=full["tokens"],pc=cfg["OK_TRAP"])
        if tag=="custom":
            row.update(prompt=item["prompt"],text=decoder.tok.decode(prompt+list(map(int,full["tokens"].split()))))
        key = method+"-"+tag
        if args.save_images:
            shutil.copyfile(path,out/(key+".bin"))
        if args.measure:
            excerpt = out/(key+"-xs.txt")
            cycles = simulate(path,cfg["OK_TRAP"],row["instructions"],excerpt)
            row.update(cycles=cycles,retired=row["instructions"]+6,source=excerpt.name)
        records.append(row)
        pairs[name] = row
    if fixed:
        delta = pairs["tile-vdot8"]["instructions"]-pairs["guess-vdot8"]["instructions"]
        print(f'试猜比只共读{"少" if delta>=0 else "多"}用 {abs(delta):,} 条指令')
    print("输出词号",full["tokens"],flush=True)
    story = decoder.tok.decode(prompt+list(map(int,full["tokens"].split())))
    if fixed:
        print("故事",story,flush=True)
        print(f'{len(cache):,} B 有效 KV 和全部输出词号与完整遍历一致，逐个位置重算 32,000 个分数核对首选',flush=True)
    else:
        print(story,flush=True)
        print(len(cache),"B 有效 KV，全部输出与完整遍历一致",flush=True)
    if tag=="once":
        for name,r in zip(modes,records,strict=True):
            label = titles[rollout.comparison.index(name)]
            if args.block32:label=label.replace("共读","按 32 行分块")
            print(label,f'{r["instructions"]:,} 条指令，连续内存 {r["ram"]:,} B')
    if tag=="custom":
        a,b=[sum(r[k] for r in steps) for k in ("exact_rows","affine_rows")]
        print("精算行数",a,"→",b,flush=True)
        for label,r in zip(titles,records,strict=True):
            if args.block32:label=label.replace("共读","按 32 行分块")
            print(f'{label}  {r["instructions"]:,} 条指令，接受 {r["accepted"]} 次，拒绝 {r["rejected"]} 次')
    return records,steps


def main():
    p = argparse.ArgumentParser(description="在同一份六层程序中切换共读、试猜和后缀上界")
    p.add_argument("--kit",type=Path,default=here)
    p.add_argument("--out",type=Path,default=Path("proposal-output"))
    layout = p.add_mutually_exclusive_group()
    rollout.add_compact_layouts(layout)
    layout.add_argument("--block32",action="store_true",help="每 32 行权重先后处理两个位置")
    p.add_argument("--build",action="store_true",help="从源码和六层权重交叉编译")
    p.add_argument("--prefix",default="riscv-none-elf-")
    source = p.add_mutually_exclusive_group()
    source.add_argument("--case",nargs="+",choices=("bos","john"),default=("bos","john"))
    source.add_argument("--text",help="输入英文开头，在同一程序中比较四种方式")
    source.add_argument("--once",nargs="?",const="both",choices=("both","group","tile"),
                        help="只生成 Once 后的一个词。默认比较逐位置和共读，也可只执行其中一种")
    p.add_argument("-n",type=int,default=3,help="自选开头最多生成的词元数，默认 3 个")
    p.add_argument("--save-images",action="store_true",help="另存已经执行的带权重程序")
    p.add_argument("--measure",action="store_true",help="逐个执行昆明湖 V2 整核差分")
    args = p.parse_args()
    rollout.resolve_layout(args)
    kit,out = args.kit.resolve(),args.out.resolve()
    out.mkdir(parents=True,exist_ok=True)
    sys.path.insert(0,str(kit))
    import live160 as decoder
    from live224_core import ref
    from live224_head import questions
    decoder.paths["full-q8"] = kit/"runtime/full-q8"
    decoder.programs["full-q8"] = decoder.read(decoder.paths["full-q8"])
    if args.once:
        cases = [("once",[decoder.tok.bos_id()]+decoder.tok.encode("Once"),1)]
        stem = "compare-vdot8"
        modes = rollout.comparison[:2] if args.once=="both" else (args.once+"-vdot8",)
    elif args.text is None:
        cases = [q for q in questions(kit) if q[0] in args.case]
        stem,modes = "shared-vdot8",("tile-vdot8","guess-vdot8")
    else:
        prompt = [decoder.tok.bos_id()]+decoder.tok.encode(args.text)
        if len(prompt)>64 or not 1<=args.n<=16:
            p.error("完整对照程序含起始词最多输入 64 个，输出 1 至 16 个")
        cases = [("custom",prompt,args.n)]
        stem,modes = "compare-vdot8",rollout.comparison
    if args.integer_scales:stem="compare-vdot8"
    if args.rvv512:stem=stem.replace("-vdot8","-rvv")
    folder = kit/"runtime/fixed8-rollout"
    program = ("bias512-" if args.integer_scales else "block32-" if args.block32 else "compact512-" if args.compact512 else
               "compact-" if args.compact else "") + stem
    rows,checks = [],[]
    with tempfile.TemporaryDirectory() as work:
        tmp = Path(work)
        exe = rollout.monitor(kit,tmp,ref,rebuild=args.build)
        offsets = rollout.rollout_weights(kit,tmp,compact=args.compact,integer_scales=args.integer_scales)
        if args.build:
            rollout.route_header(kit,tmp)
            def prepare(tmp,flags,name):
                rollout.configure(tmp,flags,stem if args.block32 else name)
                if args.block32:
                    flags.append("-DPAIR_BLOCK=32")
            cfg,code = model.build_one(tmp,kit,program,offsets,args.prefix,out,"route-packet",prepare)
        else:
            cfg, = model.rows(folder/(program+"-program.csv"))
            code = (folder/(program+".bin")).read_bytes()
        for tag,prompt,n in cases:
            current,steps = run_request(tmp,exe,ref,decoder,cfg,code,modes,tag,prompt,n,out,args)
            rows.extend(current)
            checks.extend(steps)
    model.save(out/"steps.csv",checks)
    model.save(out/("core.csv" if args.measure else "nemu.csv"),rows)


if __name__=="__main__":
    main()
