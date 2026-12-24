#pragma once
#include <stdint.h>
enum { GH27_ROWS=288, GH27_DEPTH=768, GH27_BLOCKS=24, GH27_BYTES=816, GH27_STRIPE=235008 };
static inline void gh27_pack_weights(uint8_t *result,const uint8_t *weights){
    uint8_t *codes=result;
    uint8_t *scales=result+GH27_ROWS*GH27_DEPTH;
    for(int first=0;first<GH27_BLOCKS;first+=8)
        for(int r=0;r<GH27_ROWS;r+=4)
            for(int j=0;j<8;j++) {
                const uint8_t *w=weights+GH27_BYTES*r+34*(first+j);
                for(int k=0;k<4;k++) __builtin_memcpy(scales+2*k,w+k*GH27_BYTES,2);
                __asm__ volatile("vsetivli zero,8,e32,m2,ta,ma\n\t"
                   "vl2re8.v v0,(%1)\n\tvl2re8.v v2,(%2)\n\tvl2re8.v v4,(%3)\n\tvl2re8.v v6,(%4)\n\t"
                   "vsseg4e32.v v0,(%0)"
                   ::"r"(codes),"r"(w+2),"r"(w+GH27_BYTES+2),"r"(w+GH27_BYTES*2+2),"r"(w+GH27_BYTES*3+2)
                   :"v0","v1","v2","v3","v4","v5","v6","v7","memory");
                codes+=128;
                scales+=8;
            }
}
