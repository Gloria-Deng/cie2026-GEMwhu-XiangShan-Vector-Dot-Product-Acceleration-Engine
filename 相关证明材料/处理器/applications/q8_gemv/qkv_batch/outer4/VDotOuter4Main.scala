package vdot

import circt.stage.ChiselStage
import java.nio.charset.StandardCharsets.UTF_8
import java.nio.file.{Files, Paths}

object VDotOuter4Main {
  def main(args: Array[String]): Unit = {
    val output = Paths.get(args(0))
    Files.createDirectories(output)
    val firtool = Array("--lowering-options=disallowLocalVariables,disallowPackedArrays")
    for ((name, grouped) <- Seq("original" -> false, "outer4" -> true)) {
      val rtl = ChiselStage.emitSystemVerilog(
        new VDotAccUnit(earlyPairSum = true, carrySaveReduction = true, packedQ4 = true,
          packedIQ4 = true, groupedQ8 = grouped), firtoolOpts = firtool)
      Files.write(output.resolve(s"$name.sv"), rtl.getBytes(UTF_8))
    }
  }
}
