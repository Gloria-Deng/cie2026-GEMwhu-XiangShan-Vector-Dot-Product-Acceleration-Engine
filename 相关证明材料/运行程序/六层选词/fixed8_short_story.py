"""Compare the two layouts in complete held-out continuations, including prompt and KV."""
import argparse
from functools import partial
from pathlib import Path
import sys
import tempfile

import fixed8_model as model
import fixed8_rollout as run
from fixed8_short import modes
from fixed8_select import arrange, route_header

here = Path(__file__).resolve().parent


def load(folder, stem):
    cfg, = model.rows(folder/(stem+"-program.csv"))
    return cfg, (folder/(stem+".bin")).read_bytes()


def programs(kit, base, out, build, prefix):
    original = base/"original"
    original.mkdir()
    run.rollout_weights(kit,original)
    old = load(kit/"runtime/fixed8-rollout","compare-vdot8")
    compact = base/"compact"
    compact.mkdir()
    if build:
        kernel = build
    else:
        current = load(kit/"runtime/fixed8-short","story")
        kernel = current[0]["method"].split("-")[0]
    layout = modes.index(kernel)
    offsets = run.rollout_weights(kit,compact,partial(arrange,short=layout))
    if build:
        route_header(kit,compact)
        def prepare(tmp, flags, name):
            run.configure(tmp,flags,"compare-vdot8")
            flags.append(f"-DFIXED8_SHORT={layout}")
        current = model.build_one(compact,kit,kernel+"-vdot8",offsets,prefix,out,"route-packet",prepare)
    return (original,"original-vdot8",*old),(compact,kernel+"-vdot8",*current)


def main():
    cli=argparse.ArgumentParser(description="在相同的两位置共读、词对试猜、双上界程序中比较整段续写")
    cli.add_argument("--kit",type=Path,default=here)
    cli.add_argument("--out",type=Path,default=Path("short-story-output"))
    cli.add_argument("--documents",nargs="+",help="例如 8369 12101，默认执行全部 32 篇")
    cli.add_argument("--build",choices=modes[1:],help="重编指定的原题八项方向短表程序")
    cli.add_argument("--prefix",default="riscv-none-elf-")
    args=cli.parse_args()
    kit,out=args.kit.resolve(),args.out.resolve()
    out.mkdir(exist_ok=True,parents=True)
    sys.path.insert(0,str(kit))
    from live224_core import ref
    items=model.rows(kit/"source/speculation/unseen.csv")
    if args.documents:
        unknown=set(args.documents)-{r["document"] for r in items}
        if unknown:cli.error("以下文章不在保留的 32 篇中 "+", ".join(sorted(unknown)))
        items=[item for item in items if item["document"] in args.documents]
    result=out/"results.csv"
    rows=model.rows(result) if result.is_file() else []
    with tempfile.TemporaryDirectory() as tmp:
        base=Path(tmp)
        pair=programs(kit,base,out,args.build,args.prefix)
        exe=run.monitor(kit,pair[0][0],ref,rebuild=args.build)
        if any(r["method"] not in (pair[0][1],pair[1][1]) for r in rows):
            cli.error("目录中已有其他短表程序的结果，请用 --out 区分")
        done={r["document"] for r in rows if r["method"]==pair[1][1]}
        for item in items:
            tag=item["document"]
            if tag in done:continue
            stages=[]
            for work,method,config,code in pair:
                row,cache,worklist,queries=run.run(work,exe,ref,item,dict(config,method=method),code,
                                                   trial="affine-vdot8")
                stages.append((row,cache,worklist,queries))
            old,new=stages
            if old[1:]!=new[1:] or any(old[0][k]!=new[0][k] for k in ("proposals","accepted","rejected")):
                raise ValueError(tag,"有效 KV、末层输入、选词过程或试猜不同")
            steps=run.score_all(pair[0][0],tag,old[2],old[3])
            model.save(out/(tag+"-steps.csv"),steps)
            rows.extend([old[0],new[0]])
            model.save(result,rows)
            print(tag,pair[1][1],"核对",len(steps)*32000,"个原词号分数，完整指令",
                  old[0]["instructions"],"→",new[0]["instructions"],flush=True)


if __name__=="__main__":
    main()
