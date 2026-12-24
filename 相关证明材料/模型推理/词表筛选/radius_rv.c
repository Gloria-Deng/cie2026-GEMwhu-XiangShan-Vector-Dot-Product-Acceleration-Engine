#include <stdint.h>
#include "split.h"
extern const uint8_t embeddings[];
extern const unsigned short token_to_row17[],row_to_token17[],ends17[];
extern const float radii17[],ggml_table_f32_f16[];
#ifdef HEAD17_SOLO
#include "radius_solo.h"
#else
#include "radius.h"
#endif
extern const block17 activation17[][9];
extern const uint32_t expected17[][3];
choice17 output17[COUNT17];

int verify_radius(void) {
#ifdef PREFIX_PAIR160
    for(int i=0;i<COUNT17;i+=2)shared160(activation17+i,-1,output17+i);
#endif
    for(int i=0; i<COUNT17; i++) {
#ifdef PREFIX_PAIR160
        choice17 p=output17[i];
#else
        choice17 p=select_radius17(activation17[i]);
#endif
        output17[i]=p;
        union {float f; uint32_t u;} v={p.score};
        if(p.token!=expected17[i][0] || v.u!=expected17[i][1] || p.rows!=expected17[i][2])return 1;
    }
    return 0;
}
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall verify_radius\nbnez a0,bad17\n"
        "li a0,0\n.balign 4\n.global done17\ndone17: .word 0x6b\n"
        ".global bad17\nbad17: .word 0x6b\n.previous\n");
