#!/usr/bin/env python3
"""Add vdotq4init.vv to XiangShan and NEMU sources that already support Q4_0."""

import argparse
import re
from pathlib import Path


def splice(text, old, new):
    start = text.index(old)
    return text[:start] + new + text[start + len(old):]


def append_after(text, marker, line):
    return splice(text, marker, marker + "\n" + line)


def update_xiangshan(root):
    backend = root / "src/main/scala/xiangshan/backend"
    instructions = "  def VDOTQ4HI_VV = BitPat(\"b000001???????????010?????0001011\")"
    high_decode = (
        "    VDOTQ4HI_VV  -> OPMVV(T, FuType.vdot, VdotType.vdotq4hi_vv, "
        "F, T, F, UopSplitType.VEC_VVV),"
    )
    path = backend / "decode/Instructions.scala"
    yield path, append_after(path.read_text(encoding="utf-8"), instructions,
                             '  def VDOTQ4INIT_VV = BitPat("b000100???????????010?????0001011")')
    path = backend / "decode/VecDecoder.scala"
    yield path, append_after(path.read_text(encoding="utf-8"), high_decode,
                             high_decode.replace("Q4HI", "Q4INIT").replace("q4hi", "q4init"))
    path = backend / "fu/wrapper/VDotU.scala"
    text = path.read_text(encoding="utf-8")
    modes = {
        "vdot": "00000", "vdotacc": "00011",
        "vdotq4lo": "10011", "vdotq4hi": "10111",
        "vdotiq4lo": "01011", "vdotiq4hi": "01111",
    }
    for name, bits in modes.items():
        text = re.sub(rf'(  def {name}_vv = )"b[^"]+".U',
                      rf'\g<1>"b0011_{bits}".U', text)
    text = append_after(text, '  def vdotq4hi_vv = "b0011_10111".U',
                        '  def vdotq4init_vv = "b0011_10010".U')
    text = splice(text, "object VdotType {",
                  "object VdotType {\n"
                  "  // Control bits: Q4, IQ4, high nibble, allow 16, read old destination.")
    for function, bit in (("isQ4", 4), ("isIQ4", 3), ("accumulates", 0)):
        text = re.sub(rf"(  def {function}\(fuOpType: UInt\): Bool = )[^\n]+",
                      rf"\g<1>fuOpType({bit})", text)
    packed = "isPacked" if "def isPacked(" in text else "isQ4"
    text = splice(text, "!VdotType.accumulates(fuOpType),",
                  f"!VdotType.isVdotAcc(fuOpType) && !VdotType.{packed}(fuOpType),")
    text = splice(text, "dot.io.useUpper := isAcc && vl === 16.U",
                  "dot.io.useUpper := fuOpType(1) && vl === 16.U")
    text = re.sub(r"dot.io.highNibble.get := [^\n]+", "dot.io.highNibble.get := fuOpType(2)", text)
    yield path, text


def update_nemu(root):
    isa = root / "src/isa/riscv64"
    path = isa / "include/isa-all-instr.h"
    yield path, splice(path.read_text(encoding="utf-8"), "f(vdotq4hi)", "f(vdotq4hi) f(vdotq4init)")
    path = isa / "instr/decode.c"
    yield path, append_after(
        path.read_text(encoding="utf-8"),
        '  def_INSTR_IDTAB("000001? ????? ????? 010 ????? 00010 11", OP_V, vdotq4hi);',
        '  def_INSTR_IDTAB("000100? ????? ????? 010 ????? 00010 11", OP_V, vdotq4init);')
    path = isa / "instr/rvv/vcompute.h"
    text = path.read_text(encoding="utf-8")
    start = text.index("  unsigned count = VDOT_NLANES;", text.index("static inline void exec_vdot_common"))
    end = text.index("    rtlreg_t old;", start)
    text = text[:start] + """  unsigned count = VDOT_NLANES;
  uint32_t acc = 0;
  if (q4_shift >= 0) {
    if (vl->val != 16) {
      longjmp_exception(EX_II);
    }
    count = 16;
  } else if (accumulate) {
    if (vl->val != 8 && vl->val != 16) {
      longjmp_exception(EX_II);
    }
    count = vl->val;
  }
  if (accumulate) {
""" + text[end:]
    high = re.search(r"def_EHelper\(vdotq4hi\) \{\n.*?\n\}", text)[0]
    first = high.replace("vdotq4hi", "vdotq4init").replace("true, 4", "false, 0")
    yield path, append_after(text, high, "\n" + first)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("xiangshan", type=Path)
    parser.add_argument("nemu", type=Path)
    args = parser.parse_args()
    changes = [*update_xiangshan(args.xiangshan), *update_nemu(args.nemu)]
    for path, text in changes:
        with path.open("w", encoding="utf-8", newline="\n") as output:
            output.write(text)


if __name__ == "__main__":
    main()
