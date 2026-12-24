#ifndef GEMWHU_SCALE20_H
#define GEMWHU_SCALE20_H
#include <stdint.h>
static inline float decode_scale20(uint16_t h,const float *subnormal){
    uint32_t magnitude=h&32767;
    union { uint32_t bits; float f; } x;
    if(magnitude<1024)x.f=subnormal[magnitude];
    else x.bits=(magnitude<<13)+(magnitude<31744?0x38000000u:0x70000000u);
    x.bits|=(uint32_t)(h&32768)<<16;
    return x.f;
}
#ifdef SMALL_TABLE20
#define SCALE20(h) decode_scale20((h),ggml_table_f32_f16)
#else
#define SCALE20(h) ggml_table_f32_f16[(h)]
#endif
#endif
