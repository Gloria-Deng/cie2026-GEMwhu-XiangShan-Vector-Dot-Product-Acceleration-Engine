package vdot
import scala.language.reflectiveCalls
import chisel3._
import chisel3.util.{BitPat,ShiftRegister}
import circt.stage.ChiselStage
import java.nio.file.{Files,Paths}

object XVdot {
  def VDOT_VV = BitPat("b101100???????????010?????1010111")
  def VDOTACC_VV = BitPat("b101110???????????010?????1010111")
  def VDOTQ4LO_VV = BitPat("b000000???????????010?????0001011")
  def VDOT4ACC0_VV = BitPat("b001000???????????010?????0001011")
  def VDOT4ACC1_VV = BitPat("b001001???????????010?????0001011")
  def VDOT4ACC2_VV = BitPat("b001010???????????010?????0001011")
  def VDOT4ACC3_VV = BitPat("b001011???????????010?????0001011")
  def VDOT4INIT_VV = BitPat("b001100???????????010?????0001011")
  def VDOT48PAIRINIT_VV = BitPat("b011011???????????010?????0001011")
  def VDOT48PAIRACC_VV = BitPat("b011100???????????010?????0001011")
  def VMXS48PAIRINIT_VV = BitPat("b100011???????????010?????0001011")
  def VMXS48PAIRACC_VV = BitPat("b100100???????????010?????0001011")
  def VMXS48INIT_VV = BitPat("b100000???????????010?????0001011")
  def VMXS48HI_VV = BitPat("b100001???????????010?????0001011")
  def VMXS48LO_VV = BitPat("b100010???????????010?????0001011")
  def VDOT48INIT_VV = BitPat("b011000???????????010?????0001011")
  def VDOT48HI_VV = BitPat("b011001???????????010?????0001011")
  def VDOT48LO_VV = BitPat("b011010???????????010?????0001011")
  def VDOT4Q0_VV = BitPat("b010000???????????010?????0001011")
  def VDOT4Q1_VV = BitPat("b010001???????????010?????0001011")
  def VDOT4Q2_VV = BitPat("b010010???????????010?????0001011")
  def VDOT4Q3_VV = BitPat("b010011???????????010?????0001011")
  def VDOT4Q4_VV = BitPat("b010100???????????010?????0001011")
  def VDOT4Q5_VV = BitPat("b010101???????????010?????0001011")
  def VDOT4Q6_VV = BitPat("b010110???????????010?????0001011")
  def VDOT4Q7_VV = BitPat("b010111???????????010?????0001011")
  def VDOTQ4HI_VV = BitPat("b000001???????????010?????0001011")
  def VDOTIQ4LO_VV = BitPat("b000010???????????010?????0001011")
  def VDOTIQ4HI_VV = BitPat("b000011???????????010?????0001011")
}
object VdotType {
  def vdot_vv = "b00_110_0_111".U
  def vdotacc_vv = "b00_110_1_000".U
  def vdotq4lo_vv = "b00_110_1_001".U
  def vdotq4hi_vv = "b00_110_1_010".U
  def vdotiq4lo_vv = "b00_110_1_011".U
  def vdotiq4hi_vv = "b00_110_1_100".U
  def vdot4acc0_vv = "b100000000".U
  def vdot4acc1_vv = "b100000001".U
  def vdot4acc2_vv = "b100000010".U
  def vdot4acc3_vv = "b100000011".U
  def vdot4init_vv = "b100000100".U
  def vdot4q0_vv = "b100001000".U
  def vdot4q1_vv = "b100001001".U
  def vdot4q2_vv = "b100001010".U
  def vdot4q3_vv = "b100001011".U
  def vdot4q4_vv = "b100001100".U
  def vdot4q5_vv = "b100001101".U
  def vdot4q6_vv = "b100001110".U
  def vdot4q7_vv = "b100001111".U
  def vdot48pairinit_vv = "b100010011".U
  def vdot48pairacc_vv = "b100010100".U
  def vmxs48pairinit_vv = "b100110011".U
  def vmxs48pairacc_vv = "b100110100".U
  def isDual(op: UInt): Bool = op === vmxs48pairinit_vv || op === vmxs48pairacc_vv || op === vdot48pairinit_vv || op === vdot48pairacc_vv
  def vmxs48init_vv = "b100110000".U
  def vmxs48hi_vv = "b100110001".U
  def vmxs48lo_vv = "b100110010".U
  def vdot48init_vv = "b100010000".U
  def vdot48hi_vv = "b100010001".U
  def vdot48lo_vv = "b100010010".U
  def isGrouped(fuOpType: UInt): Bool = fuOpType(8)
  def isVdot(fuOpType: UInt): Bool = fuOpType === vdot_vv
  def isVdotAcc(fuOpType: UInt): Bool = fuOpType === vdotacc_vv
  def isQ4(fuOpType: UInt): Bool = fuOpType === vdotq4lo_vv || fuOpType === vdotq4hi_vv
  def isIQ4(fuOpType: UInt): Bool = fuOpType === vdotiq4lo_vv || fuOpType === vdotiq4hi_vv
  def isPacked(fuOpType: UInt): Bool = isQ4(fuOpType) || isIQ4(fuOpType)
  def accumulates(fuOpType: UInt): Bool = isVdotAcc(fuOpType) || isPacked(fuOpType) || (isGrouped(fuOpType) && Mux(fuOpType(4), Mux(isDual(fuOpType), fuOpType === vdot48pairacc_vv || fuOpType === vmxs48pairacc_vv, fuOpType(1, 0).orR), Mux(fuOpType(3), fuOpType(2, 0).orR, !fuOpType(2))))
}

