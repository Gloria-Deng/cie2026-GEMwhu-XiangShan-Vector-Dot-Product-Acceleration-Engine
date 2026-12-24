"""Add two experimental recoded MXFP4 operations to a copy of the paired Q4 and single MX interpreter."""
from pathlib import Path
import sys
new=Path(sys.argv[1])/"src/isa/riscv64"

def inject(file,*edits):
    p=new/file
    s=p.read_text()
    for a,b in edits:
        if s.count(a)!=1:raise ValueError((a,s.count(a)))
        s=s.replace(a,b)
    p.write_text(s)

names=("vmxspairinit","vmxspairacc")
item="f(vdot48pairinit)"
inject("include/isa-all-instr.h",(item," ".join("f("+w+")" for w in names)+" "+item))
item='  def_INSTR_IDTAB("011011? ????? ????? 010 ????? 00010 11", OP_V, vdot48pairinit);'
more="".join(f'  def_INSTR_IDTAB("{35+i:06b}? ????? ????? 010 ????? 00010 11", OP_V, {w});\n' for i,w in enumerate(names))
inject("instr/decode.c",(item,more+item))
item="(cpu.instr & 0xfe00707fu) == 0x7200200bu"
more="".join(f"(cpu.instr & 0xfe00707fu) == 0x{(71+2*i)<<25|0x200b:08x}u ||\n    " for i in range(2))
inject("system/intr.c",(item,more+item))
item="def_EHelper(vdot48pairinit)"
more="".join(f"def_EHelper({w}) {{ exec_pair48(s, {str(bool(i)).lower()}, true); }}\n" for i,w in enumerate(names))
inject("instr/rvv/vcompute.h",
       ("static void exec_pair48(Decode *s, bool extend)", "static void exec_pair48(Decode *s, bool extend, bool mx)"),
       ("int q = (int)((code >> (4 * (j / 4))) & 15) - 8;",
        """static const int8_t lookup[16]={-8,-16,-6,-12,-4,-3,-2,-1,0,1,2,3,4,8,6,12};
      int index=(int)((code >> (4*(j/4))) & 15);
      int q = mx ? lookup[index] : index-8;"""),
       ("exec_pair48(s, false);","exec_pair48(s, false, false);"),
       ("exec_pair48(s, true);","exec_pair48(s, true, false);"),(item,more+item))
