"""Extend an existing outer4 build with eight packed selectors. No arithmetic changes."""
from pathlib import Path
import sys,difflib
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parents[1]/"赛题工程/applications/q8_gemv/qkv_batch/outer4"))
from install_outer4 import change
root=Path(sys.argv[1])
base=root/"src/main/scala/xiangshan/backend"
def edits():
    anchor="  def VDOTQ4HI_VV"
    ops="".join(f'  def VDOT4Q{i}_VV = BitPat("b{i+16:06b}???????????010?????0001011")\n' for i in range(8))
    yield change(base/"decode/Instructions.scala",[(anchor,ops+anchor)])
    anchor="    VDOTQ4HI_VV "
    decode="".join(f"    VDOT4Q{i}_VV -> OPMVV(T, FuType.vdot, VdotType.vdot4q{i}_vv, F, T, F, UopSplitType.VEC_VVV),\n" for i in range(8))
    yield change(base/"decode/VecDecoder.scala",[(anchor,decode+anchor)])
    ops="".join(f'  def vdot4q{i}_vv = "b{264+i:09b}".U\n' for i in range(8))
    yield change(base/"fu/wrapper/VDotU.scala",[
        ("  def isGrouped(",ops+"  def isGrouped("),
        ("(isGrouped(fuOpType) && !fuOpType(2))",
         "(isGrouped(fuOpType) && Mux(fuOpType(3), fuOpType(2, 0).orR, !fuOpType(2)))"),
        ("  dot.io.q4.get := VdotType.isQ4(fuOpType)",
         "  private val direct = isGrouped && fuOpType(3)\n  dot.io.q4.get := VdotType.isQ4(fuOpType) || direct"),
        ("  dot.io.highNibble.get := fuOpType ===","  dot.io.highNibble.get := (direct && fuOpType(2)) || fuOpType ===")])
with (here/"packed-outer.patch").open("w",encoding="utf8",newline="\n") as patch:
    for f,new in list(edits()):
        key=f.relative_to(root).as_posix()
        patch.writelines(difflib.unified_diff(f.read_text().splitlines(True),new.splitlines(True),"a/"+key,"b/"+key))
        f.write_bytes(new.encode())
