"""Compare two positions sharing ordinary Q8_0 rows with two independent four-row projections."""
import argparse
from pathlib import Path
import sys
import tempfile
import time
import shutil

import fixed8_model as model
from fixed8_select import arrange, route_header, run_image


def prepare(tmp, flags, name):
    source = tmp/"infer.c"
    code = source.read_text()
    flags[flags.index("-DPROMPT_BATCH=4")] = "-DPROMPT_BATCH=2"
    if name.endswith("vdot8") and not name.startswith("ordinary-"):
        flags.append("-DFIXED8_GROUP=4")
    if name.startswith("affine-"):
        flags.append("-DFIXED8_TAIL")
    if name.startswith("guess-"):
        import live224_build as b
        local = model.here.parent/"speculation/pairs_decode.h"
        directory = b.src/"speculation"
        if local.is_file():
            flags.extend(["-I", local.parent])
        flags.extend(["-DPAIRS18", "-DFIXED8_PAIR", "-I", directory])
        code = code.replace('#include "../speculation/pairs_decode.h"', '#include "pairs_decode.h"')
    if name.startswith("block32-"):
        flags.append("-DPAIR_BLOCK=32")
    if name.startswith(("tile-", "guess-", "affine-", "block32-")):
        code = code.replace("static void forward_layers(int pos,",
                            '#include "fixed8_tile.h"\nstatic void forward_layers(int pos,', 1)
        code = code.replace("        const struct layer *w = &layers[index];", """        if (batch==2) {
            layer2x2(index,pos,dot);
            continue;
        }
        const struct layer *w = &layers[index];""", 1)
    source.write_text(code)


def main():
    p = argparse.ArgumentParser(description="固定输入、权重与乘加次序，比较两个位置共读与逐个投影")
    p.add_argument("--kit", type=Path, default=model.here)
    p.add_argument("--out", type=Path, default=Path("tile-output"))
    p.add_argument("--prefix", default="riscv-none-elf-")
    p.add_argument("--case", nargs="+", default=["john","opening","long"])
    p.add_argument("--isa", nargs="+", choices=("rvv","vdot8"), default=("rvv","vdot8"))
    p.add_argument("--kind", nargs="+", choices=("ordinary","group","tile","guess","affine","block32"), default=("group","tile"))
    p.add_argument("--first", action="store_true", help="仅生成第一个词，计入全部输入处理与选词")
    p.add_argument("--save-images", action="store_true", help="同时保存可独立执行的带权重程序")
    p.add_argument("--measure", action="store_true", help="用昆明湖 V2 逐项完成差分和计时")
    p.add_argument("--build", action="store_true", help="从源码和权重重新交叉编译")
    args = p.parse_args()
    kit, out = args.kit.resolve(), args.out.resolve()
    out.mkdir(exist_ok=True, parents=True)
    sys.path.insert(0, str(kit))
    from live224_head import questions
    cases = [(tag, prompt, 1 if args.first else count)
             for tag, prompt, count in questions(kit) if tag in args.case]
    if "once" in args.case:
        cases.append(("once", [1,9038], 1))
    if not cases:
        p.error("请选择 bos、once、john、opening 或 long")
    with tempfile.TemporaryDirectory() as scratch:
        tmp = Path(scratch)
        profile = "route-packet"
        offsets, embed = model.make_weights(kit, tmp, profile, arrange)
        route_header(kit, tmp)
        rows = []
        for isa in args.isa:
            for kind in args.kind:
                name = kind+"-"+isa
                folder = kit/"runtime/fixed8-tile"
                if args.build or kind=="ordinary":
                    r, code = model.build_one(tmp, kit, name, offsets, args.prefix, out, profile, prepare)
                else:
                    r, = model.rows(folder/(name+"-program.csv"))
                    code = (folder/(name+".bin")).read_bytes()
                    if args.save_images:
                        model.save(out/(name+"-program.csv"), [r])
                for tag, prompt, count in cases:
                    before = time.monotonic()
                    row, binary = run_image(tmp, kit, r, code, prompt, count, tag, True, embed,
                                            out if args.save_images else None)
                    if args.save_images:
                        shutil.copyfile(binary, out/(name+"-"+tag+".bin"))
                    row["seconds"] = round(time.monotonic()-before, 3)
                    for key in ("proposals","accepted","batches"):
                        row.setdefault(key, 0)
                    if name.startswith("guess-"):
                        print(f"提议 {row['proposals']}，接受 {row['accepted']}，拒绝 {row['proposals']-row['accepted']}", flush=True)
                    rows.append(row)
                    model.save(out/"results.csv", rows)
                    if args.measure:
                        from live224_core import simulate
                        source = name+"-"+tag+"-xs.txt"
                        start = time.monotonic()
                        cycles = simulate(binary, row["pc"], row["nemu"], out/source)
                        model.save(out/(name+"-"+tag+"-core.csv"), [dict(row, cycles=cycles,
                            instructions=row["nemu"]+6, core_seconds=round(time.monotonic()-start, 2), source=source)])


if __name__ == "__main__":
    main()
