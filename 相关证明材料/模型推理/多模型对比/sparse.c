#include "vdot_q8.h"
#if MODE27==3
#include "../20/stripe.h"
#endif
typedef struct {uint16_t d;int8_t q[32];} Block;
extern const Block x[24],weights[288][24];
extern const int8_t values[6912][16];
extern const uint32_t indices[6912],reference[288];
extern const uint16_t scales[6912];
extern const float lut[];
float output[288];
__asm__(".section .text._start,\"ax\"\n.global _start\n_start:\n"
        "la sp,_compact_stack_top\nli t0,0x6600\ncsrs mstatus,t0\n"
        "call execute27\nbnez a0,bad27\n.balign 4\n.global done27\ndone27: .word 0x6b\n"
        ".global bad27\nbad27: .word 0x6b\n.previous\n");
static inline int gathered(int k,const int8_t *a){
    int result;
    __asm__ volatile(
        "vsetivli zero,4,e32,m1,ta,ma\n\t"
        "vmv.v.x v2,%[positions]\n\t"
        "vsetivli zero,16,e8,m1,ta,ma\n\t"
        "vsrl.vv v2,v2,v10\n\t"
        "vand.vi v2,v2,3\n\t"
        "vadd.vv v2,v2,v11\n\t"
        "vle8.v v4,(%[values])\n\t"
        "vl2re8.v v6,(%[act])\n\t"
        "vsetivli zero,16,e8,m2,ta,ma\n\t"
        "vrgather.vv v8,v6,v2\n\t"
        "vsetivli zero,16,e8,m1,ta,ma\n\t"
        "vmv.v.i v12,0\n\t"
        ".insn r 0x57,2,0x5d,x12,x8,x4\n\t"
        "vsetivli zero,1,e32,m1,ta,ma\n\t"
        "vmv.x.s %[out],v12"
        :[out]"=r"(result):[positions]"r"(indices[k]),[values]"r"(values[k]),[act]"r"(a)
        :"v2","v3","v4","v6","v7","v8","v9","v12","memory");
    return result;
}
int execute27(void){
#if MODE27==3
    stripe_project(output,weights,x,768,288,lut);
#elif MODE27==4
    extern void sparse4(const void *,const void *,const void *,const float *,float *,int,int);
    for(int start=0;start<24;start+=4){
        float dx[4];
        for(int i=0;i<4;i++)dx[i]=lut[x[start+i].d];
        const unsigned char *q=(const unsigned char *)weights;
        sparse4(q+20*288*start,x+start,q+20*288*24+2*288*start,dx,output,288,start);
    }
#endif
#if MODE27==2
    static const uint8_t shifts[]={0,0,0,0,2,2,2,2,4,4,4,4,6,6,6,6};
    static const uint8_t bases[]={0,8,16,24,0,8,16,24,4,12,20,28,4,12,20,28};
    __asm__ volatile("vl1re8.v v10,(%0)\n\tvl1re8.v v11,(%1)"::"r"(shifts),"r"(bases):"v10","v11","memory");
#endif
    for(int r=0;r<288;r++){
#if MODE27==3 || MODE27==4
        float y=output[r];
#else
        float y=0;
        for(int b=0;b<24;b++){
            int k=24*r+b;
#if MODE27==0
            int z=vdotacc_dot(weights[r][b].q,x[b].q);
            float d=lut[weights[r][b].d];
#else
            float d=lut[scales[k]];
#if MODE27==1
            int z=0;
            for(int j=0;j<16;j++){
                int offset=(indices[k]>>(8*(j%4)+2*(j/4)))&3;
                z+=values[k][j]*x[b].q[8*(j%4)+4*(j/8)+offset];
            }
#else
            int z=gathered(k,x[b].q);
#endif
#endif
            y+=z*(d*lut[x[b].d]);
        }
        output[r]=y;
#endif
        union {float y;uint32_t bits;} score={y};
        if(score.bits!=reference[r])return r+1;
    }
    return 0;
}
