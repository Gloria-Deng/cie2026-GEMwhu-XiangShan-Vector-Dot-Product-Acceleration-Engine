// Layer 14 key projection on four saved states. Timing ends before comparison and printing.
#ifdef HOST
#define main decoder_main
#include "decoder.c"
#undef main
int main(void) {
    for(unsigned i=0;i<65536;i++)decoded[i]=(float)((union {uint16_t u;_Float16 f;}){.u=i}).f;
    norms=read_data("../norm.bin");
    const float *states=read_data("../parts/state.bin");
    row4 k[192*18];
    FILE *f=fopen("../row.bin","rb");
    fseek(f,(14*110592+D*18)*sizeof(row4),SEEK_SET);
    if(fread(k,sizeof(k),1,f)!=1)return 4;
    fclose(f);
    matrices=k;
    for(int p=2;p<6;p++){
        memcpy(state,states+(31*p+14)*D,sizeof(state));
        norm(norms+2*14*D);
        project(0,K,D,q);
        fwrite(current,sizeof(block),18,stdout);
        fwrite(dx,sizeof(float),18,stdout);
        fwrite(q,sizeof(float),K,stdout);
    }
    return 0;
}
#else
#include <stdint.h>
extern const unsigned char packed[],scales[],ins[],factors[];
extern const unsigned expected[4][192];
#if BATCH==1
#define MAT four18
#else
#define MAT share18
#endif
extern void MAT(const void *,const void *,const void *,const void *,const void *,void *,int);
unsigned result[4][1536] __attribute__((aligned(64)));
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\ncall bench\nbnez a0,bad17\n"
        "li a0,0\n.balign 4\n.global done17\ndone17: .word 0x6b\n"
        ".global bad17\nbad17: .word 0x6b\n.previous\n");
#ifdef CORE
static unsigned long cycles(void){
    unsigned long n;
    __asm__ volatile("rdcycle %0":"=r"(n)::"memory");
    return n;
}
static void send(char c){
    volatile unsigned char *uart=(volatile unsigned char *)0x40600000;
    while(uart[8]&8){}
    uart[4]=c;
}
#endif
int bench(void){
#ifdef CORE
    unsigned long start=cycles();
#endif
    for(int p=0;p<4;p+=BATCH){
        MAT(packed,scales,0,ins+p*(BATCH==1?640:576),factors+72*p,result[p],48);
    }
#ifdef CORE
    unsigned long delta=cycles()-start;
#endif
    for(int p=0;p<4;p++)for(int j=0;j<192;j++)
        if(expected[p][j]!=result[p][j])return 1;
#ifdef CORE
    send('K');send('3');send('2');send('=');
    for(int j=7;j>=0;j--)send("0123456789abcdef"[(delta>>(4*j))&15]);
    send('\n');
    __asm__ volatile("fence iorw,iorw" ::: "memory");
#endif
    return 0;
}
#endif
