"""Measure retired original vdot.vv instructions from the actual NEMU program counter."""
import argparse
import re
from pathlib import Path
import struct
import subprocess
import tempfile
import time

from cpu_measure import read, save


once = ("once-group-vdot8", "once-tile-vdot8")


def once_rows():
    folder = Path(__file__).resolve().parent.parent/"指令计时"
    step, = read(folder/"fixed8-compact-input-steps.csv")
    core = {r["method"]: r for r in read(folder/"fixed8-compact512-input-core.csv")}
    result = {}
    for row in read(folder/"fixed8-compact512-input-nemu.csv"):
        method = row["method"]
        name = "once-" + method
        ref = core[method]
        if (name not in once or row["document"] != "once" or row["inputs"] != "2" or
                row["outputs"] != "1" or row["tokens"] != step["token"] or
                row["instructions"] != ref["nemu"] or
                any(row[k] != ref[k] for k in ("tokens", "kv_bytes", "pc"))):
            raise ValueError("两位置输入的程序、选词或计时不同", name)
        result[name] = dict(ref, method=name, exact_rows=step["exact_rows"],
                            shifts=step["shift"], last_bits=step["bits"])
    return result


def build(kit, ref, tmp, extra=None):
    src = (kit / "source/contest/run_image.c").read_text()
    tests = dict(dots="(instruction & 0xfe00707fu) == 0xb2002057u")
    tests.update(extra or {})
    declarations = "".join(f"unsigned long long {name} = 0;\n" for name in tests)
    src = src.replace("free(image);", declarations)
    before = "    step(1); reg(blob,0);"
    tally = """
    uint32_t instruction;
    memcpy(&instruction, (uint8_t *)image + (pc - 0x80000000ULL), 4);
    """
    if extra:
        tally += """
    uint64_t vtype;
    memcpy(&vtype, blob + OFF_VTYPE, 8);
    unsigned sew = 8u << ((vtype >> 3) & 7u);
    """
    tally += "".join(f"{name} += ({expr});\n" for name, expr in tests.items())
    src = src.replace(before, tally + before)
    report = "".join(f'printf("{name.upper()} %llu\\n", {name}); ' for name in tests)
    src = src.replace('printf("IMAGE PASS', report + 'printf("IMAGE PASS')
    source, exe = tmp / "retired.c", tmp / "retired"
    if not (ref / "cosim_layout.h").is_file():
        (tmp / "cosim_layout.h").write_bytes((kit / "fixed8-cosim_layout.h").read_bytes())
    source.write_text(src)
    subprocess.run(["gcc", "-I", ref, "-O2", source, "-o", exe, "-ldl"], check=True)
    return exe


def expected(method, exact, shift):
    layers = 6 * (4 * 288 * 288 + 3 * 768 * 288) // 8
    if method in once:
        layers *= 2
    direction = short = 0
    if method not in ("vocab-vdot8", "distinct-vdot8"):
        direction = (288 + 32) * 288 // 8
        counts, widths = (89, 299, 858, 364, 147, 35), (7, 6, 5, 4, 3, 2)
        for i, (groups, width) in enumerate(zip(counts, widths)):
            blocks = width if not i else min(7, max(2, width + shift // 32))
            short += groups * 4 * blocks * 32 // 8
    return dict(layers=layers, direction=direction, short=short, exact=exact*288//8)


def collect(kit, ref, folder, methods=None, check=False):
    with tempfile.TemporaryDirectory() as work:
        tmp = Path(work)
        program = build(kit, ref, tmp)
        dest = Path(__file__).resolve().parent / "control/fixed8-retired.csv"
        output = {r["method"]: r for r in read(dest)} if dest.is_file() else {}
        if not methods:
            methods = ["vocab-vdot8", "distinct-vdot8", "select-vdot8"]
            if (folder / "select2-vdot8-bos.bin").exists():
                methods.append("select2-vdot8")
        for method in methods:
            if method in once:
                r, = read(kit/"runtime/fixed8-rollout/compact512-compare-vdot8-program.csv")
                info = once_rows()[method]
                image = folder / (method.removeprefix("once-") + "-once.bin")
            else:
                r, = read(folder / (method + "-program.csv"))
                info, = read(folder / (method + "-nemu.csv"))
                image = folder / (method + "-bos.bin")
            start = time.monotonic()
            response = subprocess.check_output([program, ref / "nemu.so", image, r["OK_TRAP"], r["BAD_TRAP"],
                "0", "3000000000", r["decision24"], "20", tmp / "answer"], text=True)
            seconds = round(time.monotonic() - start, 3)
            score, shift, exact, seed, token = struct.unpack("<IiIII", (tmp / "answer").read_bytes())
            total = int(re.search(r"IMAGE PASS pc=\S+ instructions=(\d+)", response)[1])
            count = int(re.search(r"DOTS (\d+)", response)[1])
            parts = expected(method, exact, shift)
            if (count != sum(parts.values()) or (total, token, score, exact, shift) !=
                    tuple(int(info[k]) for k in ("nemu", "tokens", "last_bits", "exact_rows", "shifts"))):
                raise ValueError(method, count, parts, response)
            record = dict(method=method, token=token, instructions=total, exact_rows=exact,
                          shift=shift, **parts, retired=count, seconds=seconds)
            if check and any(str(v) != output[method][k] for k, v in record.items() if k != "seconds"):
                raise ValueError(method, "重新统计的提交结果与原记录不同")
            output[method] = record
            print(record, flush=True)
        if not check:
            save("control/fixed8-retired.csv", list(output.values()))


if __name__ == "__main__":
    p = argparse.ArgumentParser(description="按 NEMU 实际执行的地址统计原题固定八项的提交次数")
    p.add_argument("kit", type=Path)
    p.add_argument("reference", type=Path)
    p.add_argument("images", type=Path)
    p.add_argument("--once",action="store_true",help="核对 --compact512 --once --save-images 导出的两个位置")
    p.add_argument("--check",action="store_true",help="与随包的计数比较，保留原文件")
    p.add_argument("--methods", nargs="+", help="只更新给定的八项程序，例如 overlap2-vdot8")
    a = p.parse_args()
    collect(a.kit.resolve(), a.reference.resolve(), a.images.resolve(), once if a.once else a.methods, a.check)
