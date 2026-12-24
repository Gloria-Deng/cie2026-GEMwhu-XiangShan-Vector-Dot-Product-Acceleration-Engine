package vdot

import circt.stage.ChiselStage
import java.nio.file.{Files,Paths}
import java.nio.charset.StandardCharsets.UTF_8

object Paired {
  def main(args: Array[String]): Unit = {
    val mode = args(0)
    val dual = Map("paired" -> 1, "pairedquiet" -> 2,"pairedradix" -> 3, "pairedshared" -> 4, "pairedones" -> 5, "pairedcold" -> 6, "pairedsign" -> 7, "pairedmix" -> 8, "pairedgap" -> 9, "pairedmask" -> 10, "pairedsep" -> 11)(mode)
    val text = ChiselStage.emitSystemVerilog(
      new VDotAccUnit(earlyPairSum=true, carrySaveReduction=true, packedQ4=true,
                      packedIQ4=true, groupedQ8=true, quietTable=true,
                      foldRows=true, eightMode=2, twoPositions=dual),
      firtoolOpts=Array("--lowering-options=disallowLocalVariables,disallowPackedArrays"))
    Files.createDirectories(Paths.get(mode))
    Files.write(Paths.get(mode, "VDotAccUnit.sv"),text.getBytes(UTF_8))
  }
}
