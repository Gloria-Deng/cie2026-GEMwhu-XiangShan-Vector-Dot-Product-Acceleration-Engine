"""Add paired 8x4 dot instructions to a separate NEMU directory."""
from pathlib import Path
import sys
old,new=(Path(p)/"src/isa/riscv64" for p in sys.argv[1:])
def insert(name,anchor,extra):
    source=(old/name).read_text()
    if source.count(anchor)!=1:raise ValueError(name)
    modified=source.replace(anchor,extra+anchor)
    if modified!=(new/name).read_text():(new/name).write_text(modified)
insert("include/isa-all-instr.h","f(vdot48init)","f(vdot48pairinit) f(vdot48pairacc) ")
anchor='  def_INSTR_IDTAB("011000? ????? ????? 010 ????? 00010 11", OP_V, vdot48init);'
insert("instr/decode.c",anchor,
       '  def_INSTR_IDTAB("011011? ????? ????? 010 ????? 00010 11", OP_V, vdot48pairinit);\n'
       '  def_INSTR_IDTAB("011100? ????? ????? 010 ????? 00010 11", OP_V, vdot48pairacc);\n')
insert("system/intr.c","(cpu.instr & 0xfe00707fu) == 0x6200200bu",
       "(cpu.instr & 0xfe00707fu) == 0x6e00200bu ||\n    (cpu.instr & 0xfe00707fu) == 0x7200200bu ||\n    ")
insert("instr/rvv/vcompute.h","def_EHelper(vdot48init)",'''static void exec_pair48(Decode *s, bool extend) {
  require_vector(true);
  if (vtype->vsew != 0 || vtype->vlmul != 0 || vl->val != 16 ||
      vstart->val != 0 || s->vm == 0) longjmp_exception(EX_II);
  uint16_t next[8];
  for (unsigned i = 0; i < 8; ++i) {
    rtlreg_t partial = 0;
    if (extend) get_vreg(id_dest->reg, i, &partial, 1, 0, 0, 0);
    int total = (int16_t)partial;
    for (unsigned j = 0; j < 8; ++j) {
      rtlreg_t code, x;
      get_vreg(id_src->reg, (i % 4) * 4 + j % 4, &code, 0, 0, 0, 0);
      get_vreg(id_src2->reg, (i / 4) * 8 + j, &x, 0, 0, 0, 0);
      int q = (int)((code >> (4 * (j / 4))) & 15) - 8;
      total += q * (int8_t)x;
    }
    next[i] = (uint16_t)total;
  }
  for (unsigned i = 0; i < 8; ++i) set_vreg(id_dest->reg, i, next[i], 1, 0, 0);
  vp_set_dirty();
  vstart->val = 0;
}
def_EHelper(vdot48pairinit) { exec_pair48(s, false); }
def_EHelper(vdot48pairacc) { exec_pair48(s, true); }
''')
