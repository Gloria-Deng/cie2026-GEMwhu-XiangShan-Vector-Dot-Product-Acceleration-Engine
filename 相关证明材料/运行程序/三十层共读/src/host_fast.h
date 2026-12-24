// Accelerate long CPU experiments without changing the 32-element dot products
#include <immintrin.h>
static inline int sum8(__m256i t) {
    __m128i v=_mm_add_epi32(_mm256_castsi256_si128(t),_mm256_extracti128_si256(t,1));
    v=_mm_add_epi32(v,_mm_srli_si128(v,8));
    return _mm_cvtsi128_si32(_mm_add_epi32(v,_mm_srli_si128(v,4)));
}
static int project_fast(int start,int m,int n,float *out) {
    const int width=n/32;
    const row4 *w=matrices+start;
    __m256i x[H/32],correction[H/32];
    const __m256i mask=_mm256_set1_epi8(15);
    for(int b=0;b<width;b++){
        x[b]=_mm256_loadu_si256((const void *)current[b].q);
        __m256i bias=_mm256_dpbusd_avx_epi32(_mm256_setzero_si256(),_mm256_set1_epi8(8),x[b]);
        correction[b]=_mm256_sub_epi32(_mm256_setzero_si256(),bias);
    }
    for(int i=0;i<m;i++){
        float y=0;
        for(int b=0;b<width;b++,w++) {
            __m128i u=_mm_loadu_si128((const void *)w->q);
            __m256i q=_mm256_set_m128i(_mm_srli_epi16(u,4),u);
            __m256i t=_mm256_dpbusd_avx_epi32(correction[b],_mm256_and_si256(q,mask),x[b]);
            y+=(half(w->d)*dx[b])*sum8(t);
        }
        out[i]=y;
    }
    return start+m*width;
}
