"""Verify every half-cycle of a captured six-layer program without loading the trace into RAM."""
import argparse
import io
import lzma
from pathlib import Path
import re
import shutil
import time

from cpu_measure import read, save
from fixed8_trace import examine, root, sample
from gated_energy import contest, contest_rows, retired
from fixed8_retired import once

models = contest + once


def process(folder):
    name = folder.name
    source = folder / (name + "-xs.txt")
    text = source.read_text(encoding="utf8")
    pc = re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)", text)
    counts = re.search(r"Core-0\s+instrCnt\s*=\s*([\d,]+),\s*cycleCnt\s*=\s*([\d,]+)", text)
    ref = contest_rows()[name]
    if name in once:
        core = ref
    else:
        core, = read(folder / (name + "-core.csv"))
        if any(core[k] != v for k, v in ref.items() if k != "seconds"):
            raise ValueError("model", name)
    if "Difftest enabled" not in text or not pc or int(pc[1], 16) != int(ref["pc"], 16) or not counts:
        raise ValueError("exit", name)
    instructions, cycles = (int(n.replace(",", "")) for n in counts.groups())
    if instructions != int(ref["nemu"])+6 or (instructions, cycles) != (int(core["instructions"]), int(core["cycles"])):
        raise ValueError("retirement", name, counts.groups())
    operations = retired()[name]
    archive = folder / "ports.bin.zst"
    inactive = []
    started = time.monotonic()
    if archive.exists():
        import zstandard
        with archive.open("rb") as compressed, zstandard.ZstdDecompressor().stream_reader(compressed) as reader:
            with io.BufferedReader(reader, 1024*1024) as data:
                units = examine(name, data, inactive)
    else:
        with (folder / "ports.bin").open("rb", buffering=1024*1024) as data:
            units = examine(name, data, inactive)
    elapsed = round(time.monotonic()-started, 3)
    phases = 2 * (cycles+56)
    issues = sum(r["issued"] for r in units)
    valid = sum(r["valid"] for r in units)
    if any(r["phases"] != phases for r in units) or valid < operations:
        raise ValueError("incomplete half-cycle stream", name, phases, issues)
    sec, peak = (folder / "capture.usage").read_text().split()
    excerpt = "fixed8-" + name + "-xs.txt"
    meta = dict(name=name, pc=ref["pc"], token=ref["tokens"], instructions=instructions, cycles=cycles,
                phases=phases, initial_cycles=56, bytes=phases * 2 * sample.size, operations=operations,
                issued=issues, extra=issues-operations, valid=valid, inactive=len(inactive),
                checked=sum(r["checked"] for r in units),
                seconds=sec, peak_kib=peak, verify_seconds=elapsed, source=excerpt)
    save("control/fixed8-" + name + "-capture.csv", [meta])
    save("control/fixed8-" + name + "-trace.csv", units)
    save("control/fixed8-" + name + "-inactive.csv", inactive)
    shutil.copyfile(source, root / excerpt)
    print(meta)
    for r in units:
        print(r)


def compress(folder, target):
    """Store the same byte stream in an XZ file readable by the standard library."""
    original = folder/"ports.bin.zst"
    with lzma.open(target,"wb",preset=1) as dest:
        if original.is_file():
            import zstandard
            with original.open("rb") as raw, zstandard.ZstdDecompressor().stream_reader(raw) as src:
                shutil.copyfileobj(src,dest,1024*1024)
        else:
            with (folder/"ports.bin").open("rb") as src:
                shutil.copyfileobj(src,dest,1024*1024)


def replay(name):
    from gated_energy import reference
    cycles,operations,stored = reference(name)
    archive = root/f"fixed8-{name}-ports.bin.xz"
    inactive = []
    with archive.open("rb", buffering=1024*1024) as raw, lzma.open(raw,"rb") as data:
        units = examine(name,data,inactive)
        size = data.tell()
    index = root/f"fixed8-{name}-inactive.csv"
    recorded = read(index) if index.is_file() else []
    if [{k:str(v) for k,v in r.items()} for r in inactive] != recorded:
        raise ValueError(name, "未标有效的计算记录与采集表不同")
    for r,ref in zip(units,stored,strict=True):
        if any(str(value)!=ref[k] for k,value in r.items()):
            raise ValueError(name,"与整核写回记录不同",r)
    print(name,cycles,"周期，提交",operations,"次点积，实际发出",sum(r["issued"] for r in units),
          "次，其中",len(inactive),"次未标有效，核对",sum(r["checked"] for r in units),"个有效写回字")
    print("从",archive.stat().st_size,"B 的压缩文件按顺序复算",size,"B")
    return units


if __name__ == "__main__":
    p = argparse.ArgumentParser(description="从完整六层首词的半周期输入重算原题点积与写回")
    p.add_argument("folder",type=Path,nargs="?",help="含 ports.bin 或 ports.bin.zst 的计算目录")
    p.add_argument("--archive",action="store_true",help="将原始记录按顺序转成标准库可读的 XZ 文件")
    p.add_argument("--replay",choices=(*models,"all"),help="直接读取评审材料随附的原始端口记录，all 依次复算全部程序")
    args = p.parse_args()
    if args.replay:
        for name in (tuple(r["name"] for r in read(root/"gated-energy.csv")
                          if r["name"] in models and r["circuit"]=="old") if args.replay=="all" else (args.replay,)):
            replay(name)
        raise SystemExit()
    if not args.folder or args.folder.name not in models:
        p.error("目录名可取 " + "、".join(models))
    process(args.folder)
    if args.archive:
        target = root/f"fixed8-{args.folder.name}-ports.bin.xz"
        compress(args.folder,target)
        replay(args.folder.name)
