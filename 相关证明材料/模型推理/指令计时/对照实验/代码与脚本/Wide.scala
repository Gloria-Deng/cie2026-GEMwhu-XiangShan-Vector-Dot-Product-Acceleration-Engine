package vdot

import circt.stage.ChiselStage
import java.nio.file.{Files,Paths}
import java.nio.charset.StandardCharsets.UTF_8

object Wide {
  def main(args: Array[String]): Unit = {
    val mode = args(0)
    val how = Map("wideplus" -> 1, "widesplit" -> 2)(mode)
    val text = ChiselStage.emitSystemVerilog(
      new VDotAccUnit(earlyPairSum=true, carrySaveReduction=true, packedQ4=true,
                      packedIQ4=true, groupedQ8=true, quietTable=true,
                      foldRows=true, eightMode=how),
      firtoolOpts=Array("--lowering-options=disallowLocalVariables,disallowPackedArrays"))
    Files.createDirectories(Paths.get(mode))
    Files.write(Paths.get(mode, "VDotAccUnit.sv"),text.getBytes(UTF_8))
  }
}
