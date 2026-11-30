#!/usr/bin/env python3
"""Select one encoding for the installed GEMwhu XiangShan and NEMU sources."""

import argparse
from pathlib import Path


# Q4_0 and IQ4_NL take 0–3. Q4_0 initialization takes 4.
OPERATIONS = (("vdot", "101100", "000101"), ("vdotacc", "101110", "000110"))
OP_V = "  def_INSTR_IDTAB(\"??????? ????? ????? ??? ????? 10101 ??\", OP_V  , OP_V);"


def xiangshan(path, general):
    text = path.read_text(encoding="utf-8")
    for name, legacy, custom in OPERATIONS:
        def declaration(funct6, opcode):
            return f'  def {name.upper()}_VV = BitPat("b{funct6}???????????010?????{opcode}")'

        old = declaration(legacy, "1010111")
        new = declaration(custom, "0001011")
        if text.count(old) + text.count(new) != 1:
            raise ValueError(f"{path}: expected one definition of {name}")
        text = text.replace(old, new) if general else text.replace(new, old)
    return text


def nemu(top, vector, general):
    top_text = top.read_text(encoding="utf-8")
    vector_text = vector.read_text(encoding="utf-8")
    custom_entries = []
    for name, legacy, custom in OPERATIONS:
        entry = f'  def_INSTR_TAB("{legacy} ? ????? ????? ??? ????? ????? ??", {name});'
        custom_entries.append(
            f'  def_INSTR_IDTAB("{custom}? ????? ????? 010 ????? 00010 11", OP_V, {name});'
        )
        if entry not in vector_text:
            raise ValueError(f"{vector}: expected the original decode for {name}")

    start = "#ifdef CONFIG_CUSTOM_VDOT\n"
    end = "#endif\n"
    selector = "  /* GEMwhu custom-0 encoding */\n"
    custom = selector + start + "\n".join(custom_entries) + "\n" + end
    if top_text.count(OP_V) != 1:
        raise ValueError(f"{top}: expected one OP-V dispatch")
    top_text = top_text.replace(custom, "")
    if general:
        top_text = top_text.replace(OP_V + "\n", OP_V + "\n" + custom, 1)

    legacy_start = start + f'  def_INSTR_TAB("{OPERATIONS[0][1]}'
    disabled_start = legacy_start.replace(start, "#if 0 /* GEMwhu custom-0 encoding */\n")
    if vector_text.count(legacy_start) + vector_text.count(disabled_start) != 1:
        raise ValueError(f"{vector}: expected one GEMwhu legacy decode table")
    vector_text = (vector_text.replace(legacy_start, disabled_start) if general
                   else vector_text.replace(disabled_start, legacy_start))
    return top_text, vector_text


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("mode", choices=("competition", "general"))
    parser.add_argument("--xiangshan", type=Path)
    parser.add_argument("--nemu", type=Path)
    args = parser.parse_args()
    if args.xiangshan is None and args.nemu is None:
        parser.error("select at least one installed source tree")
    general = args.mode == "general"
    changes = {}
    if args.xiangshan:
        path = args.xiangshan / "src/main/scala/xiangshan/backend/decode/Instructions.scala"
        changes[path] = xiangshan(path, general)
    if args.nemu:
        top = args.nemu / "src/isa/riscv64/instr/decode.c"
        vector = top.parent / "rvv/decode.h"
        changes[top], changes[vector] = nemu(top, vector, general)
        trap = args.nemu / "src/isa/riscv64/system/intr.c"
        # The execution-time length check leaves mtval zero in either encoding.
        legacy_acc = "vdotacc_unmasked = 0xba002057u"
        custom_acc = "vdotacc_unmasked = 0x1a00200bu"
        old_acc, new_acc = (legacy_acc, custom_acc) if general else (custom_acc, legacy_acc)
        trap_source = trap.read_text(encoding="utf-8")
        if old_acc in trap_source:
            changes[trap] = trap_source.replace(old_acc, new_acc)
    for path, text in changes.items():
        with path.open("w", encoding="utf-8", newline="\n") as output:
            output.write(text)


if __name__ == "__main__":
    main()
