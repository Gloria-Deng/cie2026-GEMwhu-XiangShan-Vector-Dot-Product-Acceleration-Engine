"""Check the emitted products and reducers, including the carry between two independent int16 sums."""
from pathlib import Path
import csv,functools,json,re,resource,subprocess,sys,time
here=Path(__file__).resolve().parent
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final24")
folder=root/"proof-pair"
folder.mkdir(exist_ok=True)
mx_values=(-8,-16,-6,-12,-4,-3,-2,-1,0,1,2,3,4,8,6,12)
dual=(0x113,0x114,0x133,0x134)

def ops(unit):
    modes=[0x110,0x111,0x112,0x113,0x114]
    if unit in ("mxpacked","mxpair"):modes.extend([0x130,0x131,0x132])
    if unit=="mxpair":modes.extend([0x133,0x134])
    return modes

def record(unit,key,op,cost,t,terms=0,patterns=0,cycles=0):
    dst=here/("proof-"+unit+".csv")
    label=f"{op:03x}" if op else "all"
    row=dict(unit=unit,part=key,op=label,products=terms,patterns=patterns,cycles=cycles,
             seconds=round(time.monotonic()-t,4),yosys_seconds=cost[0],yosys_kib=cost[1],
             python_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
    rows=[]
    if dst.exists():
        with dst.open() as f:rows=[r for r in csv.DictReader(f) if (r["part"],r["op"])!=(key,label)]
    with dst.open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=row)
        w.writeheader()
        w.writerows(rows+[row])
    print(row,flush=True)

def yosys(name,code,flow):
    (folder/(name+".sv")).write_text(code)
    use=folder/(name+".usage")
    script=f"read_verilog -sv -D EIGHT_COLUMNS -D PACKED_OUTER -D DUAL_POS {name}.sv; prep -flatten -top Check; opt_clean -purge; {flow}"
    with (folder/(name+".txt")).open("w") as report:
        subprocess.run(["/usr/bin/time","-f","%e %M","-o",use,"yosys","-p",script],cwd=folder,
                       stdout=report,stderr=subprocess.STDOUT,check=True)
    return use.read_text().split()

def design(unit):
    src=re.sub(r"//[^\n]*","",(root/unit/"compare.sv").read_text())
    if unit=="mxpair":
        terms=re.findall(r"wire\s+\[13:0\]\s+(\w+)\s*=\s*\{_io_vd_write_more_lanes_right_T_\d+\[12\]",src)
        if len(terms)!=16:raise ValueError(terms)
        for j,name in enumerate(terms):
            src=re.sub(r"\b"+name+r"\b","io_vd_write_more_lanes_"+str(j),src)
    return src

def ports(code,direction,size,port,assign=""):
    for top in ("CompareDot","CompareUnit"):
        code=code.replace("module "+top+"(",f"module {top}(\n {direction} [{size-1}:0] {port},")
    code=code.replace("CompareUnit dot(",f"CompareUnit dot(.{port}({port}),")
    return code.replace("endmodule",assign+"\nendmodule",1)

def factor_names(code):
    names=[]
    for prefix in ("products_","io_vd_write_more_lanes_"):
        for lane in range(16):
            lhs=prefix+str(lane)
            expr=re.search(r"\b"+lhs+r"\s*=\s*([^;]+);",code)[1]
            terms=re.findall(r"(\w+)\[(11|12)\]",expr)
            if len(terms)!=2:raise ValueError((lhs,expr))
            if "_lanes_right_" in terms[0][0]:terms.reverse()
            names.extend((w,int(msb)+1) for w,msb in terms)
    return names

