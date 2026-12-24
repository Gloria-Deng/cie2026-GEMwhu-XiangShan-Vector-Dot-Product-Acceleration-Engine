#!/usr/bin/env python3
"""Install four-way Q8 dot products in copies of the Q4/IQ4 XiangShan and NEMU sources."""

import argparse
from pathlib import Path
import shutil

MODES = ("vdot4acc0", "vdot4acc1", "vdot4acc2", "vdot4acc3", "vdot4init")


def change(path, edits):
    text = path.read_text(encoding="utf-8")
    for old, new in edits:
        if text.count(old) != 1:
            raise ValueError(f"{path}: expected one occurrence of {old}")
        text = text.replace(old, new)
    return path, text


def xiangshan(root):
    backend = root / "src/main/scala/xiangshan/backend"
    patterns = "".join(
        f'  def {name.upper()}_VV = BitPat("b{8 + index:06b}???????????010?????0001011")\n'
        for index, name in enumerate(MODES))
    yield change(backend / "decode/Instructions.scala", [
        ("  def VDOTQ4HI_VV", patterns + "  def VDOTQ4HI_VV"),
    ])
    decodes = "".join(
        f"    {name.upper()}_VV -> OPMVV(T, FuType.vdot, VdotType.{name}_vv, "
        "F, T, F, UopSplitType.VEC_VVV),\n" for name in MODES)
    yield change(backend / "decode/VecDecoder.scala", [
        ("    VDOTQ4HI_VV ", decodes + "    VDOTQ4HI_VV "),
    ])
    types = "".join(
        f'  def {name}_vv = "b{0x100 + index:09b}".U\n' for index, name in enumerate(MODES))
    wrapper = backend / "fu/wrapper/VDotU.scala"
    yield change(wrapper, [
        ("  def isVdot(fuOpType:", types +
         "  def isGrouped(fuOpType: UInt): Bool = fuOpType(8)\n"
         "  def isVdot(fuOpType:"),
        ("  XSError(io.in.valid", "  private val isGrouped = VdotType.isGrouped(fuOpType)\n"
         "  XSError(io.in.valid && !isGrouped"),
        ("packedIQ4 = true))", "packedIQ4 = true, groupedQ8 = true))"),
        ("private val isAcc = VdotType.accumulates(fuOpType)",
         "private val isAcc = VdotType.accumulates(fuOpType) || (isGrouped && !fuOpType(2))"),
        ("  dot.io.useUpper :=", "  dot.io.grouped.get := isGrouped\n"
         "  dot.io.groupIndex.get := fuOpType(1, 0)\n  dot.io.groupOldVd.get := oldVd\n"
         "  dot.io.useUpper :="),
        ("dot.io.useUpper := isAcc && vl === 16.U",
         "dot.io.useUpper := isGrouped || (isAcc && vl === 16.U)"),
        ("(VdotType.isPacked(outCtrl.fuOpType)", "(VdotType.isGrouped(outCtrl.fuOpType) || "
         "VdotType.isPacked(outCtrl.fuOpType)"),
    ])


HELPER = """
static void exec_vdot4(Decode *s, unsigned group, bool accumulate) {
  require_vector(true);
  if (vtype->vsew != 0 || vtype->vlmul != 0 || vl->val != 16 ||
      vstart->val != 0 || s->vm == 0) {
    longjmp_exception(EX_II);
  }

  uint32_t sums[4] = {0};
  for (unsigned row = 0; row < 4; ++row) {
    if (accumulate) {
      rtlreg_t previous;
      get_vreg(id_dest->reg, row, &previous, 2, 0, 0, 0);
      sums[row] = (uint32_t)previous;
    }
    for (unsigned k = 0; k < 4; ++k) {
      rtlreg_t weight, activation;
      get_vreg(id_src->reg, 4 * row + k, &weight, 0, 0, 0, 0);
      get_vreg(id_src2->reg, 4 * group + k, &activation, 0, 0, 0, 0);
      sums[row] += (uint32_t)((int8_t)weight * (int8_t)activation);
    }
  }
  for (unsigned row = 0; row < 4; ++row) {
    set_vreg(id_dest->reg, row, sums[row], 2, 0, 0);
  }
  vp_set_dirty();
  vstart->val = 0;
}
"""


def nemu(root):
    isa = root / "src/isa/riscv64"
    macro = isa / "include/isa-all-instr.h"
    names = " ".join(f"f({name})" for name in MODES)
    yield change(macro, [("f(vdotq4hi)", f"f(vdotq4hi) {names}")])
    decode = "".join(
        f'  def_INSTR_IDTAB("{8 + index:06b}? ????? ????? 010 ????? 00010 11", OP_V, {name});\n'
        for index, name in enumerate(MODES))
    anchor = '  def_INSTR_IDTAB("000001? ????? ????? 010 ????? 00010 11", OP_V, vdotq4hi);'
    yield change(isa / "instr/decode.c", [(anchor, decode + anchor)])
    functions = "".join(f"\ndef_EHelper({name}) {{\n  exec_vdot4(s, {index % 4}, "
                        f"{'true' if index < 4 else 'false'});\n}}\n"
                        for index, name in enumerate(MODES))
    anchor = "def_EHelper(vdotq4hi) {"
    yield change(isa / "instr/rvv/vcompute.h", [(anchor, HELPER + functions + "\n" + anchor)])
    intr = isa / "system/intr.c"
    if "static word_t illegal_trap_value" in intr.read_text(encoding="utf-8"):
        encodings = [f"(cpu.instr & 0xfe00707fu) == 0x{((17 + 2 * i) << 25) | 0x200b:08x}u"
                     for i in range(len(MODES))]
        anchor = "  const bool acc = "
        yield change(intr, [
            (anchor, "  const bool grouped = " + " ||\n    ".join(encodings) + ";\n" + anchor),
            ("(packed || (acc && vl->val != 8))", "(grouped || packed || (acc && vl->val != 8))"),
        ])


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--xiangshan", type=Path)
    parser.add_argument("--nemu", type=Path)
    parser.add_argument("--unit", type=Path, help="Competition VDotAccUnit.scala with the groupedQ8 option.")
    args = parser.parse_args()
    if args.xiangshan and not args.unit:
        parser.error("--xiangshan requires --unit")
    edits = [*(xiangshan(args.xiangshan) if args.xiangshan else ()), *(nemu(args.nemu) if args.nemu else ())]
    for path, text in edits:
        with path.open("w", encoding="utf-8", newline="\n") as output:
            output.write(text)
    if args.xiangshan:
        shutil.copyfile(args.unit, args.xiangshan / "src/main/scala/vdot/VDotAccUnit.scala")
