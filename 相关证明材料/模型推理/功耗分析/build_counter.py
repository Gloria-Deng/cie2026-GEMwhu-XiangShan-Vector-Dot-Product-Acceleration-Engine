"""Use the trace-enabled simulation library without regenerating or editing its CPU design."""
from pathlib import Path
import re
src=Path(__file__).resolve().parent
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final25/real-xs")
obj=root/"obj"
header=["#pragma once","namespace port25 {"]
names={"clock","reset","io_in_valid","io_in_ready","io_in_bits_ctrl_fuOpType","io_in_bits_data_src_0",
        "io_in_bits_data_src_1","io_in_bits_data_src_2","io_in_bits_data_src_4","io_out_valid","io_out_bits_res_data"}
for line in (root/"dot-list.txt").read_text().splitlines()[1:]:
    if line.startswith("."):break
    code,width,name,*_=line.split()
    if name not in names:continue
    names.remove(name)
    header.append(f"static constexpr unsigned {name}={code};")
if names:raise ValueError(names)
(obj/"ports25.h").write_text("\n".join(header+["}",""]))
original=(obj/"include/verilated_fst_c.cpp").read_text()
import sys
dual="--dual" in sys.argv
s=original.replace('#include "verilated_fst_c.h"','#include "verilated_fst_c.h"\n#include "online.hpp"')
s=s.replace("    m_code2symbol.clear();","    m_code2symbol.clear();\n    activity25::init();")
s=s.replace("    Super::closeBase();","    Super::closeBase();\n    activity25::finish();")
s=s.replace("    m_timeui = timeui;","    activity25::tick(timeui);"+(" m_timeui = timeui;" if dual else ""))
if not dual:s=s.replace("    m_owner.emitTimeChangeMaybe();\n","")
s,n=re.subn(r"m_fst->emitValueChange\(m_symbolp\[code\], (.*)\);",
    lambda m: ((m[0]+" ") if dual else "")+"activity25::"+("vector" if "datap" in m[1] else "scalar")+"(m_symbolp[code], "+m[1]+");",s)
if n!=8:raise ValueError(n)
(obj/("dual.cpp" if dual else "online.cpp")).write_text(s)
