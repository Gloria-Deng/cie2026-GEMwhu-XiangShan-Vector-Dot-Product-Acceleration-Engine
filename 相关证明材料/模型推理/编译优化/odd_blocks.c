/* Model-free MXFP4 and IQ4_NL regression using the public ggml CPU type traits. */
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include "ggml.h"
#include "ggml-cpu.h"

static const int8_t mx2[16] = {0,1,2,3,4,6,8,12,0,-1,-2,-3,-4,-6,-8,-12};
static const int8_t iq[16] = {-127,-104,-83,-65,-49,-35,-22,-10,1,13,25,38,53,69,89,113};

static void half(uint8_t *p,uint16_t bits) {
    memcpy(p,&bits,sizeof(bits));
}

static int check(int mx,int blocks) {
    const enum ggml_type type=mx?GGML_TYPE_MXFP4:GGML_TYPE_IQ4_NL;
    const struct ggml_type_traits_cpu *traits=ggml_get_type_traits_cpu(type);
    const int bytes=mx?17:18;
    const int8_t *codes=mx?mx2:iq;
    int mismatches=0;
    float max_error=0;
    for(int row=0;row<32;row++){
        _Alignas(32) uint8_t weights[18*9],values[34*9];
        float expected=0;
        for(int b=0;b<blocks;b++){
            uint8_t *w=weights+b*bytes;
            uint8_t *v=values+b*34;
            
            if(mx)w[0]=127;
            else half(w,0x3000);
            half(v,0x3400);
            int acc=0;
            for(int j=0;j<16;j++){
                int lo=(7*j+b+row)&15,hi=(11*j+5*b+3*row+2)&15;
                int a=(13*j+3*b+2*row)%35-17,c=(5*j+17*b+row)%31-15;
                w[bytes-16+j]=(uint8_t)(lo|(hi<<4));
                v[2+j]=(uint8_t)a;
                v[18+j]=(uint8_t)c;
                acc+=codes[lo]*a+codes[hi]*c;
            }
            expected+=(mx?0.125f:0.03125f)*acc;
        }
        float actual=0;
        traits->vec_dot(32*blocks,&actual,0,weights,0,values,0,1);
        if(actual!=expected){
            ++mismatches;
            float error=actual>expected?actual-expected:expected-actual;
            if(error>max_error)max_error=error;
        }
    }
    printf("%s,%d,32,%d,%.8g\n",mx?"MXFP4":"IQ4_NL",blocks,mismatches,max_error);
    return mismatches;
}
int main(void) {
    ggml_cpu_init();
    int failed=0;
    int cases[]={1,2,3,8,9};
    puts("format,blocks,rows,failed,max_error");
    for(int mx=0;mx<=1;mx++)
        for(size_t i=0;i<sizeof(cases)/sizeof(cases[0]);i++)
            failed+=check(mx,cases[i]);
    return failed!=0;
}
