package vdot

import circt.stage.ChiselStage
import java.nio.file.{Files,Paths}
import java.nio.charset.StandardCharsets.UTF_8

object FourRows {
  def main(args: Array[String]): Unit = {
    val text = ChiselStage.emitSystemVerilog(
      new VDotAccUnit(earlyPairSum=true, carrySaveReduction=true, packedQ4=true,
                      packedIQ4=true, groupedQ8=true),
      firtoolOpts=Array("--lowering-options=disallowLocalVariables,disallowPackedArrays"))
    Files.write(Paths.get("VDotAccUnit.sv"),text.getBytes(UTF_8))
  }
}
