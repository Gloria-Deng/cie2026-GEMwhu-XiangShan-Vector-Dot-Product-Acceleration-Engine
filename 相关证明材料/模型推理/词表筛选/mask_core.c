/* Replay the real post-screen selection on the existing four-row XiangShan processor. */
#include <stdint.h>
typedef struct {
    float score[4];
    uint32_t group[4],first,second;
    const void *x;
} walk;
extern const int8_t query[],compact[];
extern const float before[],bounds[];
extern const int sums[];
extern const uint32_t reference[];
extern unsigned walk17(const void *, const int8_t *, const float *, const float *, walk *,
                       const int *, const void *, const float *, float,float,float,float,float,float);
static walk result;
static inline unsigned long cycle17(void) {
    unsigned long t;
    __asm__ volatile("rdcycle %0":"=r"(t)::"memory");
    return t;
}
static void uart17(char c) {
    volatile uint8_t *port=(volatile uint8_t*)0x40600000;
    while(port[8]&8){}
    port[4]=c;
}
int measure17(void) {
    result.x=query;
    unsigned long t=cycle17();
    unsigned count=walk17(0,compact+256,0,bounds,&result,sums,0,0,
                          before[0]*0.0625f,0.f,before[1],before[2],0.f,before[3]);
    t=cycle17()-t;
    const unsigned char *a=(const unsigned char *)&result,*b=(const unsigned char *)reference;
    for(int i=0;i<40;i++) if(a[i]!=b[i])return 1;
    if(count!=reference[10])return 2;
#ifdef XS17
    uart17('M');uart17('1');uart17('7');uart17('=');
    for(int i=7;i>=0;i--)uart17("0123456789abcdef"[(t>>(4*i))&15]);
    uart17('\n');
    __asm__ volatile("fence iorw,iorw":::"memory");
#endif
    return 0;
}
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall measure17\nbnez a0,bad17\n"
        "li a0,0\n.balign 4\n.global done17\ndone17: .word 0x6b\n"
        ".global bad17\nbad17: .word 0x6b\n.previous\n");
