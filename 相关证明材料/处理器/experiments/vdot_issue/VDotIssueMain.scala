package vdot

import chisel3._
import circt.stage.ChiselStage
import java.nio.charset.StandardCharsets.UTF_8
import java.nio.file.{Files, Paths}

class VDotIssuePair extends Module {
  private val lanes = Seq.fill(2)(Module(new VDotAccUnit(
    earlyPairSum = true, carrySaveReduction = true, packedQ4 = true, packedIQ4 = true)))
  val io = IO(Vec(2, chiselTypeOf(lanes.head.io)))
  io.zip(lanes).foreach { case (port, lane) => lane.io <> port }
}

class VDotIssueLateFeedback extends Module {
  private val dot = Module(new VDotIssueLate(
    earlyPairSum = true, carrySaveReduction = true, packedQ4 = true, packedIQ4 = true))
  val io = IO(new Bundle {
    val fire = Input(Bool())
    val vs1 = Input(UInt(128.W))
    val vs2 = Input(UInt(128.W))
    val oldVd = Input(UInt(32.W))
    val accumulate = Input(Bool())
    val useUpper = Input(Bool())
    val q4 = Input(Bool())
    val iq4 = Input(Bool())
    val highNibble = Input(Bool())
    val forwardOld = Input(Bool())
    val vd = Output(UInt(128.W))
  })
  dot.io.fire := io.fire
  dot.io.vs1 := io.vs1
  dot.io.vs2 := io.vs2
  dot.io.oldVd := io.oldVd
  dot.io.accumulate := io.accumulate
  dot.io.useUpper := io.useUpper
  dot.io.q4.get := io.q4
  dot.io.iq4.get := io.iq4
  dot.io.highNibble.get := io.highNibble
  dot.io.lateOldVd.valid := io.forwardOld
  dot.io.lateOldVd.bits := dot.io.vd(31, 0)
  io.vd := dot.io.vd
}

object VDotIssueMain {
  def main(args: Array[String]): Unit = {
    val out = Paths.get(args(0))
    val options = Array("--lowering-options=disallowLocalVariables,disallowPackedArrays")
    val variants = Seq[(String, () => RawModule)](
      "original" -> (() => new VDotAccUnit(
        earlyPairSum = true, carrySaveReduction = true, packedQ4 = true, packedIQ4 = true)),
      "baugh_wooley" -> (() => new VDotIssueBaughWooley(
        earlyPairSum = true, carrySaveReduction = true, packedQ4 = true, packedIQ4 = true)),
      "late" -> (() => new VDotIssueLate(
        earlyPairSum = true, carrySaveReduction = true, packedQ4 = true, packedIQ4 = true)),
      "late_feedback" -> (() => new VDotIssueLateFeedback),
      "dual" -> (() => new VDotIssuePair)
    )
    variants.foreach { case (name, make) =>
      val rtl = ChiselStage.emitSystemVerilog(make(), firtoolOpts = options)
      Files.write(out.resolve(s"$name.sv"), rtl.getBytes(UTF_8))
    }
  }
}
