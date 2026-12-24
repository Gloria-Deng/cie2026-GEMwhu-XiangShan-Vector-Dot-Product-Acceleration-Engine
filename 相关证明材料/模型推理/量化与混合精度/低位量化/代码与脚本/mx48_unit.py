"""Prepare three separate MXFP4 variants on the existing two-position arithmetic and decoder."""
from pathlib import Path
import difflib
import sys

here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"24"))
from paired_unit import k,replace,prepare


def unit(s):
    s=replace(s,"twoPositions: Int = 0)","twoPositions: Int = 0, mxMode: Int = 0)")
    s=replace(s,"    val dual = if","    val mx48 = if (mxMode != 0) Some(Input(Bool())) else None\n    val dual = if")
    s=replace(s,"  private def integerProduct(",'''  // In shifted mode, 8 and 12 reuse signed 4 and 6, with one extra shift after the product.
  private def mxProduct(bits: UInt, ordinary: UInt, x: SInt, prev: Bool): SInt = {
    val select = io.mx48.get
    if (mxMode == 3) {
      // Biased nibble 1, 3, 13 or 15 has equal high bits and an odd least significant bit.
      // Form the coefficient before Booth recoding. No second codebook and no side bits.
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
  private def integerProduct(''')
    s=replace(s,'''          val first = if (twoPositions < 4 || twoPositions == 8) low * activation else radix4(low.asUInt, activation, false.B)
          val second = if (twoPositions < 4 || twoPositions == 8) high * rhs else radix4(high.asUInt, rhs, !wide && raw(3))''',
    '''          val first = if (mxMode != 0) mxProduct(raw(3,0),low.asUInt,activation,false.B)
                      else if (twoPositions < 4 || twoPositions == 8) low * activation else radix4(low.asUInt, activation, false.B)
          val second = if (mxMode != 0) mxProduct(raw(7,4),high.asUInt,rhs,!wide && raw(3))
                       else if (twoPositions < 4 || twoPositions == 8) high * rhs else radix4(high.asUInt, rhs, !wide && raw(3))''')
    s=replace(s,"val shifted = Mux(wide, second.pad(16), second << 4)",
              "val shifted = Mux(wide, second.pad(16), (second << 4)(15,0).asSInt)")
    return s


def generate(mode):
    prev=k/"paired-eight/xs-pairedgap"
    if not prev.exists():prepare("pairedgap")
    root=k/"mx48"/("xs-"+mode)
    back="src/main/scala/xiangshan/backend/"
    rels=["src/main/scala/vdot/VDotAccUnit.scala"]+[back+x for x in
          ("decode/Instructions.scala","decode/VecDecoder.scala","fu/wrapper/VDotU.scala")]
    names=("VMX48INIT_VV","VMX48HI_VV","VMX48LO_VV")
    style={"mxlookup":1,"mxshift":2,"mxpacked":3}[mode]
    if style==3:names=tuple(n.replace("VMX48","VMXS48") for n in names)
    opcode=32 if style==3 else 29
    with (here/(mode+"-xs.patch")).open("w",newline="\n",encoding="utf8") as diff:
        for i,rel in enumerate(rels):
            original=(k/"xs"/rel).read_text()
            s=(prev/rel).read_text()
            if i==0:s=unit(s)
            elif i==1:
                anchor="  def VDOT48INIT_VV"
                s=replace(s,anchor,"".join(f'  def {n} = BitPat("b{opcode+j:06b}???????????010?????0001011")\n'
                                           for j,n in enumerate(names))+anchor)
            elif i==2:
                anchor="    VDOT48INIT_VV ->"
                s=replace(s,anchor,"".join(f"    {n} -> OPMVV(T, FuType.vdot, VdotType.{n.lower()}, F, T, F, UopSplitType.VEC_VVV),\n"
                                           for n in names)+anchor)
            else:
                anchor="  def vdot48init_vv"
                s=replace(s,anchor,"".join(f'  def {n.lower()} = "b{304+j:09b}".U\n' for j,n in enumerate(names))+anchor)
                s=replace(s,"twoPositions = 9))",f"twoPositions = 9, mxMode = {style}))")
                s=replace(s,"  dot.io.eight.get := eight","  dot.io.eight.get := eight\n  dot.io.mx48.get := eight && fuOpType(5)")
            patch=difflib.unified_diff(original.splitlines(True),s.splitlines(True),"a/"+rel,"b/"+rel)
            diff.writelines(patch)
            path=root/rel
            path.parent.mkdir(parents=True,exist_ok=True)
            path.write_text(s,encoding="utf8",newline="\n")
    control=(here.parent/"24/DotControl.sv").read_text()
    control=replace(control,"        .io_eight(eight),","        .io_eight(eight),\n        .io_mx48(eight && op[5]),")
    (k/"mx48/DotControl.sv").write_text(control)
    print(mode,"Chisel and decoder prepared",flush=True)


if __name__=="__main__":
    for name in sys.argv[1:]:generate(name)
