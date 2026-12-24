#include <stdint.h>
extern const signed char codes[],compact[];
extern const float meta[],factors[];
extern const uint32_t expected[];
extern void screen17(const void *,const signed char *,const float *,float *,void *,int *,float,float,float,float);
struct {
    int dot[ROWS];
    float upper[ROWS/4];
    float score[4];
    unsigned group[4];
} result __attribute__((aligned(64)));
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall bench17\nbnez a0,bad17\n"
        "li a0,0\n.balign 4\n.global done17\ndone17: .word 0x6b\n"
        ".global bad17\nbad17: .word 0x6b\n.previous\n");


static unsigned long cycles(void) {
    unsigned long n;
    __asm__ volatile("rdcycle %0":"=r"(n)::"memory");
    return n;
}
static void send(char c){
    volatile uint8_t *uart=(volatile uint8_t *)0x40600000;
    while(uart[8]&8){}
    uart[4]=c;
}

int bench17(void){
#ifdef XS17
    unsigned long start=cycles();
#endif
    screen17(codes,compact,meta,result.upper,result.score,result.dot,factors[0],factors[1],factors[2],0);
#ifdef XS17
    unsigned long delta=cycles()-start;
    for(unsigned j=0;j<sizeof(result);) {
        long any;
        unsigned long vl;
        __asm__ volatile("vsetvli %0,%2,e8,m8,ta,ma\n"
                         "vle8.v v0,(%3)\n"
                         "vle8.v v8,(%4)\n"
                         "vmsne.vv v16,v0,v8\n"
                         "vfirst.m %1,v16"
                :"=&r"(vl),"=r"(any):"r"(sizeof(result)-j),"r"((char *)&result+j),"r"((char *)expected+j)
                :"memory","v0","v1","v2","v3","v4","v5","v6","v7","v8","v9","v10","v11","v12","v13","v14","v15","v16");
        if(any!=-1)return 1;
        j+=vl;
    }
    send('I');send('1');send('7');send('=');
    for(int j=7;j>=0;j--)send("0123456789abcdef"[(delta>>(4*j))&15]);
    send('\n');
    __asm__ volatile("fence iorw,iorw" ::: "memory");
#endif
    return 0;
}
