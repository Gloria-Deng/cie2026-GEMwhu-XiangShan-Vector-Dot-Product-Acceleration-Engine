"""Emit a read-only accessor for both Vdot instances using the trace declarations of this Verilator build."""
from pathlib import Path
import re
signals={"clock":"gated","reset":"reset","io_in_ready":"ready","io_in_valid":"valid",
         "io_in_bits_ctrl_fuOpType":"op","io_in_bits_data_src_0":"w","io_in_bits_data_src_1":"x",
         "io_in_bits_data_src_2":"prior","io_in_bits_data_src_4":"vl","io_out_valid":"result_valid",
         "io_out_bits_res_data":"out"}
sources=sorted(Path(".").glob("VSimTop__Trace__*__Slow.cpp"),key=lambda f:int(f.name.split("__")[2]))
ports=[]
for p in sources:
    text=p.read_text()
    for s in text.split('VL_TRACE_PUSH_PREFIX(tracep, "Vdot",')[1:]:
        decl=s.split("VL_TRACE_POP_PREFIX")[0].split("VL_TRACE_PUSH_PREFIX")[0]
        props={signals[name]:code for code,name in re.findall(r'VL_TRACE_DECL_\w+\(tracep,c\+(\d+),0,"(\w+)"',decl) if name in signals}
        if len(props)!=len(signals):raise ValueError(p,props)
        ports.append(props)
if len(ports)!=2:raise ValueError(ports)
identifiers={k for props in ports for k in props.values()}
values={}
pattern=re.compile(r"bufp->full\w+\(oldp\+("+"|".join(sorted(identifiers))+r"),\((.+?)\)(?:,\d+)?\);")
for p in sources:
    text=p.read_text()
    for m in pattern.finditer(text):
        code,value=m.groups()
        if value.startswith("__Vtemp_"):
            begin=text.rindex("    if (vlSelfRef.",0,m.start())
            block=text[begin:m.start()].strip().replace(value,"d.out")
            if block.count("d.out[")!=8 or "bufp" in block:raise ValueError(code)
            values[code]=block
        else:
            values[code]=value
with open("read_dot.hpp","w") as f:
    for i,props in enumerate(ports):
        v={name:values[k] for name,k in props.items()}
        print("static void read%d(VSimTop___024root &vlSelfRef,Sample &d,unsigned clk){"%i,file=f)
        print("d.flags=clk|({gated}<<1)|({reset}<<2)|({valid}<<3)|({ready}<<4)|({result_valid}<<5)|({vl}<<8);".format(**v),file=f)
        print("d.op="+v["op"]+";",file=f)
        for x in ("w","x","prior"):
            print("std::memcpy(d."+x+","+v[x]+".data(),16);",file=f)
        print(v["out"],"\n}",file=f)
        print(i,props)
