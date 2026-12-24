/* Feed a captured final Q8_0 vector to the same selector as the six-layer program. */
#include <stdint.h>
#include "quants.h"
#include "head24.h"
#include "fixed8_reuse.h"
#ifdef FIXED8_COMPARE_TAIL
static volatile unsigned trial24 = 2;
#endif
#include "fixed8_select.h"

extern const block_q8_0 query24[9];
extern const uint32_t expected24[2];

__attribute__((noinline,used,aligned(4))) void BAD(void) {
    __asm__ volatile("li a0,1\n.balign 4\n.globl BAD_TRAP\nBAD_TRAP: .word 0x6b" ::: "a0");
    __builtin_unreachable();
}

void run(void) {
    unsigned token=select24(query24);
    float score=decision24[0].score;
    uint32_t bits;
    __builtin_memcpy(&bits,&score,sizeof(bits));
    if (token!=expected24[0] || bits!=expected24[1]) BAD();
    __asm__ volatile("li a0,0\n.balign 4\n.globl OK_TRAP\nOK_TRAP: .word 0x6b" ::: "a0", "memory");
    __builtin_unreachable();
}
