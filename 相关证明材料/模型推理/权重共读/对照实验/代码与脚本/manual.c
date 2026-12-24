#include <riscv_vector.h>
extern const float input[];
extern const int8_t expected[];
int8_t output[509];
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall compare\nbnez a0,bad20\n"
        "li a0,0\n.balign 4\n.global done20\ndone20: .word 0x6b\n"
        ".global bad20\nbad20: .word 0x6b\n.previous\n");

int compare(void){
    for(size_t i=0,vl;i<509;i+=vl){
        vl=__riscv_vsetvl_e32m8(509-i);
        const vfloat32m8_t scaled=__riscv_vle32_v_f32m8(input+i,vl);
    const vfloat32m8_t magnitude = __riscv_vfabs_v_f32m8(scaled, vl);
    const vint32m8_t truncated = __riscv_vfcvt_rtz_x_f_v_i32m8(magnitude, vl);
    const vfloat32m8_t fraction = __riscv_vfsub_vv_f32m8(
        magnitude, __riscv_vfcvt_f_x_v_f32m8(truncated, vl), vl);
    const vbool4_t half_or_more = __riscv_vmfge_vf_f32m8_b4(fraction, 0.5f, vl);
    const vint32m8_t rounded = __riscv_vadd_vx_i32m8_mu(half_or_more, truncated, truncated, 1, vl);
    const vbool4_t negative = __riscv_vmflt_vf_f32m8_b4(scaled, 0.0f, vl);
    const vint32m8_t signed_value = __riscv_vmerge_vvm_i32m8(
        rounded, __riscv_vneg_v_i32m8(rounded, vl), negative, vl);
    const vint16m4_t half = __riscv_vncvt_x_x_w_i16m4(signed_value, vl);

        __riscv_vse8_v_i8m2(output+i,__riscv_vncvt_x_x_w_i8m2(half,vl),vl);
    }
    for(int i=0;i<509;i++) if(output[i]!=expected[i])return 1;
    return 0;
}
