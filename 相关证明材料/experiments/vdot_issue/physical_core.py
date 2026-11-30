#!/usr/bin/env python3
"""Prepare the actual XSCore hierarchy for a matched Nangate45 implementation."""

import argparse
import csv
import math
from pathlib import Path
import re


RAM_NAME = re.compile(r"sram_array_1p(\d+)x(\d+)m(\d+)")
INSTANCE = re.compile(r"^[ \t]+(\w+)\s+(?:#\s*\([\s\S]*?\)\s*)?\w+\s*\(", re.M)
DECL = re.compile(r"^module\s+\w+\s*\(.*?\);", re.M | re.S)

# These module boundaries are shared by the two generated XSCore designs.
PARTS = (
    "XSCore", "Frontend", "Predictor", "ICache", "NewIFU", "Ftq",
    "Backend", "CtrlBlock", "Rob", "RenameBuffer", "NewDispatch", "DecodeStage", "RenameTableWrapper",
    "Scheduler", "Scheduler_1", "Scheduler_2", "Scheduler_3",
    "DataPath", "ExuBlock", "ExuBlock_1", "ExuBlock_2", "Og2ForVector",
    "BypassNetwork", "WbDataPath", "MemBlock", "DCacheWrapper", "L2TLBWrapper",
    "LsqWrapper", "LoadQueue", "StoreQueue", "LoadQueueRAR", "LoadQueueRAW", "LoadQueueReplay",
    "SQDataModule", "LoadUnit", "StoreUnit", "Sbuffer", "VLMergeBufferImp",
    "TLBNonBlock", "TLBNonBlock_1", "TLBNonBlock_2",
)


def macros(platform):
    cells = []
    for path in sorted((platform / "lef").glob("fakeram45_*x*.lef")):
        depth, width = map(int, path.stem.removeprefix("fakeram45_").split("x"))
        a, b = re.search(r"\bSIZE ([\d.]+) BY ([\d.]+)", path.read_text()).groups()
        cells.append((path.stem, depth, width, float(a) * float(b)))
    return cells


def padded(signal, count):
    return f"{{{count}'b0, {signal}}}" if count else signal


def memory_verilog(header, depth, width, granularity, choices):
    if depth <= 4:
        body = [
            f"  reg [{width-1}:0] ram [0:{depth-1}];",
            f"  reg [{width-1}:0] read_value;",
            "  assign RW0_rdata = read_value;",
            "  always @(posedge RW0_clk) if (RW0_en) begin",
            "    if (RW0_wmode) begin",
        ]
        for group in range(width // granularity):
            hi = (group + 1) * granularity - 1
            lo = group * granularity
            mask = "RW0_wmask" if width == granularity else f"RW0_wmask[{group}]"
            body.append(f"      if ({mask}) ram[RW0_addr][{hi}:{lo}] <= RW0_wdata[{hi}:{lo}];")
        body.extend(("    end else read_value <= ram[RW0_addr];", "  end"))
        return f"{header}\n" + "\n".join(body) + "\nendmodule\n", "registers", 0

    fitting = [c for c in choices if c[1] >= depth]
    macro, rows, bits, area = min(fitting, key=lambda c: (math.ceil(width / c[2]) * c[3], c[1], c[2]))
    words = math.ceil(width / bits)
    addr = padded("RW0_addr", (rows - 1).bit_length() - (depth - 1).bit_length())
    body = []
    for index in range(words):
        lo = index * bits
        used = min(bits, width - lo)
        hi = lo + used - 1
        mask = [
            "RW0_wmask" if width == granularity else f"RW0_wmask[{bit // granularity}]"
            for bit in range(hi, lo - 1, -1)
        ]
        if used < bits:
            mask.insert(0, f"{bits-used}'b0")
        body.extend((
            f"  wire [{bits-1}:0] ram_result_{index};",
            f"  {macro} mem_{index} (.clk(RW0_clk), .ce_in(RW0_en), .we_in(RW0_wmode),",
            f"    .addr_in({addr}), .wd_in({padded(f'RW0_wdata[{hi}:{lo}]',bits-used)}),",
            f"    .w_mask_in({{{', '.join(mask)}}}), .rd_out(ram_result_{index}));",
            f"  assign RW0_rdata[{hi}:{lo}] = ram_result_{index}[{used-1}:0];",
        ))
    return f"{header}\n" + "\n".join(body) + "\nendmodule\n", macro, words


def prepare(rtl, platform, out):
    files = {p.stem: p for ext in ("*.sv", "*.v") for p in sorted(rtl.glob(ext))}
    selected = {}
    dependencies = {}
    ram_map = []
    choices = macros(platform)
    queue = ["XSCore"]
    while queue:
        name = queue.pop()
        if name in selected:
            continue
        source = files[name].read_text()
        shape = RAM_NAME.match(name)
        if shape:
            depth, width, mask = map(int, shape.groups())
            source, cell, count = memory_verilog(DECL.search(source)[0], depth, width, mask, choices)
            ram_map.append((name, depth, width, mask, cell, count))
        elif name == "ClockGate":
            # Preserve both the functional enable and the test enable on the ICG.
            source = """module ClockGate(input TE, E, CK, output Q);
  CLKGATETST_X1 gate (.CK(CK), .E(E), .SE(TE), .GCK(Q));
endmodule
"""
        selected[name] = source
        dependencies[name] = sorted(set(INSTANCE.findall(source)) & files.keys())
        queue.extend(dependencies[name])

    used = {r[4] for r in ram_map if r[5]}
    libraries = {
        "CLKGATETST_X1": "(* blackbox *) module CLKGATETST_X1(input CK, E, SE, output GCK); endmodule"
    }
    for name, depth, width, _ in choices:
        if name in used:
            libraries[name] = (
                f"(* blackbox *) module {name}(input clk, ce_in, we_in, "
                f"input [{(depth-1).bit_length()-1}:0] addr_in, "
                f"input [{width-1}:0] wd_in, w_mask_in, output [{width-1}:0] rd_out); endmodule"
            )

    (out / "synth-parts.txt").write_text("\n".join(PARTS) + "\n")
    partition_dir = out / "partitions"
    partition_dir.mkdir(exist_ok=True)
    for top in PARTS:
        contents = {}
        queue = [top]
        while queue:
            name = queue.pop()
            if name in contents:
                continue
            if name != top and name in PARTS:
                contents[name] = "(* blackbox *) " + DECL.search(selected[name])[0] + "\nendmodule"
            else:
                contents[name] = selected[name]
                queue.extend(dependencies[name])
        part = partition_dir / top
        part.mkdir(exist_ok=True)
        source = part / "core.sv"
        combined = "\n".join((*libraries.values(), *contents.values())) + "\n"
        if not source.exists() or source.read_text() != combined:
            source.write_text(combined)

    with (out / "memory-map.csv").open("w", newline="") as stream:
        writer = csv.writer(stream)
        writer.writerow(("module", "depth", "width", "write_granularity", "implementation", "cells_per_instance"))
        writer.writerows(sorted(ram_map))
    (out / "macro-types.txt").write_text("\n".join(sorted(used)) + "\n")
    print(f"XSCore source closure: {len(selected)} modules, {len(ram_map)} memory shapes, {len(used)} macro types")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("rtl", type=Path)
    parser.add_argument("platform", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    args.output.mkdir(parents=True, exist_ok=True)
    prepare(args.rtl, args.platform, args.output)