class State48 extends Bundle {
  val vsew = UInt(3.W)
  val vlmul = UInt(3.W)
  val illegal = Bool()
  def vill: Bool = illegal
}

class Decoder48 extends Module {
  val io = IO(new Bundle {
    val instr = Input(UInt(32.W))
    val valid = Input(Bool())
    val vl = Input(UInt(8.W))
    val vtype = Input(new State48)
    val vstart = Input(UInt(8.W))
    val src = Input(Vec(3,UInt(128.W)))
    val accepted = Output(Bool())
    val op = Output(UInt(9.W))
    val readOld = Output(Bool())
    val depends = Output(Bool())
    val partial = Output(Bool())
    val badDecode = Output(Bool())
    val outValid = Output(Bool())
    val rd = Output(UInt(5.W))
    val illegal = Output(Bool())
    val result = Output(UInt(128.W))
  })
  private val fuOpType = WireDefault(0.U(9.W))
  private val selected = WireDefault(false.B)
  when(XVdot.VDOT_VV === io.instr) { fuOpType := VdotType.vdot_vv; selected := true.B }
  when(XVdot.VDOTACC_VV === io.instr) { fuOpType := VdotType.vdotacc_vv; selected := true.B }
  when(XVdot.VDOTQ4LO_VV === io.instr) { fuOpType := VdotType.vdotq4lo_vv; selected := true.B }
  when(XVdot.VDOT4ACC0_VV === io.instr) { fuOpType := VdotType.vdot4acc0_vv; selected := true.B }
  when(XVdot.VDOT4ACC1_VV === io.instr) { fuOpType := VdotType.vdot4acc1_vv; selected := true.B }
  when(XVdot.VDOT4ACC2_VV === io.instr) { fuOpType := VdotType.vdot4acc2_vv; selected := true.B }
  when(XVdot.VDOT4ACC3_VV === io.instr) { fuOpType := VdotType.vdot4acc3_vv; selected := true.B }
  when(XVdot.VDOT4INIT_VV === io.instr) { fuOpType := VdotType.vdot4init_vv; selected := true.B }
  when(XVdot.VDOT48PAIRINIT_VV === io.instr) { fuOpType := VdotType.vdot48pairinit_vv; selected := true.B }
  when(XVdot.VDOT48PAIRACC_VV === io.instr) { fuOpType := VdotType.vdot48pairacc_vv; selected := true.B }
  when(XVdot.VMXS48PAIRINIT_VV === io.instr) { fuOpType := VdotType.vmxs48pairinit_vv; selected := true.B }
  when(XVdot.VMXS48PAIRACC_VV === io.instr) { fuOpType := VdotType.vmxs48pairacc_vv; selected := true.B }
  when(XVdot.VMXS48INIT_VV === io.instr) { fuOpType := VdotType.vmxs48init_vv; selected := true.B }
  when(XVdot.VMXS48HI_VV === io.instr) { fuOpType := VdotType.vmxs48hi_vv; selected := true.B }
  when(XVdot.VMXS48LO_VV === io.instr) { fuOpType := VdotType.vmxs48lo_vv; selected := true.B }
  when(XVdot.VDOT48INIT_VV === io.instr) { fuOpType := VdotType.vdot48init_vv; selected := true.B }
  when(XVdot.VDOT48HI_VV === io.instr) { fuOpType := VdotType.vdot48hi_vv; selected := true.B }
  when(XVdot.VDOT48LO_VV === io.instr) { fuOpType := VdotType.vdot48lo_vv; selected := true.B }
  when(XVdot.VDOT4Q0_VV === io.instr) { fuOpType := VdotType.vdot4q0_vv; selected := true.B }
  when(XVdot.VDOT4Q1_VV === io.instr) { fuOpType := VdotType.vdot4q1_vv; selected := true.B }
  when(XVdot.VDOT4Q2_VV === io.instr) { fuOpType := VdotType.vdot4q2_vv; selected := true.B }
  when(XVdot.VDOT4Q3_VV === io.instr) { fuOpType := VdotType.vdot4q3_vv; selected := true.B }
  when(XVdot.VDOT4Q4_VV === io.instr) { fuOpType := VdotType.vdot4q4_vv; selected := true.B }
  when(XVdot.VDOT4Q5_VV === io.instr) { fuOpType := VdotType.vdot4q5_vv; selected := true.B }
  when(XVdot.VDOT4Q6_VV === io.instr) { fuOpType := VdotType.vdot4q6_vv; selected := true.B }
  when(XVdot.VDOT4Q7_VV === io.instr) { fuOpType := VdotType.vdot4q7_vv; selected := true.B }
  when(XVdot.VDOTQ4HI_VV === io.instr) { fuOpType := VdotType.vdotq4hi_vv; selected := true.B }
  when(XVdot.VDOTIQ4LO_VV === io.instr) { fuOpType := VdotType.vdotiq4lo_vv; selected := true.B }
  when(XVdot.VDOTIQ4HI_VV === io.instr) { fuOpType := VdotType.vdotiq4hi_vv; selected := true.B }
  private val vdotIllegal = selected && (io.vtype.illegal || io.vtype.vsew =/= 0.U || io.vtype.vlmul =/= 0.U || io.instr(25) === 0.U || io.vstart =/= 0.U)
  io.badDecode := vdotIllegal
  io.op := fuOpType
  io.accepted := selected
  io.readOld := false.B
  io.depends := false.B
  io.partial := false.B
  when(selected) {
    val isAcc = VdotType.accumulates(fuOpType)
    io.readOld := Mux(isAcc, true.B, false.B)
    io.depends := isAcc
    io.partial := false.B
  }
  private val fire = io.valid && selected
  private val vl = io.vl
  private val vs1 = io.src(0)
  private val vs2 = io.src(1)
  private val oldVd = io.src(2)
  private val isGrouped = VdotType.isGrouped(fuOpType)
  private val depth = 2
  private val outVecCtrl = ShiftRegister(io.vtype, depth)
  private val outVm = ShiftRegister(io.instr(25), depth)
  private val outVl = ShiftRegister(io.vl, depth)
  private val outVstart = ShiftRegister(io.vstart, depth)
  private val opOut = ShiftRegister(fuOpType, depth)
  io.outValid := ShiftRegister(fire, depth, false.B, true.B)
  io.rd := ShiftRegister(io.instr(11,7), depth)
  private val dot = Module(new VDotAccUnit(
    earlyPairSum = true, carrySaveReduction = true, packedQ4 = true, packedIQ4 = true, groupedQ8 = true,
    quietTable = true, foldRows = true, eightMode = 2, twoPositions = 9, mxMode = 4))
  private val isAcc = VdotType.accumulates(fuOpType)
  dot.io.fire := fire
  dot.io.vs1 := vs1
  dot.io.vs2 := vs2
  dot.io.oldVd := oldVd(31, 0)
  dot.io.accumulate := isAcc
  dot.io.grouped.get := isGrouped
  private val eight = isGrouped && fuOpType(4)
  private val dual = VdotType.isDual(fuOpType)
  dot.io.dual.get := dual
  dot.io.eight.get := eight
  dot.io.mx48.get := eight && fuOpType(5)
  dot.io.groupIndex.get := Mux(eight, chisel3.util.Cat(fuOpType(0) && !dual, 0.U(1.W)), fuOpType(1, 0))
  dot.io.groupOldVd.get := oldVd
  dot.io.useUpper := isGrouped || (isAcc && vl === 16.U)
  private val direct = isGrouped && fuOpType(3)
  dot.io.q4.get := VdotType.isQ4(fuOpType) || direct
  dot.io.iq4.get := VdotType.isIQ4(fuOpType)
  dot.io.highNibble.get := (direct && fuOpType(2)) || fuOpType === VdotType.vdotq4hi_vv || fuOpType === VdotType.vdotiq4hi_vv
  io.result := dot.io.vd

  private val sewIllegal = outVecCtrl.vsew =/= 0.U
  private val lmulIllegal = outVecCtrl.vlmul =/= 0.U
  private val lengthIllegal = outVl =/= 16.U &&
    (VdotType.isGrouped(opOut) || VdotType.isPacked(opOut) || (VdotType.isVdotAcc(opOut) && outVl =/= 8.U))
  io.illegal :=
    outVecCtrl.vill || sewIllegal || lmulIllegal || !outVm || outVstart =/= 0.U || lengthIllegal
}
object EmitDecoder48 {
  def main(args: Array[String]): Unit = {
    val sv = ChiselStage.emitSystemVerilog(new Decoder48,
      firtoolOpts = Array("--lowering-options=disallowLocalVariables,disallowPackedArrays"))
    Files.writeString(Paths.get("Decoder48.sv"),sv)
  }
}
