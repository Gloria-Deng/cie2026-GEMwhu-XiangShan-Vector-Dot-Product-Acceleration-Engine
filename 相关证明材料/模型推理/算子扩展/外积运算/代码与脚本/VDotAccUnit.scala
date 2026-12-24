// See LICENSE for license details.
package vdot

import chisel3._
import chisel3.util._

object TernaryProduct extends Enumeration {
  val Multiply, Bypass = Value
}

class VDotAccUnit(earlyPairSum: Boolean = false, carrySaveReduction: Boolean = false,
                  packedQ4: Boolean = false, packedIQ4: Boolean = false,
                  ternary: Option[TernaryProduct.Value] = None,
                  isolateOperands: Boolean = false, groupedQ8: Boolean = false) extends Module {
  require(!groupedQ8 || ternary.isEmpty)

  val io = IO(new Bundle {
    val fire = Input(Bool())
    val vs1 = Input(UInt(128.W))
    val vs2 = Input(UInt(128.W))
    val oldVd = Input(UInt(32.W))
    val accumulate = Input(Bool())
    val useUpper = Input(Bool())
    val q4 = if (packedQ4) Some(Input(Bool())) else None
    val iq4 = if (packedIQ4) Some(Input(Bool())) else None
    val highNibble = if (packedQ4 || packedIQ4) Some(Input(Bool())) else None
    val pairIndex = if (ternary.nonEmpty) Some(Input(UInt(2.W))) else None
    val grouped = if (groupedQ8) Some(Input(Bool())) else None
    val groupIndex = if (groupedQ8) Some(Input(UInt(2.W))) else None
    val groupOldVd = if (groupedQ8) Some(Input(UInt(128.W))) else None
    val vd = Output(UInt(128.W))
  })

  private val a = (if (isolateOperands) Mux(io.fire, io.vs1, 0.U) else io.vs1)
    .asTypeOf(Vec(16, SInt(8.W)))
  private val b = (if (isolateOperands) Mux(io.fire, io.vs2, 0.U) else io.vs2)
    .asTypeOf(Vec(16, SInt(8.W)))
  private val groupActivation = if (groupedQ8) {
    Some(VecInit(b.toSeq.grouped(4).map(group => VecInit(group)).toSeq)(io.groupIndex.get))
  } else None
  private val iq4Values = if (packedIQ4) Some(VecInit(
    Seq(-127, -104, -83, -65, -49, -35, -22, -10, 1, 13, 25, 38, 53, 69, 89, 113).map(_.S(8.W))
  )) else None
  private def integerProduct(index: Int): SInt = {
    val weight = if (packedQ4 || packedIQ4) {
      val raw = a(index).asUInt
      val nibble = Mux(io.highNibble.get, raw(7, 4), raw(3, 0))
      val linear = if (packedQ4) {
        
        Mux(io.q4.get, (nibble ^ 8.U(4.W)).asSInt.pad(8), a(index))
      } else a(index)
      if (packedIQ4) Mux(io.iq4.get, iq4Values.get(nibble), linear) else linear
    } else a(index)
    val enabledA = if (index < 8) weight else Mux(io.useUpper, weight, 0.S(8.W))
    if (groupedQ8) {
      val activation = Mux(io.grouped.get, groupActivation.get(index % 4), b(index))
      enabledA * activation
    } else {
      enabledA * b(index)
    }
  }

  private def ternaryProduct(index: Int, implementation: TernaryProduct.Value): SInt = {
    val byte = a(index).asUInt
    val codes = VecInit(Seq.tabulate(4)(pair => byte(2 * pair + 1, 2 * pair)))
    val code = codes(io.pairIndex.get)
    val active = if (index < 8) true.B else io.useUpper
    
    val negative = code === 0.U && active
    val positive = code === 2.U && active
    (implementation match {
      case TernaryProduct.Multiply =>
        val weight = Mux(negative, (-1).S(2.W), Mux(positive, 1.S(2.W), 0.S(2.W)))
        weight * b(index)
      case TernaryProduct.Bypass =>
        val activation = b(index).pad(9)
        Mux(negative, -activation, Mux(positive, activation, 0.S(9.W)))
    }).pad(16)
  }

  private val products = VecInit(Seq.tabulate(16) { index =>
    ternary.fold(integerProduct(index))(implementation => ternaryProduct(index, implementation))
  })

  private def sumPairs(values: Seq[SInt]): Vec[SInt] =
    VecInit(values.grouped(2).map(pair => pair(0) +& pair(1)).toSeq)

  private val pairs = if (earlyPairSum) {
    RegEnable(sumPairs(products.toSeq), io.fire)
  } else {
    val productS1 = RegEnable(products, io.fire)
    sumPairs(productS1.toSeq)
  }
  private val addend = Mux(io.accumulate, io.oldVd, 0.U)
  
  
  private val initialAddend = if (carrySaveReduction) addend - (1 << 19).U else addend
  private val addendS1 = if (groupedQ8) {
    val rowZero = Mux(io.accumulate, io.groupOldVd.get(31, 0), 0.U)
    RegEnable(Mux(io.grouped.get, rowZero, initialAddend), io.fire)
  } else RegEnable(initialAddend, io.fire)
  private val validS1 = RegNext(io.fire, false.B)

  
  private def reduceBank(bank: Seq[SInt]): UInt = {
    val low = bank(0) +& bank(1)
    val high = bank(2) +& bank(3)
    (low +& high).pad(32).asUInt
  }

  private def compress(a: UInt, b: UInt, c: UInt): Seq[UInt] = {
    val carry = (a & b) | (a & c) | (b & c)
    Seq(a ^ b ^ c, Cat(carry(carry.getWidth - 2, 0), 0.U(1.W)))
  }

  private def reduceCarries(values: Seq[UInt]): Seq[UInt] =
    if (values.length <= 2) values
    else reduceCarries(values.grouped(3).flatMap {
      case Seq(a, b, c) => compress(a, b, c)
      case rest => rest
    }.toSeq)

  private val sums = if (carrySaveReduction) {
    val biasedPairs = pairs.toSeq.map(pair => (pair.asUInt ^ (1 << 16).U).pad(20))
    reduceCarries(biasedPairs).map(_.pad(32))
  } else {
    Seq(reduceBank(pairs.toSeq.take(4)), reduceBank(pairs.toSeq.drop(4)))
  }

  
  private val compressed = compress(sums(0), sums(1), addendS1)
  private val scalarSum = compressed(0) + compressed(1)
  io.vd := (if (groupedQ8) {
    val groupedS1 = RegEnable(io.grouped.get, io.fire)
    val oldHigh = Mux(io.accumulate, io.groupOldVd.get(127, 32), 0.U)
      .asTypeOf(Vec(3, UInt(32.W)))
    val oldHighS1 = RegEnable(oldHigh, io.fire && io.grouped.get)
    def groupDot(row: Int): UInt =
      (pairs(2 * row) +& pairs(2 * row + 1)).pad(32).asUInt
    val upper = RegEnable(VecInit((1 until 4).map { row =>
      oldHighS1(row - 1) + groupDot(row)
    }), validS1 && groupedS1)
    val low = RegEnable(Mux(groupedS1, addendS1 + groupDot(0), scalarSum), validS1)
    val groupedS2 = RegEnable(groupedS1, validS1)
    Cat(Mux(groupedS2, upper.asUInt, 0.U(96.W)), low)
  } else Cat(0.U(96.W), RegEnable(scalarSum, validS1)))
}
