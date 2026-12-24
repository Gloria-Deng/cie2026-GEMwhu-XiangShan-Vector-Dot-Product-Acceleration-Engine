/* The four QKV rows are dead once their attention vectors have been quantized. */
#ifdef TILE20
extern prefill_fn shared_down20;
#ifdef TILEPAIR18
extern prefill_fn pair_down18;
#endif
#endif

#ifndef FULL_Q8_BOS20
__attribute__((always_inline))
#endif
static inline void finish_group20(const struct layer *w,int width) {
    enum { tile = 256, stride = HIDDEN / QK8_0 * sizeof(block_q8_0) };
    float *g = qkv, *u = g + width * tile;
#ifdef TILE20
    float *sum = u + width * tile;
    unsigned char *blocks = (unsigned char *)gate;
    float scales[32];
    _Static_assert(4*(2*tile+DIM)*sizeof(float)<=sizeof(qkv), "Four partial sums");
#else
    unsigned char *down = (unsigned char *)(u + width * tile);
    _Static_assert(2 * 4 * tile * sizeof(float) + 4 * stride <= sizeof(qkv), "QKV scratch");
#endif
    prefill_rows20(qkv,w->attn_output,qkv_input,width,ggml_table_f32_f16,DIM,0,DIM);
    for (int lane=0;lane<width;lane++) {
        for (int j=0;j<DIM;j++) x[lane][j]+=qkv[lane*DIM+j];
        rms_norm(normalized,x[lane],w->ffn_norm);
        quantize(normalized,activation,DIM);
        put_input20(qkv_input,activation,lane,width);
    }
    for (int first=0;first<HIDDEN;first+=tile) {
        prefill_rows20(g,w->ffn_gate,qkv_input,width,ggml_table_f32_f16,HIDDEN,first,tile);
        prefill_rows20(u,w->ffn_up,qkv_input,width,ggml_table_f32_f16,HIDDEN,first,tile);
        for (int lane=0;lane<width;lane++) {
            float *v=g+lane*tile;
#ifdef SILU20
            silu20(v,u+lane*tile,tile);
#else
            for (int j=0;j<tile;j++) {
                const float silu=v[j]*(1.0f/(1.0f+expf(-v[j])));
                v[j]=silu*u[lane*tile+j];
            }
#endif
            quantize(v,activation,tile);
#ifdef TILE20
            for(int b=0;b<tile/QK8_0;b++) {
                int k=width*b+lane;
                unsigned short h;
                memcpy(&h,&activation[b].d,2);
#ifdef SMALL_TABLE20
                scales[k]=decode_scale20(h,ggml_table_f32_f16);
#else
                scales[k]=ggml_table_f32_f16[h];
#endif
                memcpy(blocks+32*k,activation[b].qs,32);
            }
#else
            memcpy(down+lane*stride+first/QK8_0*sizeof(block_q8_0),activation,tile/QK8_0*sizeof(block_q8_0));
#endif
        }
#ifdef TILE20
        const unsigned char *weights=(const unsigned char *)w->ffn_down;
        prefill_fn *project=shared_down20;
#ifdef TILEPAIR18
        if(width==2) project=pair_down18;
#endif
        project(weights+first*DIM,blocks,weights+HIDDEN*DIM+first/QK8_0*2*DIM,scales,sum,first);
#endif
    }
    for (int lane=0;lane<width;lane++) {
#ifdef TILE20
        for (int j=0;j<DIM;j++) x[lane][j]+=sum[lane*DIM+j];
#else
        stripe_project(projected,w->ffn_down,down+lane*stride,HIDDEN,DIM,ggml_table_f32_f16);
        for (int j=0;j<DIM;j++) x[lane][j]+=projected[j];
#endif
    }
}
