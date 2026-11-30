#!/usr/bin/env python3
"""Select the vector wakeup, execution channels, and arithmetic at build time."""

import argparse
from pathlib import Path
import shutil


VARIANTS = {
    "original": (False, False, False),
    "wakeup": (True, False, False),
    "dual": (False, True, False),
    "wakeup_dual": (True, True, False),
    "wakeup_single_simple_decode": (True, False, True),
    "wakeup_single_simple_decode_dadda": (True, False, True),
    "wakeup_dual_simple_decode": (True, True, True),
    "wakeup_dual_simple_decode_isolated": (True, True, True),
    "late_wakeup_dual_simple_decode": (True, True, True),
}


def replace(text, old, new):
    if text.count(old) != 1:
        raise ValueError(f"expected one XiangShan source line: {old}")
    return text.replace(old, new, 1)


def configure_arithmetic(root, variant):
    scala = root / "src/main/scala"
    if variant == "wakeup_single_simple_decode_dadda":
        arithmetic = scala / "vdot/VDotAccUnit.scala"
        text = replace(arithmetic.read_text(encoding="utf-8"),
                       "    enabledA * b(index)",
                       "    BaughWooley8.product(enabledA, b(index))")
        shutil.copyfile(Path(__file__).with_name("BaughWooley8.scala"),
                        arithmetic.with_name("BaughWooley8.scala"))
        arithmetic.write_text(text, encoding="utf-8")
    if variant == "wakeup_dual_simple_decode_isolated":
        wrapper = scala / "xiangshan/backend/fu/wrapper/VDotU.scala"
        text = replace(wrapper.read_text(encoding="utf-8"),
                       "packedQ4 = true, packedIQ4 = true))",
                       "packedQ4 = true, packedIQ4 = true, isolateOperands = true))")
        wrapper.write_text(text, encoding="utf-8")


def configure(root, variant):
    wakeup, dual, simple_decode = VARIANTS[variant]
    if not wakeup and not dual:
        return
    path = root / "src/main/scala/xiangshan/Parameters.scala"
    text = path.read_text(encoding="utf-8")
    if dual:
        text = replace(
            text, 'ExeUnitParams("VFEX2", Seq(VfmaCfg, VialuCfg)',
            'ExeUnitParams("VFEX2", Seq(VfmaCfg, VialuCfg, VdotCfg)',
        )
    if wakeup:
        anchor = '        Seq("FEX0", "FEX1", "FEX2", "FEX3", "FEX4")\n      ),'
        text = replace(text, anchor, anchor + """
      // Fixed-latency vector producers, with vector arithmetic consumers.
      WakeUpConfig(
        Seq("VFEX0", "VFEX2") ->
        Seq("VFEX0", "VFEX1", "VFEX2", "VFEX3", "VFEX4")
      ),""")
    path.write_text(text, encoding="utf-8")
    if simple_decode:
        decoder = root / "src/main/scala/xiangshan/backend/decode/DecodeUnit.scala"
        text = decoder.read_text(encoding="utf-8")
        anchor = "  io.deq.isComplex := uopInfoGen.io.out.isComplex"
        text = replace(text, anchor, """  // The legacy e8 operations use the base operands at m1.
  import xiangshan.backend.fu.wrapper.VdotType
  val vdotOp = decodedInst.fuOpType
  val singleVdot = decodedInst.fuType === FuType.vdot.U &&
    (VdotType.isVdot(vdotOp) || VdotType.isVdotAcc(vdotOp) || VdotType.isPacked(vdotOp)) &&
    !io.enq.vtype.illegal && io.enq.vtype.vsew === 0.U && io.enq.vtype.vlmul === 0.U &&
    inst.VM === 1.U && io.enq.vstart === 0.U
  io.deq.isComplex := uopInfoGen.io.out.isComplex && !singleVdot""")
        decoder.write_text(text, encoding="utf-8")
    configure_arithmetic(root, variant)
    if variant == "late_wakeup_dual_simple_decode":
        from late import integrate

        integrate(root)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("xiangshan", type=Path)
    parser.add_argument("variant", choices=VARIANTS)
    args = parser.parse_args()
    configure(args.xiangshan, args.variant)
