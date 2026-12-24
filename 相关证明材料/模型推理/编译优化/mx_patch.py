"""Generate the patch for upstream, and the same change for the isolated Clang 18 build."""
from pathlib import Path
from difflib import unified_diff
import sys
rel="ggml/src/ggml-cpu/arch/riscv/quants.c"
src=Path(__file__).resolve().parent
def patch(text):
    for bits in (128,256):
        start=text.index(f"static NOINLINE void ggml_vec_dot_mxfp4_q8_0_vl{bits}(")
        at=text.index("    *s = sumf;",start)
        if "if (ib < nb)" in text[start:at]:continue
        text=text[:at]+"""    if (ib < nb) {
        float tail;
        ggml_vec_dot_mxfp4_q8_0_generic(QK_MXFP4, &tail, 0, x + ib, 0, y + ib, 0, 1);
        sumf += tail;
    }

"""+text[at:]
    return text
original=(Path("clean")/rel).read_text()
(src/"rvv-mxfp4-tail.patch").write_text("".join(unified_diff(original.splitlines(True),patch(original).splitlines(True),"a/"+rel,"b/"+rel)))
file=Path("rv-mx-fixed/quants-explicit.c")
file.write_text(patch(file.read_text()))
