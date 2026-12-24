#include "projection.c"
void KERNEL(const qkv_q8_block *w,const qkv_q8_block *x,float *out) {
    for(int r=0;r<288;r+=4) {
        float sum[4]={0};
        for(int b=0;b<24;b++){
            float dx=qkv_scale[x[b].scale];
#pragma clang loop unroll(full)
            for(int j=0;j<4;j++){
                const qkv_q8_block *y=w+(r+j)*24+b;
                sum[j]+=(float)dot32(x[b].values,y->values)*(qkv_scale[y->scale]*dx);
            }
        }
#pragma clang loop unroll(full)
        for(int j=0;j<4;j++)out[r+j]=sum[j];
    }
}
