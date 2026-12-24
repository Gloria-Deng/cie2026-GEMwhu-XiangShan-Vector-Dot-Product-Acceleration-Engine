#include <stdio.h>
#include <stdlib.h>
#include "ggml-quants.h"
#include "ggml-impl.h"
void ggml_abort(const char *file,int line,const char *fmt,...) {
    fprintf(stderr,"%s %d\n",file,line); abort();
}
float ggml_table_f32_f16[1<<16];
#define ENCODE(name) do { block_##name dst; quantize_row_##name##_ref(x,&dst,32); fwrite(&dst,sizeof(dst),1,out_##name); } while(0)
#define OPEN(name) FILE *out_##name=fopen(#name ".bin","wb")
int main(void) {
    OPEN(mxfp4); OPEN(q8_0); OPEN(q4_0); OPEN(iq4_nl);
    for (int i=0;i<65536;i++) ggml_table_f32_f16[i]=GGML_COMPUTE_FP16_TO_FP32(i);
    float x[32];
    while (fread(x,sizeof(float),32,stdin)==32) {
        ENCODE(mxfp4); ENCODE(q8_0); ENCODE(q4_0); ENCODE(iq4_nl);
    }
}
