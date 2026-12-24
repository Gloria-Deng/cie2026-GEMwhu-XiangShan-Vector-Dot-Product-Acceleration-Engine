#include "group4.h"
#if METHOD == 4 || METHOD == 7 || METHOD == 8 || METHOD == 11 || METHOD == 12
#include "vdot_q8.h"
#include "q8four.h"
#if METHOD == 11 || METHOD == 12
extern const full_layout17 weights;
#else
extern const block17 weights[ROWS][BLOCKS];
#endif
#else
extern const layout17 weights;
static work17 work;
#endif
extern const block17 input17[BLOCKS];
extern const float scales17[65536];
volatile result17 answer;

__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\n"
        "call compute\n"
#ifdef EXPECT_ID
        "call check17\nbnez a0,bad17\n"
#endif
        ".balign 4\n.global done17\ndone17: .word 0x6b\n"
        ".global bad17\nbad17: .word 0x6b\n.previous\n");

void compute(void) {
#if METHOD == 4
    result17 best={ROWS,-__builtin_inff(),GROUPS};
    for (int r=0; r<ROWS; ++r) {
        float y=0;
        for (int b=0; b<BLOCKS; ++b) {
            int dot=vdotacc_dot(weights[r][b].q,input17[b].q);
            y+=dot*(scales17[weights[r][b].d]*scales17[input17[b].d]);
        }
        if (y>best.score) { best.token=r; best.score=y; }
    }
    answer=best;
#elif METHOD == 7 || METHOD == 8 || METHOD == 11 || METHOD == 12
#if METHOD == 11 || METHOD == 12
    answer=full17(&weights,input17,scales17);
#else
    answer=full17(weights,input17,scales17);
#endif
#else
    answer=select17(&weights,input17,scales17,&work);
#endif
}

#ifdef EXPECT_ID
int check17(void) {
    union { float score; uint32_t bits; } u={answer.score};
    return answer.token!=EXPECT_ID || u.bits!=EXPECT_SCORE || answer.groups!=EXPECT_GROUPS;
}
#endif
