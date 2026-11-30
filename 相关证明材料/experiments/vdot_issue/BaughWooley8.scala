package vdot

import chisel3._
import chisel3.util.Cat
import scala.collection.mutable.ArrayBuffer

private[vdot] object BaughWooley8 {
  def product(a: SInt, b: SInt): SInt = {
    val x = a.asUInt
    val y = b.asUInt
    var columns = Array.fill(16)(ArrayBuffer.empty[Bool])
    for (i <- 0 until 8; j <- 0 until 8) {
      val bit = x(i) & y(j)
      columns(i + j) += (if ((i == 7) ^ (j == 7)) !bit else bit)
    }
    // Counteract the constant added by inverting the sign cross terms.
    columns(8) += true.B
    columns(15) += true.B

    for (target <- Seq(6, 4, 3, 2)) {
      val next = Array.fill(16)(ArrayBuffer.empty[Bool])
      for (i <- columns.indices) {
        val input = columns(i).iterator
        var height = columns(i).size + next(i).size
        while (height > target) {
          val full = height - target >= 2
          val a = input.next()
          val b = input.next()
          val c = if (full) input.next() else false.B
          next(i) += (a ^ b ^ c)
          if (i + 1 < next.length) next(i + 1) += ((a & b) | ((a | b) & c))
          height -= (if (full) 2 else 1)
        }
        next(i) ++= input
      }
      columns = next
    }
    val first = Cat(columns.reverse.map(_.headOption.getOrElse(false.B)).toSeq)
    val second = Cat(columns.reverse.map(_.lift(1).getOrElse(false.B)).toSeq)
    (first + second).asSInt
  }
}
