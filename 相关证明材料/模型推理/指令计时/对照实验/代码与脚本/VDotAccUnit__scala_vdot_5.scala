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
                  groupedDot4a: Boolean = false,
                  quietScalar: Boolean = false, quietTable: Boolean = false,
                  foldRows: Boolean = false, pairTree: Int = 0, carryMode: Int = 0, eightMode: Int = 0, twoPositions: Int = 0, mxMode: Int = 0) extends Module {
  require(!(groupedQ8 || groupedDot4a) || ternary.isEmpty)
  require(!(groupedQ8 && groupedDot4a))
  require(!quietScalar || groupedQ8)
  require(!foldRows || (groupedQ8 && earlyPairSum && carrySaveReduction))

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
    val mx48 = if (mxMode != 0) Some(Input(Bool())) else None
    val dual = if (twoPositions != 0) Some(Input(Bool())) else None
    val eight = if (eightMode != 0) Some(Input(Bool())) else None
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
  
  
  private def digit(w: UInt, prev: Bool, x: SInt): (SInt,Bool) = {
    val once = w(0) ^ prev
    val twice = !once && (w(1) ^ w(0))
    val neg = w(1)
    if (twoPositions >= 5) {
      val mag = Mux(once, x.pad(9), Mux(twice, x << 1, 0.S(9.W)))
      ((mag.asUInt ^ Fill(9,neg)).asSInt,neg)
    } else {
      val direct = x.pad(9)
      val selected = Mux(neg, -direct, direct)
      (Mux(once, selected.pad(10), Mux(twice, selected << 1, 0.S(10.W))),false.B)
    }
  }
  private def radix4(w: UInt, x: SInt, prev: Bool): SInt = {
    val (bottom,n0) = digit(w(1,0),prev,x)
    val (top,n1) = digit(w(3,2),w(1),x)
    if (twoPositions >= 5) {
      val add = Cat(top.asUInt, false.B, n0).asSInt
      bottom.pad(12) + add.pad(12) + Cat(0.U(9.W), n1, 0.U(2.W)).asSInt
    } else {
      bottom.pad(12) + (top << 2)
    }
  }
  
  private def mxProduct(bits: UInt, ordinary: UInt, x: SInt, prev: Bool): SInt = {
    val select = io.mx48.get
    if (mxMode >= 3) {
      
      
      val larger = select && (bits(3) === bits(2)) && bits(0)
      val term = radix4(Cat(ordinary(3,1),ordinary(0) && !larger),x,prev)
      Mux(larger, term << 1, term).pad(16)
    } else if (mxMode == 1) {
      val table = VecInit(Seq(0,1,2,3,4,6,8,12,0,-1,-2,-3,-4,-6,-8,-12).map(_.S(5.W)))
      Mux(select, table(bits) * x, radix4(ordinary,x,prev)).pad(16)
    } else {
      val table = VecInit(Seq(0,1,2,3,4,6,4,6,0,-1,-2,-3,-4,-6,-4,-6).map(_.S(4.W)))
      val term = radix4(Mux(select,table(bits).asUInt,ordinary),x,prev)
      Mux(select && bits(2,1) === 3.U, term << 1, term).pad(16)
    }
  }
  private def integerProduct(index: Int): SInt = {
    val weight = if (packedQ4 || packedIQ4) {
      val raw = a(index).asUInt
      val nibble = Mux(io.highNibble.get, raw(7, 4), raw(3, 0))
      val linear = if (packedQ4) {
        
        Mux(io.q4.get, (nibble ^ 8.U(4.W)).asSInt.pad(8), a(index))
      } else a(index)
      if (packedIQ4) {
        val address = if (quietTable) Mux(io.iq4.get, nibble, 0.U(4.W)) else nibble
        Mux(io.iq4.get, iq4Values.get(address), linear)
      } else linear
    } else a(index)
    val enabledA = if (index < 8) weight else Mux(io.useUpper, weight, 0.S(8.W))
    if (groupedQ8) {
      val activation = Mux(io.grouped.get, groupActivation.get(index % 4), b(index))
      if (eightMode == 0) enabledA * activation
      else {
        val wide = io.eight.get
        val other = Mux(io.groupIndex.get(1), b(12 + index % 4), b(4 + index % 4))
        val raw = enabledA.asUInt
        
        
        val low = Cat(wide && !raw(3), raw(3) ^ wide, raw(2, 0)).asSInt
        val high = Cat(raw(7) ^ wide, raw(6, 4)).asSInt
        if (eightMode == 1) {
          val full = Mux(wide, low.pad(8), enabledA) * activation
          val extra = high * Mux(wide, other, 0.S(8.W))
          full + extra.pad(16)
        } else {
          val rhs = Mux(wide, other, activation)
          val first = if (mxMode != 0) mxProduct(raw(3,0),low.asUInt,activation,false.B)
                      else if (twoPositions < 4 || twoPositions == 8) low * activation else radix4(low.asUInt, activation, false.B)
          val second = if (mxMode != 0) mxProduct(raw(7,4),high.asUInt,rhs,!wide && raw(3))
                       else if (twoPositions < 4 || twoPositions == 8) high * rhs else radix4(high.asUInt, rhs, !wide && raw(3))
          val shifted = Mux(wide, second.pad(16), (second << 4)(15,0).asSInt)
          first.pad(16) + shifted
        }
      }
    } else if (groupedDot4a) {
      val lhs = Cat(enabledA(7) && !io.unsignedVs1.get, enabledA.asUInt).asSInt
      val rhs = Cat(b(index)(7) && !io.unsignedVs2.get, b(index).asUInt).asSInt
      val product = lhs * rhs
      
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
  private val scalarFire = if (quietScalar) io.fire && !io.grouped.get else io.fire
  private val addendS1 = RegEnable(initialAddend, scalarFire)
  private val grouped = if (groupedQ8) io.grouped.get else if (groupedDot4a) io.dot4a.get else false.B
  private val groupedS1 = if (groupedQ8 || groupedDot4a) RegEnable(grouped, io.fire) else false.B
  private val validS1 = RegNext(io.fire, false.B)
  
  private val scalarPairs = if (groupedDot4a) pairs.toSeq.map(_(16, 0).asSInt)
    else if (quietScalar) pairs.toSeq.map(pair => Mux(groupedS1, 0.S(17.W), pair))
    else pairs.toSeq

  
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

  
  private val compressed = compress(sums(0), sums(1), addendS1)
  private val writeScalar = if (quietScalar) validS1 && !groupedS1 else validS1
  private val result = RegEnable(compressed(0) + compressed(1), writeScalar)
  private val scalarResult = Cat(0.U(96.W), result)
  
  
  private def secondPosition(): Vec[SInt] = {
    val high = Seq.tabulate(8) { i =>
      if (twoPositions == 1) b(i + 8) else Mux(io.dual.get, b(i + 8), 0.S(8.W))
    }
    val lanes = Seq.tabulate(16) { i =>
      val bits = a(i).asUInt
      
      
      val byte = if (twoPositions == 6 || twoPositions == 11) Mux(io.dual.get,bits,"h88".U(8.W))
                 else if (twoPositions >= 7) Mux(io.dual.get,bits,(bits & "h55".U(8.W)) | "h88".U(8.W))
                 else bits
      val lo = (byte(3, 0) ^ 8.U(4.W)).asSInt
      val hi = (byte(7, 4) ^ 8.U(4.W)).asSInt
      if (twoPositions <= 2) (lo * high(i % 4)) +& (hi * high(4 + i % 4))
      else if (mxMode == 4) {
        val left = mxProduct(byte(3,0),lo.asUInt,high(i % 4),false.B)
        val right = mxProduct(byte(7,4),hi.asUInt,high(4 + i % 4),false.B)
        left +& right
      }
      else radix4(lo.asUInt, high(i % 4),false.B) +& radix4(hi.asUInt, high(4 + i % 4),false.B)
    }
    RegEnable(sumPairs(lanes), io.fire && io.dual.get)
  }

  private def foldFour(): UInt = {
    val dots = Seq.tabulate(4)(i => pairs(2 * i) +& pairs(2 * i + 1))
    val old = Mux(io.accumulate, io.groupOldVd.get, 0.U).asTypeOf(Vec(4, UInt(32.W)))
    val base = if (pairTree == 1) {
      Mux(grouped, old(0), addend) - (1 << 19).U
    } else if (pairTree == 2 || carryMode > 0) {
      Mux(grouped, old(0) - (1 << 17).U, addend - (1 << 19).U)
    } else Mux(grouped, old(0), addend - (3 << 17).U)
    val baseS1 = RegEnable(base, io.fire)
    val first = if (pairTree == 0) {
      val side = dots.tail.map(dot =>
        Mux(groupedS1, 0.U(20.W), (dot.asUInt ^ (1 << 17).U).pad(20)))
      val extra = compress(side(0), side(1), side(2))
      val head = if (carryMode == 0) dots.head.pad(32).asUInt
                 else (dots.head.asUInt ^ (1 << 17).U).pad(32)
      compress(extra(0).pad(32), extra(1).pad(32), head)
    } else {
      
      val biased = pairs.toSeq.map(p => (p.asUInt ^ (1 << 16).U).pad(20))
      val tail = if (pairTree == 1) {
        biased.drop(2).map(v => Mux(groupedS1, (1 << 16).U(20.W), v))
      } else {
        reduceCarries(biased.drop(2)).map(v => Mux(groupedS1, 0.U(20.W), v))
      }
      reduceCarries(biased.take(2) ++ tail).map(_.pad(32))
    }
    val nextLow = if (carryMode < 2) {
      val last = compress(first(0), first(1), baseS1)
      last(0) + last(1)
    } else {
      
      
      val side = compress(first(0)(19,0).pad(21), first(1)(19,0).pad(21), baseS1(19,0).pad(21))
      val sum = if (carryMode == 2) side(0) + side(1) else {
        val bottom = side(0)(9,0) +& side(1)(9,0)
        val top0 = side(0)(20,10) + side(1)(20,10)
        val top1 = side(0)(20,10) + side(1)(20,10) + 1.U
        Cat(Mux(bottom(10), top1, top0), bottom(9,0))
      }
      val upper = baseS1(31,20)
      Cat(Mux(sum(20), upper + 1.U, upper), sum(19,0))
    }
    val sidePrior = Seq.tabulate(3)(i => RegEnable(old(i + 1), io.fire && grouped))
    val next = nextLow +: sidePrior.zip(dots.tail).map { case (prev,v) => prev + v.pad(32).asUInt }
    val write = if (twoPositions == 0) next else {
      val more = secondPosition()
      val other = Seq.tabulate(4)(i => more(2*i) +& more(2*i+1))
      val prior = Cat(sidePrior.reverse :+ baseS1).asTypeOf(Vec(8,UInt(16.W)))
      val result = (dots ++ other).zipWithIndex.map { case (v,i) =>
        prior(i) + v.pad(16).asUInt(15,0)
      }
      val packed = Cat(result.reverse).asTypeOf(Vec(4,UInt(32.W)))
      val dualS1 = RegEnable(io.dual.get, io.fire)
      if (twoPositions < 9) {
        next.zipWithIndex.map { case (word,i) => Mux(dualS1, packed(i), word) }
      } else if (twoPositions == 10) {
        val selected = (dots ++ other).zipWithIndex.map { case (v,i) =>
          Mux(dualS1, prior(i), 0.U) + Mux(dualS1, v.pad(16).asUInt(15,0), 0.U)
        }
        val masked = Cat(selected.reverse).asTypeOf(Vec(4,UInt(32.W)))
        next.zipWithIndex.map { case (word,i) => Mux(dualS1, masked(i), word) }
      } else {
        
        
        val firstHigh = Mux(dualS1, result(1), nextLow(31,16))
        val firstWord = Cat(firstHigh, nextLow(15,0))
        val extra = (dots ++ other).map(_.pad(16).asUInt(15,0))
        val rest = Seq.tabulate(3) { j =>
          val k = j + 1
          val half = Cat(extra(2*k + 1), extra(2*k))
          val operand = Mux(dualS1, half, dots(k).pad(32).asUInt)
          val joined = Cat(prior(2*k + 1), !dualS1, prior(2*k)) +
                       Cat(operand(31,16), false.B, operand(15,0))
          Cat(joined(32,17), joined(15,0))
        }
        firstWord +: rest
      }
    }
    val low = RegEnable(write.head, validS1)
    val high = write.tail.map(v => RegEnable(v, validS1 && groupedS1))
    val groupedS2 = RegEnable(groupedS1, validS1)
    Cat(Mux(groupedS2, Cat(high.reverse), 0.U(96.W)), low)
  }
  io.vd := (if (foldRows) foldFour() else if (groupedQ8 || groupedDot4a) {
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
