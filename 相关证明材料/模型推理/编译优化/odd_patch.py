"""Keep the two-block loops intact and reuse the existing single-block kernels for a final block."""
from pathlib import Path
from difflib import unified_diff
rel="ggml/src/ggml-cpu/arch/riscv/quants.c"
src=Path(__file__).resolve().parent
def patch(text):
    for fmt,block in [("iq4_nl","QK4_NL"),("mxfp4","QK_MXFP4")]:
        for vlen in (128,256):
            name=f"ggml_vec_dot_{fmt}_q8_0"
            start=text.index(f"static NOINLINE void {name}_vl{vlen}(")
            at=text.index("    *s = sumf;",start)
            if "if (ib < nb)" in text[start:at]:continue
            text=text[:at]+f"""    if (ib < nb) {{
        float tail;
        {name}_generic({block}, &tail, 0, x + ib, 0, y + ib, 0, 1);
        sumf += tail;
    }}

"""+text[at:]
    return text
raw=(Path("clean")/rel).read_text()
(src/"rvv-odd-blocks.patch").write_text("".join(unified_diff(raw.splitlines(True),patch(raw).splitlines(True),"a/"+rel,"b/"+rel)))
p=Path("rv-both/quants-explicit.c")
p.write_text(patch(p.read_text()))
