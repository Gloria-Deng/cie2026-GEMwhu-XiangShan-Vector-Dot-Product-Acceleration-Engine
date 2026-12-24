// Included inside dual17. Store unsigned codes, so the VNNI offset correction
constexpr int code_bits=GEMWHU_STORAGE;
constexpr int code_zero=1<<(code_bits-1);
static_assert(code_bits==6 || code_bits==8);
struct Meta { ggml_fp16_t scale[4], rad[4]; };
static_assert(sizeof(Meta)==16);
struct PackedStream {
    std::vector<uint8_t> q;
    int correction=0;
    template<int width>
    inline int dot_code(int row,const int8_t *x) const {
        const uint8_t *p=q.data()+row*(width*code_bits/8);
        int v=correction;
#if defined(__AVXVNNI__) && !defined(DUAL_SCALAR)
        auto read=[](const void *a){return _mm256_loadu_si256((const __m256i *)a);};
        __m256i z=_mm256_setzero_si256();
        if constexpr(code_bits==8) {
            for(int i=0;i<width;i+=32) z=_mm256_dpbusd_avx_epi32(z,read(p+i),read(x+i));
        } else {
            static_assert(code_bits!=6 || width%128==0);
            const __m256i low=_mm256_set1_epi8(63);
            for(int i=0;i<width;i+=128,p+=96) {
                const __m256i a=read(p), b=read(p+32), c=read(p+64);
                z=_mm256_dpbusd_avx_epi32(z,_mm256_and_si256(a,low),read(x+i));
                z=_mm256_dpbusd_avx_epi32(z,_mm256_and_si256(b,low),read(x+i+32));
                z=_mm256_dpbusd_avx_epi32(z,_mm256_and_si256(c,low),read(x+i+64));
                
                __m256i d=_mm256_and_si256(_mm256_srli_epi16(a,6),_mm256_set1_epi8(3));
                d=_mm256_or_si256(d,_mm256_and_si256(_mm256_srli_epi16(b,4),_mm256_set1_epi8(12)));
                d=_mm256_or_si256(d,_mm256_and_si256(_mm256_srli_epi16(c,2),_mm256_set1_epi8(48)));
                z=_mm256_dpbusd_avx_epi32(z,d,read(x+i+96));
            }
        }
        __m128i h=_mm_add_epi32(_mm256_castsi256_si128(z),_mm256_extracti128_si256(z,1));
        h=_mm_add_epi32(h,_mm_srli_si128(h,8));
        h=_mm_add_epi32(h,_mm_srli_si128(h,4));
        return v+_mm_cvtsi128_si32(h);
#else
        if constexpr(code_bits==8) {
            for(int j=0;j<width;j++)v+=int(p[j])*x[j];
        } else {
            static_assert(code_bits!=6 || width%128==0);
            for(int i=0;i<width;i+=128,p+=96)for(int j=0;j<32;j++) {
                const int a=p[j], b=p[j+32], c=p[j+64];
                int d=(a>>6)|((b>>6)<<2)|((c>>6)<<4);
                v+=(a&63)*x[i+j]+(b&63)*x[i+j+32]+(c&63)*x[i+j+64]+d*x[i+j+96];
            }
        }
        return v;
#endif
    }
};
