// GGML block quantizers and the same CPU dot products used by llama.cpp.
#include "ggml-cpu.h"
#include <cstdint>
static ggml_type kind(int bits) {
    return bits==4?GGML_TYPE_Q4_0:bits==5?GGML_TYPE_Q5_0:GGML_TYPE_Q8_0;
}
extern "C" void encode25(int b,int d,int n,const float *src,uint8_t *data,float *decoded) {
    ggml_cpu_init();
    auto typ=kind(b);
    auto size=ggml_row_size(typ,d);
    auto convert=ggml_get_type_traits_cpu(typ)->from_float;
    auto restore=ggml_get_type_traits(typ)->to_float;
    for(int i=0;i<n;++i) {
        convert(src+i*d,data+i*size,d);
        restore(data+i*size,decoded+i*d,d);
    }
}
extern "C" void scores25(int b,int d,int n,int count,const uint8_t *rows,const uint8_t *in,float *out) {
    ggml_cpu_init();
    auto typ=kind(b);
    auto size=ggml_row_size(typ,d);
    auto rb=ggml_row_size(GGML_TYPE_Q8_0,d);
    auto dot=ggml_get_type_traits_cpu(typ)->vec_dot;
    for(int j=0;j<count;++j)
        for(int i=0;i<n;++i)
            dot(d,out+j*n+i,0,rows+i*size,0,in+j*rb,0,1);
}
