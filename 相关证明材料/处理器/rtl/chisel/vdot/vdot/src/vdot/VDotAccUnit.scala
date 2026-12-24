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
                  isolateOperands: Boolean = false, groupedQ8: Boolean = false,
                  groupedDot4a: Boolean = false) extends Module {
  require(!(groupedQ8 || groupedDot4a) || ternary.isEmpty)
  require(!(groupedQ8 && groupedDot4a))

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
    val groupOldVd = if (groupedQ8 || groupedDot4a) Some(Input(UInt(128.W))) else None
    val dot4a = if (groupedDot4a) Some(Input(Bool())) else None
    val unsignedVs1 = if (groupedDot4a) Some(Input(Bool())) else None
    val unsignedVs2 = if (groupedDot4a) Some(Input(Bool())) else None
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
        // Q4_0 stores n + 8. Flip bit 3 and sign-extend to recover n.
        Mux(io.q4.get, (nibble ^ 8.U(4.W)).asSInt.pad(8), a(index))
      } else a(index)
      if (packedIQ4) Mux(io.iq4.get, iq4Values.get(nibble), linear) else linear
    } else a(index)
    val enabledA = if (index < 8) weight else Mux(io.useUpper, weight, 0.S(8.W))
    if (groupedQ8) {
      val activation = Mux(io.grouped.get, groupActivation.get(index % 4), b(index))
      enabledA * activation
    } else if (groupedDot4a) {
      val lhs = Cat(enabledA(7) && !io.unsignedVs1.get, enabledA.asUInt).asSInt
      val rhs = Cat(b(index)(7) && !io.unsignedVs2.get, b(index).asUInt).asSInt
      val product = lhs * rhs
      // Four unsigned products can total 260100. Each product fits in 17 signed bits.
      product(16, 0).asSInt
    } else {
      enabledA * b(index)
    }
  }

  private def ternaryProduct(index: Int, implementation: TernaryProduct.Value): SInt = {
    val byte = a(index).asUInt
    val codes = VecInit(Seq.tabulate(4)(pair => byte(2 * pair + 1, 2 * pair)))
    val code = codes(io.pairIndex.get)
    val active = if (index < 8) true.B else io.useUpper
    // The GGML writer emits 0, 1, 2. Code 3 contributes zero in this study.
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
  // Flipping eight 17-bit sign bits adds 8 * 2^16 to the unsigned reduction.
  // Apply the opposite constant to the old destination before the pipeline register.
  private val initialAddend = if (carrySaveReduction) addend - (1 << 19).U else addend
  private val addendS1 = RegEnable(initialAddend, io.fire)
  private val validS1 = RegNext(io.fire, false.B)
  // The legacy signed products fit the existing 17-bit pair reduction.
  private val scalarPairs = if (groupedDot4a) pairs.toSeq.map(_(16, 0).asSInt) else pairs.toSeq

  // Each eight-lane bank sums exactly in 19 signed bits.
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
    val biasedPairs = scalarPairs.map(pair => (pair.asUInt ^ (1 << 16).U).pad(20))
    reduceCarries(biasedPairs).map(_.pad(32))
  } else {
    Seq(reduceBank(scalarPairs.take(4)), reduceBank(scalarPairs.drop(4)))
  }

  // Discard the carry out to implement the 32-bit wrapping accumulator.
  private val compressed = compress(sums(0), sums(1), addendS1)
  private val result = RegEnable(compressed(0) + compressed(1), validS1)
  private val scalarResult = Cat(0.U(96.W), result)
  io.vd := (if (groupedQ8 || groupedDot4a) {
    val grouped = if (groupedQ8) io.grouped.get else io.dot4a.get
    val groupedS1 = RegEnable(grouped, io.fire)
    val old = Mux(io.accumulate, io.groupOldVd.get, 0.U).asTypeOf(Vec(4, UInt(32.W)))
    val oldS1 = RegEnable(old, io.fire && grouped)
    val groupedResult = RegEnable(VecInit(Seq.tabulate(4) { row =>
      val dot = (pairs(2 * row) +& pairs(2 * row + 1)).pad(32).asUInt
      oldS1(row) + dot
    }), validS1 && groupedS1)
    val groupedS2 = RegEnable(groupedS1, validS1)
    Mux(groupedS2, groupedResult.asUInt, scalarResult)
  } else scalarResult)
}
