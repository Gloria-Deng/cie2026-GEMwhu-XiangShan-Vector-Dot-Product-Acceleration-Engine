package xiangshan.backend

import chisel3._
import chisel3.util._
import org.chipsalliance.cde.config.Parameters
import xiangshan.XSBundle
import xiangshan.backend.Bundles.ExuInput
import xiangshan.backend.fu.FuType
import xiangshan.backend.rob.RobPtr

class VDotLateTag(implicit p: Parameters) extends XSBundle {
  val robIdx = new RobPtr
  val pdest = UInt(backendParams.pregIdxWidth.W)
  val lane = UInt(log2Up(backendParams.numExu).W)

  def set(input: ExuInput): Unit = {
    robIdx := input.robIdx
    pdest := input.pdest
    lane := input.params.exuIdx.U
  }

  def matches(input: ExuInput): Bool =
    robIdx === input.robIdx && pdest === input.pdest && lane === input.params.exuIdx.U

  def same(that: VDotLateTag): Bool =
    robIdx === that.robIdx && pdest === that.pdest && lane === that.lane
}

class VDotLateResult(implicit p: Parameters) extends XSBundle {
  val tag = new VDotLateTag
  val data = UInt(32.W)
}

object VDotLateTag {
  def isProducer(input: ExuInput): Bool =
    input.fuType === FuType.vdot.U && input.vecWen.getOrElse(false.B)

  def lookup(tag: ValidIO[VDotLateTag], results: Seq[ValidIO[VDotLateResult]]): ValidIO[UInt] = {
    val hit = results.map(x => tag.valid && x.valid && tag.bits.same(x.bits.tag))
    val found = Wire(Valid(UInt(32.W)))
    found.valid := hit.reduce(_ || _)
    found.bits := Mux1H(hit, results.map(_.bits.data))
    found
  }
}
