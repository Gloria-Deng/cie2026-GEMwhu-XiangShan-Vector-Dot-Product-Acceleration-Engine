"""Add three packed four-row by eight-column operations to an independent NEMU build."""
from pathlib import Path
import sys
src=Path(sys.argv[1])/"src/isa/riscv64"
dst=Path(sys.argv[2])/"src/isa/riscv64"
names=("vdot48init","vdot48hi","vdot48lo")
def write(rel,edits):
    code=(src/rel).read_text()
    for old,new in edits:
        if code.count(old)!=1:raise ValueError((rel,old))
        code=code.replace(old,new)
    if code!=(dst/rel).read_text():(dst/rel).write_text(code)
a="f(vdot4init)"
write("include/isa-all-instr.h",[(a,a+" "+" ".join("f("+s+")" for s in names))])
a='  def_INSTR_IDTAB("010000? ????? ????? 010 ????? 00010 11", OP_V, vdot4q0);'
decode="".join(f'  def_INSTR_IDTAB("{i+24:06b}? ????? ????? 010 ????? 00010 11", OP_V, {s});\n' for i,s in enumerate(names))
write("instr/decode.c",[(a,decode+a)])
a='  const bool grouped = '
write("system/intr.c",[(a,a+"".join(f"(cpu.instr & 0xfe00707fu) == 0x{(49+2*i)<<25|0x200b:08x}u ||\n    " for i in range(3)))])
a="def_EHelper(vdot4q0) {"
helpers="".join(f'def_EHelper({s}) {{ exec_four_rows(s, {i&1}, {str(bool(i)).lower()}, 8); }}\n' for i,s in enumerate(names))
write("instr/rvv/vcompute.h",[(a,helpers+a),
("""      get_vreg(id_src2->reg, 4 * group + k, &activation, 0, 0, 0, 0);
      int w = shift < 0 ? (int8_t)weight : (int)((weight >> shift) & 15) - 8;""","""      if (shift == 8) {
        for (unsigned half = 0; half < 2; ++half) {
          get_vreg(id_src2->reg, 8 * group + 4 * half + k, &activation, 0, 0, 0, 0);
          int w = (int)((weight >> (4*half)) & 15) - 8;
          sums[row] += (uint32_t)(w * (int8_t)activation);
        }
        continue;
      }
      get_vreg(id_src2->reg, 4 * group + k, &activation, 0, 0, 0, 0);
      int w = shift < 0 ? (int8_t)weight : (int)((weight >> shift) & 15) - 8;""")])
