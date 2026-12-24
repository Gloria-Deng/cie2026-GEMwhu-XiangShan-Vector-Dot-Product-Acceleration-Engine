"""Use the generated Chisel arithmetic. Expose a product boundary for two independent Yosys proofs."""
from pathlib import Path
import csv,re,sys,subprocess as sp
here=Path(__file__).resolve().parent
net=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final24")
folder=net/"proof48"
folder.mkdir(exist_ok=True)
original=(net/"widesplit/compare.sv").read_text()
def ports(direction):
    code=original
    for top in ("CompareUnit","CompareDot"):
        code=code.replace("module "+top+"(","module "+top+"(\n  "+direction+" [255:0] intermediate,")
    code=code.replace("CompareUnit dot(","CompareUnit dot(.intermediate(intermediate),")
    if direction=="output":
        code=code.replace("endmodule","  assign intermediate = {"+", ".join("products_"+str(n) for n in reversed(range(16)))+"};\nendmodule",1)
    else:
        def cut(match):
            line=re.sub(r"products_(\d+)\[15\]",lambda m:f"intermediate[{16*int(m[1])+15}]",match[0])
            return re.sub(r"products_(\d+)",lambda m:f"intermediate[{16*int(m[1])}+:16]",line)
        code,n=re.subn(r"pairs_\d+\s*<=\s*[^;]*;",cut,code)
        if n!=8:raise ValueError(n)
    return code

front=r"""
module Symbolic(input clock,reset,fire,input [1:0] choice,
    input [127:0] weight,activation,previous,output ok);
    wire [8:0] op = choice==0 ? 9'h110 : choice==1 ? 9'h111 : 9'h112;
    wire [255:0] p,refp;
    wire [127:0] result;
    CompareDot dut(p,clock,reset,fire,1'b1,op,weight,activation,previous,result);
    genvar i;
    for(i=0;i<16;i=i+1)begin: match
        localparam integer j=i%4;
        wire signed [4:0] a=$signed({1'b0,weight[8*i+:4]})-5'sd8;
        wire signed [3:0] b=weight[8*i+4+:4]^4'h8;
        wire signed [7:0] x=choice==1?activation[64+8*j+:8]:activation[8*j+:8];
        wire signed [7:0] y=choice==1?activation[96+8*j+:8]:activation[32+8*j+:8];
        wire signed [12:0] left=a*x;
        wire signed [11:0] right=b*y;
        assign refp[16*i+:16]=left+right;
    end
    assign ok=p==refp;
endmodule
"""
back=r"""
module Symbolic(input clock, reset, fire, input [1:0] choice,
    input [127:0] previous,input [255:0] p, output ok);
    wire [8:0] op = choice==0 ? 9'h110 : choice==1 ? 9'h111 : 9'h112;
    wire [127:0] result,reference;
    CompareDot dut(p,clock,reset,fire,1'b1,op,128'd0,128'd0,previous,result);
    genvar i;
    for(i=0;i<4;i=i+1)begin: row
        wire signed [16:0] left=$signed(p[64*i+:16])+$signed(p[64*i+16+:16]);
        wire signed [16:0] right=$signed(p[64*i+32+:16])+$signed(p[64*i+48+:16]);
        wire signed [17:0] sum=left+right;
        wire [31:0] base=choice==0?32'd0:previous[32*i+:32];
        assign reference[32*i+:32]=base+{{14{sum[17]}},sum};
    end
    reg accepted,ready;
    reg [127:0] expected,finished;
    always @(posedge clock) begin
        accepted<=fire && !reset;
        ready<=accepted;
        expected<=reference;
        if(accepted)finished<=expected;
    end
    assign ok=(!ready)||(result==finished);
endmodule
"""
def check(name,code,options,normalize=""):
    target=folder/(name+".sv")
    report=folder/(name+".txt")
    cost=folder/(name+".usage")
    target.write_text(code)
    script=f"read_verilog -sv -D EIGHT_COLUMNS -D PACKED_OUTER {target.name}; prep -flatten -top Symbolic; opt_clean -purge; {normalize} sat -verify {options} -prove ok 1"
    with report.open("w") as f:
        sp.run(["/usr/bin/time","-f","%e %M","-o",cost,"yosys","-p",script],cwd=folder,stdout=f,stderr=sp.STDOUT,check=True)
    content=report.read_text()
    line=next(x for x in content.splitlines() if "SUCCESS!" in x)
    seconds,peak=cost.read_text().split()
    info=dict(part=name,options=options,result=line.strip(),seconds=seconds,peak_kib=peak)
    index=here/"formal48.csv"
    rows=[]
    if index.exists():
        with index.open() as f:rows=[r for r in csv.DictReader(f) if r["part"]!=name]
    with index.open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=info);w.writeheader();w.writerows(rows+[info])
    print(info,flush=True)
