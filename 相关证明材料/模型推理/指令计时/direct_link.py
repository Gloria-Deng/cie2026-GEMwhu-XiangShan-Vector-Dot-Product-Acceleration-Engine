"""Connect a dedicated NEMU build to the Verilated four-row writeback function."""
from pathlib import Path

def wire(source,out,dual=False):
    relative=Path("src/isa/riscv64/instr/rvv/vcompute.h")
    text=(source/"NEMU"/relative).read_text()
    anchor="static void exec_four_rows("
    i=text.index(anchor)
    j=text.index("  for (unsigned row = 0; row < 4; ++row) {\n    set_vreg",i)
    decl='''extern __attribute__((visibility("default"))) void run_four24(uint32_t instr, uint32_t *w, uint32_t *a,
    uint32_t *old, uint32_t *sums);

'''
    extra='''  uint32_t words24[3][4];
  for (unsigned j = 0; j < 4; ++j) {
    rtlreg_t previous, weight, activation;
    get_vreg(id_dest->reg, j, &previous, 2, 0, 0, 0);
    get_vreg(id_src->reg, j, &weight, 2, 0, 0, 0);
    get_vreg(id_src2->reg, j, &activation, 2, 0, 0, 0);
    words24[0][j] = weight;
    words24[1][j] = activation;
    words24[2][j] = previous;
  }
  run_four24(s->isa.instr.val, words24[0], words24[1], words24[2], sums);
'''
    dest=out/"NEMU"/relative
    patched=text[:i]+decl+text[i:j]+extra+text[j:]
    if dual:
        j=patched.index("  for (unsigned i = 0; i < 8; ++i) set_vreg(id_dest->reg, i, next[i]")
        before="""  uint32_t sums[4];
  for (unsigned j = 0; j < 4; ++j)
    sums[j] = (uint32_t)next[2*j] | ((uint32_t)next[2*j+1] << 16);
"""
        after="""  for (unsigned j = 0; j < 4; ++j) {
    next[2*j] = (uint16_t)sums[j];
    next[2*j+1] = (uint16_t)(sums[j] >> 16);
  }
"""
        patched=patched[:j]+before+extra+after+patched[j:]
    if dest.read_text()!=patched:dest.write_text(patched)
