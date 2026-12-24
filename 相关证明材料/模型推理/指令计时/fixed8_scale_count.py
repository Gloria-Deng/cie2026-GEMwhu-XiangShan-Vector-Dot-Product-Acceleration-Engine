"""Count scale conversions at the actual SEW in the same six-layer programs."""
import argparse
from pathlib import Path
import re
import struct
import subprocess
import sys
import tempfile

from fixed8_model import rows
from fixed8_tail_summary import check_table, scale_costs
from fixed8_switch_summary import program_for

here = Path(__file__).resolve().parent
output = here / "fixed8-scale-counts.csv"
layouts = ("compact512", "bias512", "rvv512", "rvvbias512")
ops = {
    "up16": "(instruction & 0xfc0ff07fu) == 0x48061057u && sew == 16",
    "up32": "(instruction & 0xfc0ff07fu) == 0x48061057u && sew == 32",
    "down16": "(instruction & 0xfc0ff07fu) == 0x480a1057u && sew == 16",
    "down32": "(instruction & 0xfc0ff07fu) == 0x480a1057u && sew == 32",
    "wmul": "(instruction & 0xfc00707fu) == 0xe0006057u",
    "addvx": "(instruction & 0xfc00707fu) == 0x00004057u",
    "lui": "(instruction & 0x7fu) == 0x37u",
    "clui": "(instruction & 0xe003u) == 0x6001u && ((instruction >> 7) & 31) != 2",
    "cli": "(instruction & 0xe003u) == 0x4001u",
    "auipc": "(instruction & 0x7fu) == 0x17u",
    "addi": "(instruction & 0x707fu) == 0x13u",
}


def measure(kit, tmp):
    sys.path.insert(0, str(here.parent / "功耗分析"))
    from fixed8_retired import build
    exe = build(kit, kit / "runtime", tmp, ops)
    for layout in layouts:
        isa, program = program_for(layout, "once")
        cfg, = rows(here / (program + "-program.csv"))
        for case, args in (("single", ["--text", "", "-n", "1"]), ("once", ["--once"])):
            dest = tmp / (layout + "-" + case)
            subprocess.run([sys.executable, "-B", "fixed8_proposal.py", "--" + layout, *args,
                            "--save-images", "--out", dest], cwd=kit, check=True, stdout=subprocess.DEVNULL)
            step, = rows(dest / "steps.csv")
            decision = tuple(int(step[k]) for k in ("bits", "shift", "exact_rows", "seed", "token"))
            for run in rows(dest / "nemu.csv"):
                mode = run["method"].split("-")[0]
                if case == "single" and mode != "group":
                    continue
                image = dest / (run["method"] + "-" + run["document"] + ".bin")
                out = subprocess.check_output([exe, kit / "runtime/nemu.so", image,
                    cfg["OK_TRAP"], cfg["BAD_TRAP"], "0", run["instructions"],
                    cfg["decision24"], "20", tmp / "result"], text=True)
                total = int(re.search(r"IMAGE PASS pc=\S+ instructions=(\d+)", out)[1])
                if (struct.unpack("<IiIII", (tmp / "result").read_bytes()) != decision
                        or total != int(run["instructions"]) or run["method"] != mode + "-" + isa):
                    raise ValueError(layout, case, mode, "重跑计数或选词不一致")
                counts = {k: int(re.search(rf"^{k.upper()} (\d+)$", out, re.M)[1]) for k in ("dots", *ops)}
                yield dict(layout=layout, path=case if case == "single" else mode,
                           token=step["token"], bits=step["bits"], exact=step["exact_rows"],
                           total=total, **counts)


def verify(data=None):
    if data is None:
        data = rows(output)
    grouped = {(r["layout"], r["path"]): {k: int(v) for k, v in r.items()
               if k not in ("layout", "path")} for r in data}
    for layout in layouts:
        isa, _ = program_for(layout, "once")
        actual = {r["method"]: int(r["instructions"]) for r in rows(here / f"fixed8-{layout}-input-nemu.csv")}
        for mode in ("group", "tile", "single"):
            r = grouped[layout, mode]
            one = mode == "single"
            expected = (9038, 1094977399, 16) if one else (2501, 1103786339, 4)
            if (r["token"], r["bits"], r["exact"]) != expected or (not one and r["total"] != actual[mode+"-"+isa]):
                raise ValueError(layout, mode, "与完整遍历的结果或 NEMU 计数不同")
            blocks = 186624 // 4 * (2 if mode == "group" else 1)
            half = 0 if "bias" in layout else blocks
            if (r["up16"], r["down16"], r["wmul"], r["addvx"]) != (half, 0, blocks-half, blocks-half):
                raise ValueError(layout, mode, "缩放次数与实际四行块数不符")
            if r["dots"] != (0 if isa == "rvv" else 846352 if one else 1592416):
                raise ValueError(layout, mode, "原题八项次数不符")
    for old, new in (("compact512", "bias512"), ("rvv512", "rvvbias512")):
        for mode, cost in zip(("group", "tile", "single"), scale_costs(), strict=True):
            a, b = grouped[old, mode], grouped[new, mode]
            def delta(*names):
                return sum(b[k]-a[k] for k in names)
            vector = delta("up16", "wmul", "addvx")
            constant = delta("lui", "clui", "cli")
            address = delta("auipc", "addi")
            if (vector + constant + address != cost or delta("total") != cost
                    or delta("up32") or delta("down32")):
                raise ValueError(new, mode, "实际指令差与输入段计算不同")
            print(new, mode, "向量、装入常量和地址计算的净变化", vector, constant, address,
                  "总差", cost)


if __name__ == "__main__":
    p = argparse.ArgumentParser(description="从实际执行的 PC 和向量元素宽度复算缩放指令")
    p.add_argument("--kit", type=Path, help="从已解开的六层运行包重跑，需 x86-64 Linux 和主机 GCC")
    p.add_argument("--write", action="store_true", help="用重跑结果更新计数")
    args = p.parse_args()
    if args.kit:
        with tempfile.TemporaryDirectory() as work:
            measured = list(measure(args.kit.resolve(), Path(work)))
        verify(measured)
        check_table(output, measured, args.write)
    else:
        verify()
