"""Apply after the packed four-row decoder, in an independent copy."""
import sys,difflib
from pathlib import Path
here=Path(__file__).resolve().parent
k=(Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final24"
def make(mode):
    how={"wideplus":1,"widesplit":2}[mode]
    root=k/"xs"
    target=k/"four-eight"/("xs-"+mode)
    src=root/"src/main/scala"
    dst=src/"xiangshan/backend"
    defs=["VDOT48INIT_VV","VDOT48HI_VV","VDOT48LO_VV"]
    unit=src/"vdot/VDotAccUnit.scala"
    changes=[]
    def modify(rel,edits):
        f=dst/rel
        text=f.read_text()
        for a,b in edits:
            if text.count(a)!=1:raise ValueError((f,a))
            text=text.replace(a,b)
        changes.append((f,text))
    anchor="  def VDOT4Q0_VV"
    enc="".join(f'  def {name} = BitPat("b{24+i:06b}???????????010?????0001011")\n' for i,name in enumerate(defs))
    modify("decode/Instructions.scala",[(anchor,enc+anchor)])
    anchor="    VDOT4Q0_VV ->"
    dec="".join(f'    {n} -> OPMVV(T, FuType.vdot, VdotType.{n.lower()}, F, T, F, UopSplitType.VEC_VVV),\n' for n in defs)
    modify("decode/VecDecoder.scala",[(anchor,dec+anchor)])
    tag="".join(f'  def {n.lower()} = "b{272+i:09b}".U\n' for i,n in enumerate(defs))
    modify("fu/wrapper/VDotU.scala",[
        ("  def isGrouped(",tag+"  def isGrouped("),
        ("Mux(fuOpType(3), fuOpType(2, 0).orR, !fuOpType(2))",
         "Mux(fuOpType(4), fuOpType(1, 0).orR, Mux(fuOpType(3), fuOpType(2, 0).orR, !fuOpType(2)))"),
        ("packedIQ4 = true, groupedQ8 = true))","packedIQ4 = true, groupedQ8 = true,\n    quietTable = true, foldRows = true, eightMode = "+str(how)+"))"),
        ("  dot.io.groupIndex.get := fuOpType(1, 0)",
         "  private val eight = isGrouped && fuOpType(4)\n  dot.io.eight.get := eight\n  dot.io.groupIndex.get := Mux(eight, chisel3.util.Cat(fuOpType(0), 0.U(1.W)), fuOpType(1, 0))")])
    changes.append((unit,(k/"eight-src/vdot/src/vdot/VDotAccUnit.scala").read_text()))
    with (here/(mode+"-xs.patch")).open("w",encoding="utf8",newline="\n") as patch:
        for old,content in changes:
            dst=target/old.relative_to(root)
            dst.parent.mkdir(parents=True,exist_ok=True)
            name=old.relative_to(root).as_posix()
            patch.writelines(difflib.unified_diff(old.read_text().splitlines(True),content.splitlines(True),"a/"+name,"b/"+name))
            dst.write_text(content,encoding="utf8",newline="\n")
    print(target.name,len(changes))
if __name__=="__main__":
    for mode in sys.argv[1:]:make(mode)
