from difflib import unified_diff
from pathlib import Path
import sys

root = Path(sys.argv[1])
sys.path.insert(0, str(root))
from bench import RVV_TAIL

source = Path(sys.argv[2]).read_text(encoding="utf-8")
start = source.index("static NOINLINE void ggml_vec_dot_iq4_nl_q8_0_vl128")
stop = source.index("\n}", start) + 2
tail = RVV_TAIL.lstrip("\n").replace("        CHECK_BLOCK(ib, acc1);\n", "")
native = """    float sumf = 0;
#ifdef GGML_GEMWHU_VDOTIQ4
    for (int i = 0; i < nb; ++i) {
        const int32_t dot = gemwhu_iq4_dot_packed(x[i].qs, y[i].qs);
        sumf += GGML_CPU_FP16_TO_FP32(x[i].d) * GGML_CPU_FP16_TO_FP32(y[i].d) * dot;
    }
#else
    int ib = 0;"""
function = source[start:stop].replace("    int ib = 0;\n    float sumf = 0;", native)
function = function.replace("    *s = sumf;", tail + "#endif\n\n    *s = sumf;")
updated = source[:start] + function + source[stop:]
updated = updated.replace('#include "../../ggml-cpu-impl.h"', '''#include "../../ggml-cpu-impl.h"

#if defined(__riscv_v) && defined(GGML_GEMWHU_VDOTIQ4)
#include "vdot_iq4.h"
#endif''', 1)
relative = "ggml/src/ggml-cpu/arch/riscv/quants.c"
diff = unified_diff(source.splitlines(keepends=True), updated.splitlines(keepends=True), "a/" + relative, "b/" + relative)
(root / "llama-cpp-riscv-iq4.patch").write_text("".join(diff), encoding="utf-8", newline="\n")
