from pathlib import Path
from difflib import unified_diff
import tarfile
d=((Path(__file__).resolve().parents[1])/"gemwhu-final23")
src=d/"clean"
dst=d/"rvv-tree"
files=[]
def change(file,anchor,replacement):
    rel="ggml/src/ggml-cpu/"+file
    original=(src/rel).read_text(encoding="utf-8")
    assert original.count(anchor)==1
    modified=original.replace(anchor,replacement)
    files.extend(unified_diff(original.splitlines(True),modified.splitlines(True),"a/"+rel,"b/"+rel))
prototype="""void ggml_vec_dot_q8_0_q8_0_4rows(int n, float * GGML_RESTRICT s, const void * GGML_RESTRICT vx,
                                 size_t stride, const void * GGML_RESTRICT vy)"""
fn="void ggml_vec_dot_q8_0_q8_0("
change("quants.h",fn,"#if defined(__riscv_v)\n"+prototype+";\n#endif\n"+fn)
change("arch/riscv/quants.c",fn,"#if defined(__riscv_v)\n"+prototype+""" {
    const block_q8_0 * y = vy;
    float sum[4] = {0};

    for (int ib = 0; ib < n / QK8_0; ++ib) {
        const vint8m2_t a = __riscv_vle8_v_i8m2(y[ib].qs, QK8_0);
        const vint32m1_t zero = __riscv_vmv_v_x_i32m1(0, 1);
        const float dy = GGML_CPU_FP16_TO_FP32(y[ib].d);

        for (int j = 0; j < 4; ++j) {
            const block_q8_0 * x = (const block_q8_0 *) ((const char *) vx + j * stride);
            const vint8m2_t w = __riscv_vle8_v_i8m2(x[ib].qs, QK8_0);
            const vint16m4_t p = __riscv_vwmul_vv_i16m4(a, w, QK8_0);
            const vint32m1_t t = __riscv_vwredsum_vs_i16m4_i32m1(p, zero, QK8_0);
            sum[j] += __riscv_vmv_x_s_i32m1_i32(t) * (GGML_CPU_FP16_TO_FP32(x[ib].d) * dy);
        }
    }

    memcpy(s, sum, sizeof(sum));
}
#endif

"""+fn)
loop="                for (int64_t ir0 = iir0; ir0 < iir0 + blck_0_split && ir0 < ir0_end_split; ++ir0) {"
change("ggml-cpu.c",loop,"""                int64_t ir0 = iir0;
#if defined(__riscv_v)
                if (type == GGML_TYPE_Q8_0 && num_rows_per_vec_dot == 1) {
                    const int64_t end = MIN(iir0 + blck_0_split, ir0_end_split);
                    for (; ir0 + 4 <= end; ir0 += 4) {
                        ggml_vec_dot_q8_0_q8_0_4rows(ne00, tmp + (ir0 - iir0), src0_row + ir0 * nb01, nb01, src1_col);
                    }
                }
#endif
                for (; ir0 < iir0 + blck_0_split && ir0 < ir0_end_split; ++ir0) {""")
Path("相关证明材料/决赛研究/23/rvv-four.patch").write_bytes("".join(files).encode())
if not dst.exists():
    import shutil
    shutil.copytree(src,dst)
