"""Extend the recoded MXFP4 path to the second 8-byte activation in the same register."""
import difflib
from mx48_unit import here,k,replace,generate

def prepare_pair():
    prev=k/"mx48/xs-mxpacked"
    if not prev.exists():generate("mxpacked")
    dest=k/"mx48/xs-mxpair"
    back="src/main/scala/xiangshan/backend/"
    files=["src/main/scala/vdot/VDotAccUnit.scala"]+[back+x for x in
           ("decode/Instructions.scala","decode/VecDecoder.scala","fu/wrapper/VDotU.scala")]
    names=("VMXS48PAIRINIT_VV","VMXS48PAIRACC_VV")
    with (here/"mxpair-xs.patch").open("w",newline="\n",encoding="utf8") as diff:
        for i,rel in enumerate(files):
            original=(k/"xs"/rel).read_text()
            s=(prev/rel).read_text()
            if i==0:
                s=replace(s,"if (mxMode == 3)", "if (mxMode >= 3)")
                anchor="      else radix4(lo.asUInt, high(i % 4),false.B) +& radix4(hi.asUInt, high(4 + i % 4),false.B)"
                s=replace(s,anchor,"""      else if (mxMode == 4) {
        val left = mxProduct(byte(3,0),lo.asUInt,high(i % 4),false.B)
        val right = mxProduct(byte(7,4),hi.asUInt,high(4 + i % 4),false.B)
        left +& right
      }
"""+anchor)
            elif i==1:
                anchor="  def VMXS48INIT_VV"
                s=replace(s,anchor,"".join(f'  def {n} = BitPat("b{35+j:06b}???????????010?????0001011")\n'
                                           for j,n in enumerate(names))+anchor)
            elif i==2:
                anchor="    VMXS48INIT_VV ->"
                s=replace(s,anchor,"".join(f"    {n} -> OPMVV(T, FuType.vdot, VdotType.{n.lower()}, F, T, F, UopSplitType.VEC_VVV),\n"
                                           for n in names)+anchor)
            else:
                anchor="  def isDual(op: UInt): Bool = "
                s=replace(s,anchor,"".join(f'  def {n.lower()} = "b{307+j:09b}".U\n' for j,n in enumerate(names))+
                          anchor+"op === vmxs48pairinit_vv || op === vmxs48pairacc_vv || ")
                s=replace(s,"fuOpType === vdot48pairacc_vv,",
                          "fuOpType === vdot48pairacc_vv || fuOpType === vmxs48pairacc_vv,")
                s=replace(s,"mxMode = 3))","mxMode = 4))")
            diff.writelines(difflib.unified_diff(original.splitlines(True),s.splitlines(True),"a/"+rel,"b/"+rel))
            path=dest/rel
            path.parent.mkdir(parents=True,exist_ok=True)
            path.write_text(s,encoding="utf8",newline="\n")
    control=(k/"mx48/DotControl.sv").read_text()
    control=replace(control,"wire dual = op == 9'h113 || op == 9'h114;",
                    "wire dual = op == 9'h113 || op == 9'h114 || op == 9'h133 || op == 9'h134;")
    control=replace(control,"dual ? op == 9'h113 :", "dual ? (op == 9'h113 || op == 9'h133) :")
    (k/"mx48/PairControl.sv").write_text(control)
    print("mxpair Chisel and decoder prepared",flush=True)

if __name__=="__main__":prepare_pair()
