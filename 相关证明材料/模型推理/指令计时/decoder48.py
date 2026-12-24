"""Generate a small Chisel target with the decoder entries and VDotU expressions from the patched XS sources."""
from pathlib import Path
import re,sys
target=Path(sys.argv[1])
xs=target/"src/main/scala/xiangshan/backend"
common=target.parent.parent/"xs/src/main/scala/xiangshan/backend"
def block(path,heading):
    text=path.read_text()
    i=text.index(heading)
    return text[i:text.index("\n}",i)+2]
wrapper=xs/"fu/wrapper/VDotU.scala"
types=block(wrapper,"object VdotType")
codes=block(xs/"decode/Instructions.scala","object XVdot")
mapping=re.findall(r"^    (V(?:DOT|MX)\w*_VV)\s+-> OPMVV\(T, FuType.vdot, VdotType\.(\w+), F, T, F, UopSplitType.VEC_VVV\),",
                   (xs/"decode/VecDecoder.scala").read_text(),re.M)
expected=29 if target.name=="xs-mxpair" else 27 if target.name.startswith('xs-mx') else 24 if target.name.startswith('xs-paired') else 22
if len(mapping)!=expected: raise ValueError(mapping)
decoder="\n".join(f"  when(XVdot.{inst} === io.instr) {{ fuOpType := VdotType.{op}; selected := true.B }}" for inst,op in mapping)
dec=(common/"decode/DecodeUnit.scala").read_text()
deps=dec.split("when (decodedInst.fuType === FuType.vdot.U) {",1)[1].split("\n  }",1)[0]
deps=deps.replace("xiangshan.backend.fu.wrapper.","").replace("decodedInst.fuOpType","fuOpType")
deps=deps.replace("decodedInst.srcType(2)", "io.readOld").replace("SrcType.vp","true.B").replace("SrcType.no","false.B")
deps=deps.replace("decodedInst.vpu.isDependOldVd","io.depends").replace("decodedInst.vpu.isWritePartVd","io.partial")
fault=next(x for x in (common/"decode/VecExceptionGen.scala").read_text().splitlines() if "private val vdotIllegal" in x)
fault=fault.replace("io.decodedInst.fuType === FuType.vdot.U","selected").replace("inst.VM","io.instr(25)")
cfg=(common/"fu/FuConfig.scala").read_text().split("val VdotCfg = FuConfig",1)[1].split("\n  )",1)[0]
latency=int(re.search(r"latency = CertainLatency\((\d+)\)",cfg)[1])
unit=block(wrapper,"class VDotU(")
connection=unit[unit.index("  private val dot = "):unit.index("  private val sewIllegal")]
connection=connection.replace("io.in.valid","fire").replace("io.out.bits.res.data","io.result")
handling=unit[unit.index("  private val sewIllegal"):-2]
handling=handling.replace("io.out.bits.ctrl.exceptionVec.get(ExceptionNO.illegalInstr)","io.illegal").replace("VSew.e8","0.U")
handling=handling.replace("outCtrl.fuOpType","opOut")
code="""package vdot
import scala.language.reflectiveCalls
import chisel3._
import chisel3.util.{BitPat,ShiftRegister}
import circt.stage.ChiselStage
import java.nio.file.{Files,Paths}

"""+codes+"\n"+types+"""

class State48 extends Bundle {
  val vsew = UInt(3.W)
  val vlmul = UInt(3.W)
  val illegal = Bool()
  def vill: Bool = illegal
}

class Decoder48 extends Module {
  val io = IO(new Bundle {
    val instr = Input(UInt(32.W))
    val valid = Input(Bool())
    val vl = Input(UInt(8.W))
    val vtype = Input(new State48)
    val vstart = Input(UInt(8.W))
    val src = Input(Vec(3,UInt(128.W)))
    val accepted = Output(Bool())
    val op = Output(UInt(9.W))
    val readOld = Output(Bool())
    val depends = Output(Bool())
    val partial = Output(Bool())
    val badDecode = Output(Bool())
    val outValid = Output(Bool())
    val rd = Output(UInt(5.W))
    val illegal = Output(Bool())
    val result = Output(UInt(128.W))
  })
  private val fuOpType = WireDefault(0.U(9.W))
  private val selected = WireDefault(false.B)
"""+decoder+"\n"+fault+"""
  io.badDecode := vdotIllegal
  io.op := fuOpType
  io.accepted := selected
  io.readOld := false.B
  io.depends := false.B
  io.partial := false.B
  when(selected) {"""+deps+"""
  }
  private val fire = io.valid && selected
  private val vl = io.vl
  private val vs1 = io.src(0)
  private val vs2 = io.src(1)
  private val oldVd = io.src(2)
  private val isGrouped = VdotType.isGrouped(fuOpType)
  private val depth = """+str(latency)+"""
  private val outVecCtrl = ShiftRegister(io.vtype, depth)
  private val outVm = ShiftRegister(io.instr(25), depth)
  private val outVl = ShiftRegister(io.vl, depth)
  private val outVstart = ShiftRegister(io.vstart, depth)
  private val opOut = ShiftRegister(fuOpType, depth)
  io.outValid := ShiftRegister(fire, depth, false.B, true.B)
  io.rd := ShiftRegister(io.instr(11,7), depth)
"""+connection+handling+"""
}
object EmitDecoder48 {
  def main(args: Array[String]): Unit = {
    val sv = ChiselStage.emitSystemVerilog(new Decoder48,
      firtoolOpts = Array("--lowering-options=disallowLocalVariables,disallowPackedArrays"))
    Files.writeString(Paths.get("Decoder48.sv"),sv)
  }
}
"""
Path("Decoder48.scala").write_text(code)
print("VDotU",len(mapping),"OPMVV latency",latency)
