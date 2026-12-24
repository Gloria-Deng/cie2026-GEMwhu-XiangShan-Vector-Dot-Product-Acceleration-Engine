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
    const vint16m4_t half = __riscv_vfncvt_x_f_w_i16m4_rm(scaled, __RISCV_FRM_RMM, vl);
        __riscv_vse8_v_i8m2(output+i,__riscv_vncvt_x_x_w_i8m2(half,vl),vl);
    }
    for(int i=0;i<509;i++) if(output[i]!=expected[i])return 1;
    return 0;
}
