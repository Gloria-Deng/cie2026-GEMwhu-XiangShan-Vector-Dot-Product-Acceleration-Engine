/* Two consecutive rows share a 64-byte region per block. The original FP16 scales follow the matrix in precisely the same order as its 32-byte codes. */
static inline void panel_rows4(float *out, const void *matrix, const block_q8_0 *x,
                               int blocks, int rows) {
    const int8_t *codes=matrix;
    const uint16_t *scales=(const void *)(codes+32*rows*blocks);
    for (int row=0; row<rows; row+=4) {
        float a=0,b=0,c=0,d=0;
        for (int k=0; k<blocks; ++k) {
            int i=row*blocks+2*k, j=i+2*blocks;
            const int8_t *w=codes+32*i, *v=codes+32*j;
            sums4 dot=dot4_codes(x[k].qs,w,w+32,v,v+32);
            float u=ggml_table_f32_f16[x[k].d];
            a+=dot.a*(ggml_table_f32_f16[scales[i]]*u);
            b+=dot.b*(ggml_table_f32_f16[scales[i+1]]*u);
            c+=dot.c*(ggml_table_f32_f16[scales[j]]*u);
            d+=dot.d*(ggml_table_f32_f16[scales[j+1]]*u);
        }
        out[row]=a; out[row+1]=b; out[row+2]=c; out[row+3]=d;
    }
}

static inline void panel_pair(float *y0, float *y1, const void *matrix,
                              const block_q8_0 *x0, const block_q8_0 *x1, int blocks, int rows) {
    const int8_t *codes=matrix;
    const uint16_t *scales=(const void *)(codes+32*rows*blocks);
    for (int row=0; row<rows; row+=2) {
        float a=0,b=0,c=0,d=0;
        for (int k=0; k<blocks; ++k) {
            int i=row*blocks+2*k;
            const int8_t *w=codes+32*i;
            sums4 dot=dot2x2(x0[k].qs,x1[k].qs,w,w+32);
            float u=ggml_table_f32_f16[x0[k].d], v=ggml_table_f32_f16[x1[k].d];
            float l=ggml_table_f32_f16[scales[i]], r=ggml_table_f32_f16[scales[i+1]];
            a+=dot.a*(l*u); b+=dot.b*(r*u);
            c+=dot.c*(l*v); d+=dot.d*(r*v);
        }
        y0[row]=a; y0[row+1]=b; y1[row]=c; y1[row+1]=d;
    }
}
