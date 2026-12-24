package vdot

import circt.stage.ChiselStage
import java.nio.charset.StandardCharsets.UTF_8
import java.nio.file.{Files, Paths}

object VDotAccMain {
  def main(args: Array[String]): Unit = {
    val rtl = ChiselStage.emitSystemVerilog(
      new VDotAccUnit(
        earlyPairSum = args.drop(1).contains("--early-pair-sum"),
        carrySaveReduction = args.drop(1).contains("--carry-save"),
        packedQ4 = args.drop(1).contains("--packed-q4"),
        packedIQ4 = args.drop(1).contains("--packed-iq4")
      ),
      firtoolOpts = Array("--lowering-options=disallowLocalVariables,disallowPackedArrays")
    )
    Files.write(Paths.get(args(0)), rtl.getBytes(UTF_8))
  }
}
