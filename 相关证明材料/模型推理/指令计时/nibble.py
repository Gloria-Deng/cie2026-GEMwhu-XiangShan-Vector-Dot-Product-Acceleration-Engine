"""Enable experimental packed outer products only in a private outer4 NEMU copy."""
from pathlib import Path
import sys
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parents[1]/"赛题工程/applications/q8_gemv/qkv_batch/outer4"))
from install_outer4 import change
base=Path(sys.argv[1])/"src/isa/riscv64"
names=[f"vdot4q{i}" for i in range(8)]
def edits():
    anchor="f(vdot4init)"
    yield change(base/"include/isa-all-instr.h",[(anchor,anchor+" "+" ".join(f"f({s})" for s in names))])
    anchor='  def_INSTR_IDTAB("000001? ????? ????? 010 ????? 00010 11", OP_V, vdotq4hi);'
    extra="".join(f'  def_INSTR_IDTAB("{i+16:06b}? ????? ????? 010 ????? 00010 11", OP_V, {s});\n' for i,s in enumerate(names))
    yield change(base/"instr/decode.c",[(anchor,extra+anchor)])
    code="".join(f'def_EHelper({s}) {{ exec_four_rows(s, {i%4}, {str(i!=0).lower()}, {4*(i//4)}); }}\n'
                 for i,s in enumerate(names))
    anchor="def_EHelper(vdot4acc0) {"
    yield change(base/"instr/rvv/vcompute.h",[
        ("static void exec_vdot4(Decode *s, unsigned group, bool accumulate) {",
         "static void exec_four_rows(Decode *s, unsigned group, bool accumulate, int shift) {"),
        ("      sums[row] += (uint32_t)((int8_t)weight * (int8_t)activation);",
         """      int w = shift < 0 ? (int8_t)weight : (int)((weight >> shift) & 15) - 8;
      sums[row] += (uint32_t)(w * (int8_t)activation);"""),
        (anchor,"""static void exec_vdot4(Decode *s, unsigned group, bool accumulate) {
  exec_four_rows(s, group, accumulate, -1);
}
"""+code+anchor)])
    anchor="  const bool grouped = "
    yield change(base/"system/intr.c",[(anchor,anchor+"(cpu.instr & 0xe200707fu) == 0x4200200bu ||\n    ")])
for f,s in list(edits()):
    f.write_bytes(s.encode())