arithmetic=r"""
module Symbolic(input [3:0] nibble,input signed [7:0] activation,output ok);
    wire signed [4:0] value=$signed({1'b0,nibble})-5'sd8;
    wire signed [15:0] refp=value*activation;
    wire signed [12:0] first={{8{value[4]}},value}*{{5{activation[7]}},activation};
    wire signed [11:0] second={{8{value[3]}},value[3:0]}*{{4{activation[7]}},activation};
    assign ok=first==refp && second==refp;
endmodule
"""
byte_reference=r"""
module Symbolic(input [7:0] w,input [7:0] x,output ok);
    wire [255:0] p;
    wire [127:0] result;
    CompareDot dut(p,1'b0,1'b0,1'b1,1'b1,9'h100,{120'd0,w},{120'd0,x},128'd0,result);
    wire signed [15:0] reference=$signed(w)*$signed(x);
    assign ok=p[15:0]==reference;
endmodule
"""
def prove_operands():
    """Prove the two operands of all 32 multipliers and the addition for arbitrary product values."""
    code=ports("output")
    outputs=[]
    for top in ("CompareUnit","CompareDot"):
        code=code.replace("module "+top+"(", "module "+top+"(\n  input [399:0] factors,output [799:0] operands,")
    code=code.replace("CompareUnit dot(","CompareUnit dot(.factors(factors),.operands(operands),")
    def expose(match):
        kind=match[2]
        j=int(match[3] or 0)
        width=13 if kind=="first" else 12
        off=25*j+(0 if kind=="first" else 13)
        a,b=match[4].split("*")
        outputs.extend([f"  assign operands[{off*2}+:{width}]={a};",
                        f"  assign operands[{off*2+width}+:{width}]={b};"])
        return match[1]+f" factors[{off}+:{width}];"
    code,n=re.subn(r"(wire\s+\[1[12]:0\]\s+products_(first|second)(?:_(\d+))?\s*=)\s*([^;]+);",expose,code)
    if n!=32:raise ValueError(n)
    code=code.replace("endmodule","\n".join(outputs)+"\nendmodule",1)
    ref=front.replace("module Symbolic(","module Symbolic(input [399:0] factors,")
    ref=ref.replace("CompareDot dut(p,","wire [799:0] operands,expected;\n    CompareDot dut(factors,operands,p,")
    ref=ref.replace("left=a*x;","left=factors[i*25+:13];").replace("right=b*y;","right=factors[i*25+13+:12];")
    ref=ref.replace("assign refp[", """assign expected[i*50+:13]=a;
        assign expected[i*50+13+:13]=x;
        assign expected[i*50+26+:12]=b;
        assign expected[i*50+38+:12]=y;
        assign refp[""")
    ref=ref.replace("assign ok=p==refp;","assign ok=p==refp && expected==operands;")
    check("operands",code+ref,"")
if __name__=="__main__":
    for name in sys.argv[1:] or ["operands","arithmetic","back","byte"]:
        if name=="arithmetic":check(name,arithmetic,"")
        if name=="byte":check(name,ports("output")+byte_reference,"")
        if name=="operands":prove_operands()
        if name=="mapped":
            signed=front.replace("a*x","{{8{a[4]}},a} * {{5{x[7]}},x}").replace("b*y","{{8{b[3]}},b} * {{4{y[7]}},y}")
            check(name,ports("output")+signed,"","techmap; opt; opt_clean -purge;")
        if name=="front":check(name,ports("output")+front,"")
        if name=="back":check(name,ports("input")+back,"-seq 4 -prove-skip 2")
