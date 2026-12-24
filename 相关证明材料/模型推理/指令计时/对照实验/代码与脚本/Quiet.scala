package vdot

import circt.stage.ChiselStage
import java.nio.file.{Files,Paths}
import java.nio.charset.StandardCharsets.UTF_8

object Quiet {
  def main(args: Array[String]): Unit = {
    val mode = args(0)
    val text = ChiselStage.emitSystemVerilog(
      new VDotAccUnit(earlyPairSum=true, carrySaveReduction=true, packedQ4=true,
                      packedIQ4=true, groupedQ8=true,
                      quietScalar=mode=="scalar" || mode=="quiet",
                      quietTable=mode!="scalar" && mode!="fold", foldRows=mode.startsWith("fold"),
                      pairTree=if (mode=="foldflat") 1 else if (mode=="foldside" || mode=="foldbranch") 2 else 0,
                      carryMode=if (mode=="foldsplit" || mode=="foldbranch") 3 else if (mode=="foldcarry") 2 else if (mode=="foldbias") 1 else 0),
      firtoolOpts=Array("--lowering-options=disallowLocalVariables,disallowPackedArrays"))
    Files.createDirectories(Paths.get(mode))
    Files.write(Paths.get(mode, "VDotAccUnit.sv"),text.getBytes(UTF_8))
  }
}
