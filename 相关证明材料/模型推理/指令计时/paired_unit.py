"""Prepare independent XS and standalone sources for two simultaneous Q4_0 vectors."""
from pathlib import Path
from xs48 import k,here,make as single
import difflib,sys

def replace(s,old,new):
    if s.count(old)!=1:raise ValueError(old)
    return s.replace(old,new)

def unit(s):
    s=replace(s,"eightMode: Int = 0)","eightMode: Int = 0, twoPositions: Int = 0)")
    s=replace(s,"    val eight = if","    val dual = if (twoPositions != 0) Some(Input(Bool())) else None\n    val eight = if")
    s=replace(s,"  private def integerProduct(",(here/"radix4.scala.inc").read_text()+"  private def integerProduct(")
    s=replace(s,"          val first = low * activation\n          val second = high * Mux(wide, other, activation)",'''          val rhs = Mux(wide, other, activation)
          val first = if (twoPositions < 4 || twoPositions == 8) low * activation else radix4(low.asUInt, activation, false.B)
          val second = if (twoPositions < 4 || twoPositions == 8) high * rhs else radix4(high.asUInt, rhs, !wide && raw(3))''')
    s=replace(s,"  private def foldFour(): UInt = {",'''  // All terms at the second position share the raw Q4_0 codes with position zero.
  // The first pair of nibbles and the next pair combine before the S1 register.
  private def secondPosition(): Vec[SInt] = {
    val high = Seq.tabulate(8) { i =>
      if (twoPositions == 1) b(i + 8) else Mux(io.dual.get, b(i + 8), 0.S(8.W))
    }
    val lanes = Seq.tabulate(16) { i =>
      val bits = a(i).asUInt
      // Zero x alone leaves one's-complement digits switching. Clamp only
      // the two sign controls per nibble, or every input for comparison.
      val byte = if (twoPositions == 6 || twoPositions == 11) Mux(io.dual.get,bits,"h88".U(8.W))
                 else if (twoPositions >= 7) Mux(io.dual.get,bits,(bits & "h55".U(8.W)) | "h88".U(8.W))
                 else bits
      val lo = (byte(3, 0) ^ 8.U(4.W)).asSInt
      val hi = (byte(7, 4) ^ 8.U(4.W)).asSInt
      if (twoPositions <= 2) (lo * high(i % 4)) +& (hi * high(4 + i % 4))
      else radix4(lo.asUInt, high(i % 4),false.B) +& radix4(hi.asUInt, high(4 + i % 4),false.B)
    }
    RegEnable(sumPairs(lanes), io.fire && io.dual.get)
  }

  private def foldFour(): UInt = {''')
    s=replace(s,'''    val low = RegEnable(nextLow, validS1)
    val high = Seq.tabulate(3) { i =>
      val prior = RegEnable(old(i + 1), io.fire && grouped)
      RegEnable(prior + dots(i + 1).pad(32).asUInt, validS1 && groupedS1)
    }
    val groupedS2 = RegEnable(groupedS1, validS1)
    Cat(Mux(groupedS2, Cat(high.reverse), 0.U(96.W)), low)''','''    val sidePrior = Seq.tabulate(3)(i => RegEnable(old(i + 1), io.fire && grouped))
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
        // The scalar path already computes lane zero. In the other words
        // the extra bit propagates the carry only for a full-width sum.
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
    Cat(Mux(groupedS2, Cat(high.reverse), 0.U(96.W)), low)''')
    return s

def prepare(name):
    base=k/"four-eight/xs-widesplit"
    if not base.exists():single("widesplit")
    root=k/"paired-eight"/("xs-"+name)
    back="src/main/scala/xiangshan/backend/"
    filenames=["src/main/scala/vdot/VDotAccUnit.scala"]+[back+p for p in ("decode/Instructions.scala","decode/VecDecoder.scala","fu/wrapper/VDotU.scala")]
    defs=["VDOT48PAIRINIT_VV","VDOT48PAIRACC_VV"]
    mode={"paired":1,"pairedquiet":2,"pairedradix":3,"pairedshared":4,"pairedones":5,"pairedcold":6,"pairedsign":7,"pairedmix":8,"pairedgap":9,"pairedmask":10,"pairedsep":11}[name]
    with (here/(name+"-xs.patch")).open("w",encoding="utf8",newline="\n") as patch:
        for rel in filenames:
            s=(base/rel).read_text()
            original=(k/"xs"/rel).read_text()
            if rel==filenames[0]:s=unit(s)
            elif rel==filenames[1]:
                anchor="  def VDOT48INIT_VV"
                bits="".join(f'  def {d} = BitPat("b{27+i:06b}???????????010?????0001011")\n' for i,d in enumerate(defs))
                s=replace(s,anchor,bits+anchor)
            elif rel==filenames[2]:
                anchor="    VDOT48INIT_VV ->"
                table="".join(f'    {d} -> OPMVV(T, FuType.vdot, VdotType.{d.lower()}, F, T, F, UopSplitType.VEC_VVV),\n' for d in defs)
                s=replace(s,anchor,table+anchor)
            else:
                anchor="  def vdot48init_vv"
                defs9="".join(f'  def {d.lower()} = "b{275+i:09b}".U\n' for i,d in enumerate(defs))
                s=replace(s,anchor,defs9+"  def isDual(op: UInt): Bool = op === vdot48pairinit_vv || op === vdot48pairacc_vv\n"+anchor)
                s=replace(s,"fuOpType(4), fuOpType(1, 0).orR,","fuOpType(4), Mux(isDual(fuOpType), fuOpType === vdot48pairacc_vv, fuOpType(1, 0).orR),")
                s=replace(s,"eightMode = 2))",f"eightMode = 2, twoPositions = {mode}))")
                s=replace(s,"  dot.io.eight.get := eight","  private val dual = VdotType.isDual(fuOpType)\n  dot.io.dual.get := dual\n  dot.io.eight.get := eight")
                s=replace(s,"chisel3.util.Cat(fuOpType(0),","chisel3.util.Cat(fuOpType(0) && !dual,")
            dest=root/rel
            dest.parent.mkdir(exist_ok=True,parents=True)
            dest.write_text(s,encoding="utf8",newline="\n")
            patch.writelines(difflib.unified_diff(original.splitlines(True),s.splitlines(True),"a/"+rel,"b/"+rel))
    print(root)

if __name__=="__main__":
    for name in sys.argv[1:]:prepare(name)
