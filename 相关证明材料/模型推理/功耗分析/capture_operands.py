"""Instrument only a separate NEMU build. Record all four words before the destination is overwritten."""
from pathlib import Path
import shutil,sys
src=Path(__file__).resolve().parent
root=(Path(__file__).resolve().parents[2]/"本机依赖")
dest=root/"gemwhu-final25/operands-nemu"
if not dest.exists():
    shutil.copytree(root/"gemwhu-final24/NEMU",dest,symlinks=True,ignore=lambda p, entries: {".git","build"} if Path(p).name=="NEMU" else {".git"})
soft=Path("resource/softfloat/repo/build/Linux-x86_64-GCC")
if not (dest/soft).exists():
    shutil.copytree(root/"gemwhu-final24/NEMU"/soft,dest/soft,symlinks=True)
file=dest/"src/isa/riscv64/instr/rvv/vcompute.h"
s=file.read_text()
if "#include <stdlib.h>" not in s:
    s="#include <stdlib.h>\n"+s
    file.write_text(s)
start=s.index("static void exec_four_rows(")
stop=s.index("static void exec_vdot4(",start)
body=s[start:stop]
if "operands25" not in body:
    at=body.index("  for (unsigned row = 0; row < 4; ++row) {\n    set_vreg")
    insert=r"""
  static FILE *operands25;
  if (!operands25) operands25=fopen(getenv("GEMWHU_OPERANDS"),"wb");
  uint32_t data25[18];
  data25[0]=(uint32_t)s->pc;
  data25[1]=0x100+(accumulate?group:4);
  for (unsigned i=0;i<4;i++) {
    rtlreg_t w,a,prior;
    get_vreg(id_src->reg,i,&w,2,0,0,0);
    get_vreg(id_src2->reg,i,&a,2,0,0,0);
    get_vreg(id_dest->reg,i,&prior,2,0,0,0);
    data25[2+i]=(uint32_t)w;
    data25[6+i]=(uint32_t)a;
    data25[10+i]=accumulate?(uint32_t)prior:0;
    data25[14+i]=sums[i];
  }
  fwrite(data25,sizeof(data25),1,operands25);
"""
    s=s[:start]+body[:at]+insert+body[at:]+s[stop:]
    file.write_text(s)