def front(unit,op):
    t=time.monotonic()
    src=design(unit)
    names=factor_names(src)
    n=64 if op in dual else 32
    outputs="\n".join(f"assign factors[{j*13}+:13]=$signed({w});" for j,(w,b) in enumerate(names[:n]))
    code=ports(src,"output",13*n,"factors",outputs)
    code+=f"""
module Check(input [127:0] weight,activation,output [{13*n-1}:0] factors);
    wire [127:0] result;
    CompareDot dut(factors,1'b0,1'b0,1'b1,1'b1,9'h{op:03x},weight,activation,128'b0,result);
endmodule
"""
    name=f"{unit}-product-{op:03x}"
    cost=yosys(name,code,f"techmap; opt; opt_clean -purge; write_json {name}.net")
    graph=json.loads((folder/(name+".net")).read_text())["modules"]["Check"]
    port=graph["ports"]
    cells={}
    for c in graph["cells"].values():
        conn=c["connections"]
        if len(conn["Y"])!=1:raise ValueError(c["type"])
        cells[conn["Y"][0]]=c["type"],[conn[q][0] for q in ("A","B","S") if q in conn]
    def mask(values):
        return int("".join("1" if v else "0" for v in values)[::-1],2)
    basis=[mask((i>>b)&1 for i in range(4096)) for b in range(12)]
    allbits=(1<<4096)-1
    weights=mx_values if op>=0x130 else list(range(-8,8))
    results=[weights[i&15]*((i>>4) if i<2048 else (i>>4)-256) for i in range(4096)]
    target=[mask((v>>b)&1 for v in results) for b in range(13)]
    for j in range(n):
        lane=(j//2)%16
        a=(8 if j>=32 or op in (0x111,0x131) else 0)+4*(j%2)+lane%4
        lo=lane*8+4*(j%2)
        signals=port["weight"]["bits"][lo:lo+4]+port["activation"]["bits"][8*a:8*a+8]
        values=dict(zip(signals,basis,strict=True))
        values.update({"0":0,"1":allbits})
        @functools.lru_cache(None)
        def logic(w):
            if w in values:return values[w]
            if w not in cells:raise ValueError((name,j,"unexpected input",w))
            kind,inputs=cells[w]
            x,*y=map(logic,inputs)
            if kind=="$_AND_":return x&y[0]
            if kind=="$_OR_":return x|y[0]
            if kind=="$_NOT_":return x^allbits
            if kind=="$_XOR_":return x^y[0]
            if kind=="$_MUX_":return x^((x^y[0])&y[1])
            raise ValueError(kind)
        for bit,y in enumerate(port["factors"]["bits"][13*j:13*j+13]):
            delta=logic(y)^target[bit]
            if delta:
                case=(delta&-delta).bit_length()-1
                raise ValueError((name,j,bit,case&15,case>>4,results[case]))
        logic.cache_clear()
    record(unit,"product",op,cost,t,n,4096*n)

def back(unit):
    t=time.monotonic()
    src=design(unit)
    bits=14 if unit=="mxpair" else 13
    src=ports(src,"input",256+16*bits,"products")
    for stem,name,start,width in (("pairs_","products_",0,16),("io_vd_write_more_","io_vd_write_more_lanes_",256,bits)):
        def cut(match):
            line=re.sub(name+r"(\d+)\["+str(width-1)+r"\]",lambda m:f"products[{start+width*int(m[1])+width-1}]",match[0])
            return re.sub(name+r"(\d+)",lambda m:f"products[{start+width*int(m[1])}+:{width}]",line)
        pattern=r"\b"+stem+r"\d+\s*<=\s*[^;]*;"
        if bits==14 and start:pattern=r"\b_GEN_\d+\s*=\s*\{io_vd_write_more_lanes_\d+\[13\][^;]*;"
        src,n=re.subn(pattern,cut,src)
        if n!=8:raise ValueError((n,stem))
    choices="".join(f"which == 4'd{i} ? 9'h{op:03x} : " for i,op in enumerate(ops(unit)))+"9'h110"
    src+=r"""
module Check(input clock,reset,fire,input [3:0] which,input [127:0] prev,input [463:0] p,output ok);
    wire [8:0] op = CHOICES;
    wire [127:0] result,expected;
    wire two=op==9'h113||op==9'h114||op==9'h133||op==9'h134;
    wire init=op==9'h110||op==9'h113||op==9'h130||op==9'h133;
    wire [127:0] prior=init?128'b0:prev;
    CompareDot dut(p,clock,reset,fire,1'b1,op,128'b0,128'b0,prev,result);
    wire [127:0] normal,paired;
    genvar i;
    for(i=0;i<4;i=i+1)begin : rows
        wire signed [16:0] a=$signed(p[64*i+:16])+$signed(p[64*i+16+:16]);
        wire signed [16:0] b=$signed(p[64*i+32+:16])+$signed(p[64*i+48+:16]);
        wire signed [17:0] first=a+b;
        wire signed [13:0] c=$signed(p[256+52*i+:13])+$signed(p[256+52*i+13+:13]);
        wire signed [13:0] d=$signed(p[256+52*i+26+:13])+$signed(p[256+52*i+39+:13]);
        wire signed [14:0] second=c+d;
        assign normal[32*i+:32]=prior[32*i+:32]+{{14{first[17]}},first};
        assign paired[16*i+:16]=prior[16*i+:16]+first[15:0];
        assign paired[64+16*i+:16]=prior[64+16*i+:16]+{second[14],second};
    end
    assign expected=two?paired:normal;
    reg ready,valid;
    reg [127:0] current,last;
    always @(posedge clock) begin
        ready<=fire&&!reset;
        valid<=ready;
        current<=expected;
        if(ready)last<=current;
    end
    assign ok=(!valid)||(result==last);
endmodule
""".replace("CHOICES",choices)
    if bits==14:
        src=src.replace("input [463:0] p","input [479:0] p")
        src=src.replace("[13:0] c=","[14:0] c=").replace("[13:0] d=","[14:0] d=")
        src=src.replace("[14:0] second=c+d","[15:0] second=c+d").replace("{second[14],second}","second")
        for j in range(4):
            old=f"p[256+52*i{('+'+str(13*j)) if j else ''}+:13]"
            src=src.replace(old,f"p[{256+14*j}+56*i+:14]")
    cost=yosys(unit+"-reduce",src,"sat -verify -seq 4 -prove-skip 2 -prove ok 1")
    record(unit,"reduce",0,cost,t,cycles=4)

def join(unit):
    t=time.monotonic()
    src=design(unit)
    names=factor_names(src)
    size=sum(w for _,w in names)
    top=0
    refs=[]
    for j,(name,bits) in enumerate(names):
        src,n=re.subn(r"\b"+name+r"\s*=\s*[^;]*;",name+f" = f[{top}+:{bits}];",src)
        if n!=1:raise ValueError((name,n))
        refs.append(f"$signed(f[{top}+:{bits}])")
        top+=bits
    src=ports(src,"input",size,"f")
    names=[f"products_{i}" for i in range(16)]+[f"io_vd_write_more_lanes_{i}" for i in range(16)]
    stride=14 if unit=="mxpair" else 13
    size_joined=256+16*stride
    src=ports(src,"output",size_joined,"joined","  assign joined={"+",".join(reversed(names))+"};")
    src+=f"""
module Check(input [{size-1}:0] f,output ok);
    wire [{size_joined-1}:0] joined,refp;
    wire [127:0] result;
    CompareDot dut(joined,f,1'b0,1'b0,1'b1,1'b1,9'h113,128'b0,128'b0,128'b0,result);
"""
    for i in range(32):
        a=16*i if i<16 else 256+stride*(i-16)
        b=16 if i<16 else stride
        src+=f"    assign refp[{a}+:{b}]={refs[2*i]}+{refs[2*i+1]};\n"
    src+="    assign ok=joined==refp;\nendmodule\n"
    cost=yosys(unit+"-join",src,"sat -verify -prove ok 1")
    record(unit,"join",0,cost,t)

def compatible(unit):
    t=time.monotonic()
    reference="mxpacked" if unit=="mxpair" else "pairedgap"
    old=design(reference).replace("CompareDot","OldDot").replace("CompareUnit","OldUnit")
    active="        .io_mx48(eight && op[5]),"
    new=design(unit)
    if new.count(active)!=1 or "wire eight = grouped && op[4];" not in new or "wire grouped = op[8];" not in new:
        raise ValueError("MX control expression")
    for mode in range(512):
        oldop=mode & (~32 if mode&256 else 511)
        if oldop&256 and oldop&16 and oldop&32:raise ValueError(mode)
    if unit=="mxpair":
        def nonpair(text):
            return re.sub(r"wire dual = [^;]+;", "wire dual = 1'b0;", text)
        old=nonpair(old)
        new=nonpair(new)
    else:
        new=new.replace(active,"        .io_mx48(1'b0),")
    code=old+new+r"""
module Check(input clock,reset,fire,vl16,input [8:0] mode,
             input [127:0] weight,activation,previous,output ok);
    // All earlier grouped instructions have bit 5 clear. Scalar encodings are unchanged.
    wire [8:0] op={mode[8:6],mode[5] && !mode[8],mode[4:0]};
    wire [127:0] before_v,after_v;
    OldDot prior(clock,reset,fire,vl16,op,weight,activation,previous,before_v);
    CompareDot added(clock,reset,fire,vl16,op,weight,activation,previous,after_v);
    reg accepted,ready;
    always @(posedge clock) begin
        accepted<=fire&&!reset;
        ready<=accepted;
    end
    assign ok=(!ready)||(before_v==after_v);
endmodule
"""
    if unit=="mxpair":code=code.replace("{mode[8:6],mode[5] && !mode[8],mode[4:0]}","mode")
    flow="memory_map; opt -full; techmap; opt -full; opt_clean -purge; stat; sat -verify -seq 3 -prove-skip 2 -prove ok 1"
    cost=yosys(unit+"-prior",code,flow)
    record(unit,"compatibility",0,cost,t,cycles=3)

if __name__=="__main__":
    unit,task=sys.argv[1:3]
    if task=="prior":compatible(unit)
    if task=="join":join(unit)
    if task=="reduce":back(unit)
    if task=="product":
        for op in ([int(x,16) for x in sys.argv[3:]] or ops(unit)):front(unit,op)
