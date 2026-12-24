#include <stddef.h>
#include <stdint.h>
#include "stripe.h"
enum { ROWS=288, DEPTH=768, BLOCKS=DEPTH/32, BYTES=BLOCKS*34 };
extern const unsigned char weights[],inputs[];
extern const float qkv_scale[];
extern const unsigned count27;
extern void fixed8(const void *,const void *,float *);
extern void fixed16(const void *,const void *,float *);
extern void ggml_vec_dot_q8_0_q8_0_4rows(int,float *,const void *,size_t,const void *);
typedef void shared_fn(const unsigned char *,const void *,const unsigned char *,const float *,float *,int);
extern shared_fn pair_down18,shared_down20,many8,all8,many16;
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall bench27\nbnez a0,bad27\n"
        "li a0,0\n.balign 4\n.global done27\ndone27: .word 0x6b\n"
        ".global bad27\nbad27: .word 0x6b\n.previous\n");

#if TILE==0
uint8_t result[ROWS*BYTES] __attribute__((aligned(64)));
#include "batch_layout.h"
static void project(void){gh27_pack_weights(result,weights);}
#else
float result[ROWS*64] __attribute__((aligned(64)));
#if TILE>1
static unsigned char codes[TILE*256] __attribute__((aligned(64)));
static float scales[TILE*8] __attribute__((aligned(64)));
__attribute__((noinline,noclone)) static void pack_in(const unsigned char *input){
    for(int j=0;j<TILE;j++)for(int b=0;b<8;b++){
        const unsigned char *x=input+j*BYTES+34*b;
        uint16_t h;
        __builtin_memcpy(&h,x,2);
        scales[TILE*b+j]=qkv_scale[h];
        __asm__ volatile("vl2re8.v v0,(%0)\n\tvs2r.v v0,(%1)"::"r"(x+2),"r"(codes+32*(TILE*b+j)):"memory","v0","v1");
    }
}
#endif
static void project(void) {
    for(unsigned p=0;p<count27;p+=TILE){
        const uint8_t *x=inputs+BYTES*p;
        float *y=result+ROWS*p;
#if defined(USE_RVV)
        for(int r=0;r<ROWS;r+=4)
            ggml_vec_dot_q8_0_q8_0_4rows(DEPTH,y+r,weights+BYTES*r,BYTES,x);
#elif defined(FIXED8)
        fixed8(weights,x,y);
#elif defined(FIXED16)
        fixed16(weights,x,y);
#elif TILE==1
        stripe_project(y,weights,x,DEPTH,ROWS,qkv_scale);
#else
        for(int k=0;k<BLOCKS;k+=8){
            pack_in(x+34*k);
#ifndef PACK_ONLY
            SHARED(weights+k*32*ROWS,codes,weights+DEPTH*ROWS+k*2*ROWS,scales,y,k);
#else
            __asm__ volatile(""::"r"(codes),"r"(scales):"memory");
#endif
        }
#endif
    }
}
#endif

#ifdef XS27
extern const unsigned expected27[];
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
#endif
int bench27(void){
#ifdef XS27
    unsigned long start=cycles();
#endif
    project();
#ifdef XS27
    unsigned long delta=cycles()-start;
    for(unsigned i=0;i<ROWS*count27;i++){
        uint32_t bits;
        __builtin_memcpy(&bits,result+i,4);
        if(bits!=expected27[i])return 1;
    }
    send('B');send('2');send('7');send('=');
    for(int j=7;j>=0;j--)send("0123456789abcdef"[(delta>>(4*j))&15]);
    send('\n');
    __asm__ volatile("fence iorw,iorw" ::: "memory");
#endif
    return 0;
}
