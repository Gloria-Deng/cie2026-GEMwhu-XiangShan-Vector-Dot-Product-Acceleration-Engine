/* Separate loops for attribution. The fused implementation remains in group4.h. */
#include "group4.h"
extern const layout17 weights;
extern const block17 input17[BLOCKS];
extern const float scales17[65536];
extern const float embedding17[DIM17];
static correction17 corr[BLOCKS];
struct phases17 {
    float bound[ROWS];
    float maximum[GROUPS];
    unsigned ids[GROUPS];
    float exact[ROWS];
    result17 winner;
    int pivot;
    float restored[DIM17];
} phases __attribute__((aligned(64)));

__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall bench17\nbnez a0,bad17\n"
        "li a0,0\n.balign 4\n.global done17\ndone17: .word 0x6b\n"
        ".global bad17\nbad17: .word 0x6b\n.previous\n");

#ifdef XS17
static inline unsigned long stamp(void) {
    unsigned long value;
    __asm__ volatile("rdcycle %0":"=r"(value)::"memory");
    return value;
}
static void send17(char c) {
    volatile uint8_t *uart=(volatile uint8_t *)0x40600000;
    while(uart[8]&8){}
    uart[4]=c;
}
#define MARK(i) times[(i)]=stamp()
#else
#define MARK(i)
#endif

static void __attribute__((noipa)) prepare17(void) {
    for (int b=0;b<BLOCKS;b++) {
        int p=0,n=0;
        for (int j=0;j<32;j++) {
            int q=input17[b].q[j];
            if (q>0) p+=q; else n+=q;
        }
        corr[b].scale16=16.0f*scales17[input17[b].d];
        corr[b].sum8=8*(p+n);
        corr[b].pos=corr[b].scale16<0 ? -((-15*n+15)/16) : (15*p+15)/16;
    }
}

static void __attribute__((noipa)) high17(void) {
    for (int g=0;g<GROUPS;g++)
        eval17(&weights,input17,scales17,corr,4*g,0,&phases.bound[4*g]);
}

static void __attribute__((noipa)) maximum17(void) {
    int pivot=0;
    for (int g=0;g<GROUPS;g++) {
        float m=phases.bound[4*g];
        for(int j=1;j<4;j++) if(phases.bound[4*g+j]>m)m=phases.bound[4*g+j];
        phases.maximum[g]=m;
        if(m>phases.maximum[pivot])pivot=g;
    }
    phases.pivot=pivot;
}

static float __attribute__((noipa)) first17(void) {
    phases.ids[0]=phases.pivot;
    eval17(&weights,input17,scales17,corr,4*phases.pivot,1,phases.exact);
    float m=phases.exact[0];
    for(int j=1;j<4;j++) if(phases.exact[j]>m)m=phases.exact[j];
    return m;
}

static int __attribute__((noipa)) scan17(float threshold) {
    int count=1;
    for(int g=0;g<GROUPS;g++)
        if(g!=phases.pivot && phases.maximum[g]>=threshold)phases.ids[count++]=g;
    return count;
}

static void __attribute__((noipa)) remainder17(int count) {
    for(int i=1;i<count;i++)
        eval17(&weights,input17,scales17,corr,4*phases.ids[i],1,phases.exact+4*i);
}

static void __attribute__((noipa)) choose17(int count) {
    result17 best={ROWS,-__builtin_inff(),count};
    for(int i=0;i<count*4;i++) {
        int id=4*phases.ids[i/4]+i%4;
        float score=phases.exact[i];
        if (score>best.score || (score==best.score && id<best.token)) {
            best.score=score;
            best.token=id;
        }
    }
    phases.winner=best;
}

static void __attribute__((noipa)) embedding_row17(void) {
    int row=phases.winner.token;
    for(int b=0;b<BLOCKS;b++) {
        int group=row/4, lane=row%4;
        int offset=((group*BLOCKS+b)*4+lane)*16;
        const uint8_t *hi=(const uint8_t *)weights.hi+offset;
        const uint8_t *lo=(const uint8_t *)weights.lo+offset;
        float scale=weights.scale[group][b][lane];
        for(int i=0;i<16;i++) {
            int a=hi[i],bq=lo[i];
            phases.restored[b*32+i]=scale*(16*((a&15)-8)+(bq&15));
            phases.restored[b*32+16+i]=scale*(16*((a>>4)-8)+(bq>>4));
        }
    }
}

int bench17(void) {
#ifdef XS17
    unsigned long times[10];
#endif
    MARK(0);
    MARK(1);
    prepare17();
    MARK(2);
    high17();
    MARK(3);
    maximum17();
    MARK(4);
    float t=first17();
    MARK(5);
    int count=scan17(t);
    MARK(6);
    remainder17(count);
    MARK(7);
    choose17(count);
    MARK(8);
    embedding_row17();
    MARK(9);
    union {float score;uint32_t bits;} u={phases.winner.score};
    if (phases.winner.token!=EXPECT_ID || u.bits!=EXPECT_SCORE || count!=EXPECT_GROUPS) return 1;
    for(int i=0;i<DIM17;i++) {
        union {float x;uint32_t u;} got={phases.restored[i]}, want={embedding17[i]};
        if(got.u!=want.u)return 1;
    }
#ifdef XS17
    send17('P');send17('1');send17('7');send17('=');
    for(int i=1;i<=9;i++) {
        unsigned long value=times[i]-times[i-1];
        for(int j=7;j>=0;j--)send17("0123456789abcdef"[(value>>(4*j))&15]);
        send17(i==9?'\n':' ');
    }
#endif
    return 0;
}
