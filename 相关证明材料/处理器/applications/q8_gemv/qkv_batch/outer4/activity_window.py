#!/usr/bin/env python3
"""Locate a projection in a processor trace and rescale its VCD to 100 MHz."""

import argparse
from collections import defaultdict
import csv
from functools import partial
import gzip
from pathlib import Path
import re
from shutil import copyfileobj
import subprocess
import sys
from tempfile import NamedTemporaryFile

TOOLS = Path(__file__).resolve().parents[4] / "tools"
VCD_LOGIC_TYPE = re.compile(r"^(\$var\s+)(?:logic|bit)(?=\s)")


def opensta_declaration(line):
    return VCD_LOGIC_TYPE.sub(r"\1wire", line)


def stream_opensta_vcd(source, output):
    for line in source:
        if line.startswith(b"$var"):
            line = opensta_declaration(line.decode("ascii")).encode("ascii")
        output.write(line)
        if line.startswith(b"$enddefinitions"):
            copyfileobj(source, output, length=1024 * 1024)
            break


def marker_pcs(elf, nm, phase):
    symbols = subprocess.check_output([nm, "-n", str(elf)], text=True)
    addresses = {name: int(address, 16) for address, name in
                 re.findall(r"^([0-9a-fA-F]+) T (OUTER4_\w+)$", symbols, re.M)}
    first = addresses.get("OUTER4_FIRST_START")
    done = addresses.get("OUTER4_FIRST_DONE")
    if phase == "total":
        return first, done
    if phase == "projection":
        return addresses.get("OUTER4_PROJECT_START", first), done
    return addresses.get("OUTER4_REPEAT_START"), addresses.get("OUTER4_REPEAT_DONE")


def find_window(fst, fstlib, start_pc, end_pc):
    sys.path[:0] = [str(TOOLS), str(TOOLS / "fsttool")]
    from analyze_vdot_fst import Signals
    from fst_scan import extract_signals, iter_vars, open_dll, open_fst

    lib = open_dll(str(fstlib))
    context = open_fst(lib, str(fst.resolve()))
    try:
        index = {re.sub(r"\s+\[[^]]+\]$", "", name): (handle, width)
                 for handle, width, _, name in iter_vars(lib, context)}
    finally:
        lib.fstReaderClose(context)
    rob, = [name.removesuffix("io_commits_isCommit") for name in index
            if name.endswith(".rob.io_commits_isCommit")]
    commits = sorted(name for name in index if re.fullmatch(
        re.escape(rob) + r"io_commits_commitValid_\d+", name))
    prefix = rob + "io_commits_"
    pcs = [prefix + f"info_{name.rsplit('_', 1)[1]}_debug_pc" for name in commits]
    clock = "TOP.SimTop.clock"
    cycle = rob + "difftest_trap_cycleCnt"
    commit = prefix + "isCommit"
    handles = defaultdict(list)
    widths = {}
    for name in [clock, cycle, commit, *commits, *pcs]:
        handle, widths[name] = index[name]
        handles[handle].append(name)
    signals = Signals(extract_signals(lib, str(fst.resolve()), handles), handles, widths)
    start = None
    for tick, count in signals.series[cycle]:
        if not (signals.v(clock, tick) and signals.v(commit, tick)):
            continue
        for valid, pc in zip(commits, pcs):
            if not signals.v(valid, tick):
                continue
            retired = signals.v(pc, tick)
            if start is None and retired == start_pc:
                start = tick, count
            if start is not None and retired == end_pc:
                cycles = count - start[1]
                ticks = tick - start[0]
                if cycles <= 0 or ticks % cycles:
                    raise ValueError("window does not follow a fixed positive tick count per core cycle")
                return start[0], tick, start[1], count, ticks // cycles
    raise ValueError("waveform does not contain both retired timing instructions")


def vcd_window(source, output, start, end, ticks_per_cycle):
    if start < 0 or end <= start or ticks_per_cycle <= 0:
        raise ValueError("expected an increasing window and a positive clock ratio")
    if 10_000 % ticks_per_cycle:
        raise ValueError("100 MHz clock period cannot be expressed in integer picoseconds")
    multiplier = 10_000 // ticks_per_cycle
    timescale = False
    for line in source:
        if line.strip().startswith("$timescale"):
            timescale = True
            output.write("$timescale 1ps $end\n")
        if timescale:
            if "$end" in line:
                timescale = False
        else:
            output.write(opensta_declaration(line))
            if "$enddefinitions" in line:
                break

    initial = {}
    tick = 0
    last_written = start
    opened = False
    for line in source:
        event = line.strip()
        if not event:
            continue
        if event.startswith("#"):
            tick = int(event[1:])
            if tick > start and not opened:
                output.write("#0\n$dumpvars\n")
                output.writelines(initial.values())
                output.write("$end\n")
                opened = True
            if tick > end:
                break
            if opened:
                output.write(f"#{(tick - start) * multiplier}\n")
                last_written = tick
        elif event[0] in "01xXzZbBrRsS":
            if opened:
                output.write(line)
            else:
                code = event[1:] if event[0] in "01xXzZ" else event.rsplit(None, 1)[1]
                initial[code] = line
    if not opened or tick < end:
        raise ValueError("VCD does not cover the requested interval")
    if last_written < end:
        output.write(f"#{(end - start) * multiplier}\n")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest="action", required=True)
    bounds = commands.add_parser("bounds")
    bounds.add_argument("fst", type=Path)
    bounds.add_argument("elf", type=Path)
    bounds.add_argument("--nm", default="riscv-none-elf-nm")
    bounds.add_argument("--phase", choices=("total", "projection", "repeat"), default="projection")
    bounds.add_argument("--fstlib", type=Path, required=True)
    clip = commands.add_parser("clip")
    clip.add_argument("vcd", type=Path)
    clip.add_argument("out", type=Path, help="output VCD, compressed for a .gz suffix")
    clip.add_argument("start", type=int)
    clip.add_argument("end", type=int)
    clip.add_argument("ticks_per_cycle", type=int)
    opensta = commands.add_parser("opensta", help="stream a VCD with OpenSTA variable types")
    opensta.add_argument("vcd", type=Path)
    args = parser.parse_args()
    if args.action == "bounds":
        pcs = marker_pcs(args.elf, args.nm, args.phase)
        if None in pcs:
            parser.error(f"ELF does not contain both markers for {args.phase}")
        result = find_window(args.fst, args.fstlib, *pcs)
        writer = csv.writer(sys.stdout, lineterminator="\n")
        writer.writerow(("start_tick", "end_tick", "start_commit_cycle", "end_commit_cycle", "ticks_per_cycle"))
        writer.writerow(result)
    elif args.action == "opensta":
        open_input = gzip.open if args.vcd.suffix == ".gz" else open
        with open_input(args.vcd, "rb") as source:
            stream_opensta_vcd(source, sys.stdout.buffer)
    else:
        temporary = None
        try:
            with NamedTemporaryFile(dir=args.out.parent, delete=False) as pending:
                temporary = Path(pending.name)
            open_output = partial(gzip.open, compresslevel=1) if args.out.suffix == ".gz" else open
            with args.vcd.open(encoding="ascii") as source, open_output(
                temporary, "wt", encoding="ascii", newline="\n"
            ) as output:
                vcd_window(source, output, args.start, args.end, args.ticks_per_cycle)
            temporary.replace(args.out)
        finally:
            if temporary is not None:
                temporary.unlink(missing_ok=True)


if __name__ == "__main__":
    main()
