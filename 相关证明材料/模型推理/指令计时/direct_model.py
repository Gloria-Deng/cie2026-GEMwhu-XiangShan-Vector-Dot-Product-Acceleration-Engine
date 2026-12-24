"""Use the patched Scala instruction definitions in the stand-alone arithmetic path."""
import re,sys
from pathlib import Path
top=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final24")
variant=sys.argv[1] if len(sys.argv)>1 else None
dual=variant and variant.startswith("paired")
source=top/"paired-eight" if dual else top/"four-eight" if variant else top
xs=(source/("xs-"+variant) if variant else top/"xs")/"src/main/scala/xiangshan/backend"
out=source/("direct-"+variant if dual else "direct-model")
out.mkdir(exist_ok=True)
encodings=dict(re.findall(r'def (VDOT4\w+_VV) = BitPat\("b([01?]+)"\)',(xs/"decode/Instructions.scala").read_text()))
codes=dict(re.findall(r'def (vdot4\w+_vv) = "b([01]+)".U',(xs/"fu/wrapper/VDotU.scala").read_text()))
mapping=re.findall(r'(VDOT4\w+_VV) -> OPMVV\(T, FuType.vdot, VdotType.(vdot4\w+_vv),',(xs/"decode/VecDecoder.scala").read_text())
lines=[]
for name,op in mapping:
    lines.append("      32'b"+encodings[name]+": op = 9'b"+codes[op]+";")
if len(set(lines))!=(18 if dual else 16 if variant else 13):raise ValueError((lines,encodings))
(out/"DotWord.sv").write_text("""module DotWord(
    input logic clock,reset,fire,
    input logic [31:0] instr,
    input logic [127:0] weight,activation,previous,
    output logic [127:0] result,
    output logic [8:0] op
);
    always_comb begin
      casez (instr)
"""+"\n".join(lines)+"""
      default: op = 9'h000;
      endcase
    end
    DotControl dot(.clock(clock),.reset(reset),.fire(fire),.vl16(1'b1),.op(op),
        .weight(weight),.activation(activation),.previous(previous),.result(result));
endmodule
""")
from direct_link import wire
wire(source,out,dual)
print("ops",len(lines))
