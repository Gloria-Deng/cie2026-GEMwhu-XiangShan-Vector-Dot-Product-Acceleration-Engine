"""Replay recorded XiangShan ports and compare continuous and measured local clocks."""
import argparse
import csv
import gzip
import os
from pathlib import Path
import re
import shutil
import subprocess
import tempfile
import time

from count_power import saif


def clock_activity(tsv):
    with tsv.open() as f:
        duration = int(next(f))
        for line in f:
            label, index, high, flips = line.split("\t")
            if label.split() == ["TOP", "DotControl", "clock"]:
                return duration, int(high), int(flips)
    raise ValueError("missing local clock")


def clock_constraints(lines, mode, ns, high, changes):
    base, *rest = lines.splitlines()
    if mode == "equivalent":
        base = f"create_clock -name clk -period {2*ns/changes:.12f} -waveform {{0 {2*high/changes:.12f}}} [get_ports clock]"
    elif mode == "virtual":
        base = "create_clock -name clk -period 10.0"
    return "\n".join([base, *rest]) + "\n"


def run(source, out, design, idx, inputs, modes, keep):
    out.mkdir(parents=True, exist_ok=True)
    tag = f"{design}-{idx}"
    env = dict(os.environ, NANGATE45=str(source / "platform"), TCL_LIBRARY=str(source / "share/tcl8.6"))
    lib = source / "lib"
    loader = [lib / "ld-linux-x86-64.so.2", "--inhibit-cache", "--library-path", lib]
    start = time.monotonic()
    net = source / design
    with tempfile.TemporaryDirectory() as tmpname:
        tmp = Path(tmpname)
        cmd = ["/usr/bin/time", "-f", "sim %e %M", *loader, source / (design + "-routed-count"), inputs, str(idx)]
        sim = subprocess.run(cmd, cwd=tmp, capture_output=True, text=True, check=True)
        counters = next(csv.DictReader(sim.stdout.splitlines()))
        ns, high, changes = clock_activity(tmp / "activity.tsv")
        if (ns != (int(counters["phases"]) - 1)*5 or 2*int(counters["clocks"]) != changes
                or high != 5*int(counters["clocks"]) or 8*int(counters["valid"]) != int(counters["checked"])):
            raise ValueError(tag, ns, high, changes, counters)
        activity, duration = saif(tmp)
        if duration != ns:
            raise ValueError("incorrect SAIF duration", duration, ns)
        if keep:
            with activity.open("rb") as src, gzip.open(out / (tag + ".saif.gz"), "wb", compresslevel=4) as fp:
                shutil.copyfileobj(src, fp)
        for mode in modes:
            timing = clock_constraints((net / "unit.sdc").read_text(), mode, ns, high, changes)
            (tmp / "measure.sdc").write_text(timing)
            cmd = (source / "gate.tcl").read_text().replace("read_sdc unit.sdc", f"read_sdc {tmp}/measure.sdc")
            cmd = cmd.replace("read_vcd -scope TOP/DotControl ../four.vcd", f"read_saif -scope DotControl {activity}")
            if mode == "virtual":
                cmd = cmd.replace("set_propagated_clock [get_clocks clk]", "")
            script = tmp / "power.tcl"
            script.write_text(cmd)
            sta = ["/usr/bin/time", "-f", "sta %e %M", *loader, source / "sta.bin", "-exit", script]
            report = subprocess.run(sta, cwd=net, env=env, stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                                    text=True, check=True).stdout
            if not re.search(r"^unannotated\s+0$", report, re.M):
                raise ValueError(tag, mode, report[-1400:])
            report += sim.stdout + sim.stderr
            report += f"duration {ns}\nclock_high {high}\nclock_changes {changes}\n"
            report += timing.splitlines()[0] + f"\nelapsed {time.monotonic()-start:.3f}\n"
            (out / f"{tag}-{mode}.txt").write_text(report)
            print(design, idx, mode, ns, high, changes, re.search(r"^Total .*$", report, re.M)[0], flush=True)


if __name__ == "__main__":
    cli = argparse.ArgumentParser(description="从同一电路的信号活动计算连续时钟和实际局部时钟的功耗")
    cli.add_argument("design", choices=("old", "foldtable", "pairedones", "pairedgap"))
    cli.add_argument("unit", type=int, choices=(0, 1))
    cli.add_argument("ports", type=Path)
    cli.add_argument("out", type=Path)
    cli.add_argument("--eda", type=Path, default=Path("eda"))
    cli.add_argument("--modes", nargs="+", choices=("physical", "equivalent", "virtual"),
                     default=("physical", "equivalent", "virtual"))
    cli.add_argument("--keep", action="store_true", help="另存压缩的 SAIF")
    args = cli.parse_args()
    run(args.eda.resolve(), args.out.resolve(), args.design, args.unit, args.ports.resolve(), args.modes, args.keep)
