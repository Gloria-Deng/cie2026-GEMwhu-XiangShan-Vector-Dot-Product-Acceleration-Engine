/****************************************************************************************
 * Copyright (c) 2020-2021 Institute of Computing Technology, Chinese Academy of Sciences
 * Copyright (c) 2020-2021 Peng Cheng Laboratory
 *
 * XiangShan is licensed under Mulan PSL v2.
 * You can use this software according to the terms and conditions of the Mulan PSL v2.
 * You may obtain a copy of Mulan PSL v2 at:
 *          http://license.coscl.org.cn/MulanPSL2
 *
 * THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
 * EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
 * MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
 *
 * See the Mulan PSL v2 for more details.
 ****************************************************************************************
 */

// Fixed eight-byte competition operation and an eight- or sixteen-byte accumulative operation.
package xiangshan.backend.fu.wrapper

import org.chipsalliance.cde.config.Parameters
import chisel3._
import utility.XSError
import xiangshan.ExceptionNO
import xiangshan.backend.fu.FuConfig
import xiangshan.backend.fu.vector.Bundles.VSew
import xiangshan.backend.fu.vector.VecPipedFuncUnit
import vdot.VDotAccUnit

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

class VDotU(cfg: FuConfig)(implicit p: Parameters) extends VecPipedFuncUnit(cfg) {
  private val isGrouped = VdotType.isGrouped(fuOpType)
  XSError(io.in.valid && !isGrouped && !VdotType.isVdot(fuOpType) && !VdotType.accumulates(fuOpType),
    "VDotU OpType not supported")

  private val dot = Module(new VDotAccUnit(
    earlyPairSum = true, carrySaveReduction = true, packedQ4 = true, packedIQ4 = true, groupedQ8 = true,
    quietTable = true, foldRows = true, eightMode = 2, twoPositions = 9, mxMode = 4))
  private val isAcc = VdotType.accumulates(fuOpType)
  dot.io.fire := io.in.valid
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
  io.out.bits.res.data := dot.io.vd

  private val sewIllegal = outVecCtrl.vsew =/= VSew.e8
  private val lmulIllegal = outVecCtrl.vlmul =/= 0.U
  private val lengthIllegal = outVl =/= 16.U &&
    (VdotType.isGrouped(outCtrl.fuOpType) || VdotType.isPacked(outCtrl.fuOpType) || (VdotType.isVdotAcc(outCtrl.fuOpType) && outVl =/= 8.U))
  io.out.bits.ctrl.exceptionVec.get(ExceptionNO.illegalInstr) :=
    outVecCtrl.vill || sewIllegal || lmulIllegal || !outVm || outVstart =/= 0.U || lengthIllegal
}
