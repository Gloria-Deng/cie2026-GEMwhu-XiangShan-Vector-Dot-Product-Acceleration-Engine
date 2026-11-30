#!/usr/bin/env python3
"""Count vector-group memory instructions and direct stack stores in the projection objects."""

import argparse
import csv
from pathlib import Path
import re
import subprocess


INSTRUCTION = re.compile(r"^[ \t]*[\da-f]+:[ \t]+[\da-f]+[ \t]+(\S+)(?:[ \t]+(\S+))?", re.M)
GROUP_LOAD = re.compile(r"vl[1248]r(?:e(?:8|16|32|64))?\.v")
GROUP_STORE = re.compile(r"vs[1248]r\.v")
SAVED_REGISTER = re.compile(r"ra|f?s(?:[0-9]|1[01])")
SCALAR_STORE = {"sb", "sh", "sw", "sd", "fsw", "fsd"}


def counts(objdump, object_path):
    listing = subprocess.check_output([objdump, "-d", str(object_path)], text=True)
    group_loads = group_stores = vector_stack = saved_stack = other_stack = frame = 0
    for found in INSTRUCTION.finditer(listing):
        opcode, operands = found.groups()
        operands = operands or ""
        group_loads += bool(GROUP_LOAD.fullmatch(opcode))
        group_stores += bool(GROUP_STORE.fullmatch(opcode))
        if operands.endswith("(sp)"):
            vector_stack += opcode.startswith(("vl", "vs"))
            if opcode in SCALAR_STORE:
                saved = bool(SAVED_REGISTER.fullmatch(operands.split(",", 1)[0]))
                saved_stack += saved
                other_stack += not saved
        if opcode == "addi" and operands.startswith("sp,sp,-"):
            frame = max(frame, -int(operands.rsplit(",", 1)[1], 0))
    return group_loads, group_stores, saved_stack + other_stack, vector_stack, saved_stack, other_stack, frame


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--objdump", required=True)
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("objects", type=Path, nargs=4, metavar="OBJECT")
    args = parser.parse_args()
    names = ("llvm_dot16", "llvm_rvv", "q8_outer4", "qkv")
    with args.out.open("w", encoding="ascii", newline="") as stream:
        table = csv.writer(stream, lineterminator="\n")
        table.writerow(("object", "whole_group_loads", "whole_group_stores", "scalar_stack_stores",
                        "vector_stack_accesses", "saved_register_stack_stores", "other_scalar_stack_stores",
                        "largest_stack_adjustment_bytes"))
        table.writerows((name, *counts(args.objdump, path)) for name, path in zip(names, args.objects))


if __name__ == "__main__":
    main()
