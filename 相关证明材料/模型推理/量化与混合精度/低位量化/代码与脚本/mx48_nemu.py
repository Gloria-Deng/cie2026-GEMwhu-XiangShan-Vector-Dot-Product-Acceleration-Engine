"""Add the E2M1 quartet extension in a separate emulator. Input type and writeback follow vdot48."""
import sys
from pathlib import Path


old, new = [Path(p)/"src/isa/riscv64" for p in sys.argv[1:]]
names = ("vmx48init","vmx48hi","vmx48lo","vmxs48init","vmxs48hi","vmxs48lo")


def add(name, matches):
    text=(old/name).read_text()
    for src, dest in matches:
        if text.count(src)!=1:raise ValueError(name,src)
        text=text.replace(src,dest)
    path=new/name
    if text!=path.read_text():path.write_text(text)


hook="f(vdot48init)"
add("include/isa-all-instr.h",[(hook, " ".join("f("+n+")" for n in names)+" "+hook)])
hook='  def_INSTR_IDTAB("011000? ????? ????? 010 ????? 00010 11", OP_V, vdot48init);'
extra="".join(f'  def_INSTR_IDTAB("{29+i:06b}? ????? ????? 010 ????? 00010 11", OP_V, {n});\n'
              for i,n in enumerate(names))
add("instr/decode.c",[(hook,extra+hook)])
hook="(cpu.instr & 0xfe00707fu) == 0x6200200bu"
extra="".join(f"(cpu.instr & 0xfe00707fu) == 0x{(59+2*i)<<25|0x200b:08x}u ||\n    " for i in range(len(names)))
add("system/intr.c",[(hook,extra+hook)])
hook="def_EHelper(vdot48init)"
extra="".join(f"def_EHelper({n}) {{ exec_four_rows(s, {(i%3)&1}, {str(i%3>0).lower()}, {12 if i<3 else 16}); }}\n"
              for i,n in enumerate(names))
key="          int w = (int)((weight >> (4*half)) & 15) - 8;"
add("instr/rvv/vcompute.h",[(hook,extra+hook),("if (shift == 8) {","if (shift == 8 || shift == 12 || shift == 16) {"),
    (key,"""          static const int8_t mx[16] = {0,1,2,3,4,6,8,12,0,-1,-2,-3,-4,-6,-8,-12};
          int code = (int)((weight >> (4*half)) & 15);
          static const int8_t repacked[16] = {-8,-16,-6,-12,-4,-3,-2,-1,0,1,2,3,4,8,6,12};
          int w = shift == 12 ? mx[code] : shift == 16 ? repacked[code] : code-8;""")])
