package vdot

import circt.stage.ChiselStage
import java.nio.charset.StandardCharsets.UTF_8
import java.nio.file.{Files, Paths}

object VDotAccMain {
  def main(args: Array[String]): Unit = {
    val flags = args.drop(1).toSet
    val ternary =
      if (flags("--ternary-multiply")) Some(TernaryProduct.Multiply)
      else if (flags("--ternary-bypass")) Some(TernaryProduct.Bypass)
      else None
    val rtl = ChiselStage.emitSystemVerilog(
      new VDotAccUnit(
        earlyPairSum = flags("--early-pair-sum"),
        carrySaveReduction = flags("--carry-save"),
        packedQ4 = flags("--packed-q4"),
        packedIQ4 = flags("--packed-iq4"),
        ternary = ternary,
        isolateOperands = flags("--isolate-operands")
      ),
      firtoolOpts = Array("--lowering-options=disallowLocalVariables,disallowPackedArrays")
    )
    Files.write(Paths.get(args(0)), rtl.getBytes(UTF_8))
  }
}
