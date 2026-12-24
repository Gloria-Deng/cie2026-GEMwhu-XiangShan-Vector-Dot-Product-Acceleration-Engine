// Included inside dual17. Store unsigned codes, so the VNNI offset correction
constexpr int code_bits=GEMWHU_STORAGE;
constexpr int code_zero=1<<(code_bits-1);
static_assert(code_bits==4 || code_bits==5 || code_bits==6 || code_bits==8);
constexpr char packed_magic[8]={'G','W','c','o','d','e',char('0'+code_bits),0};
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
        } else if constexpr(code_bits==4) {
            static_assert(width%64==0);
            const auto mask=_mm256_set1_epi8(15);
            for(int i=0;i<width;i+=64,p+=32){
                const auto a=read(p);
                z=_mm256_dpbusd_avx_epi32(z,_mm256_and_si256(a,mask),read(x+i));
                z=_mm256_dpbusd_avx_epi32(z,_mm256_and_si256(_mm256_srli_epi16(a,4),mask),read(x+i+32));
            }
        } else if constexpr(code_bits==5) {
            static_assert(width%128==0);
            const auto low=_mm256_set1_epi8(31);
            const auto shift=_mm256_setr_epi32(0,0,0,0,4,4,4,4);
            for(int i=0;i<width;i+=128,p+=80) {
                const __m256i a=read(p), b=read(p+32);
                __m256i tail=_mm256_broadcastsi128_si256(_mm_loadu_si128((const __m128i *)(p+64)));
                __m256i c=_mm256_or_si256(
                    _mm256_and_si256(_mm256_srli_epi16(a,5),_mm256_set1_epi8(7)),
                    _mm256_and_si256(_mm256_srli_epi16(b,2),_mm256_set1_epi8(24)));
                __m256i d=_mm256_or_si256(
                    _mm256_and_si256(_mm256_srlv_epi32(tail,shift),_mm256_set1_epi8(15)),
                    _mm256_and_si256(_mm256_srli_epi16(b,3),_mm256_set1_epi8(16)));
                z=_mm256_dpbusd_avx_epi32(z,_mm256_and_si256(a,low),read(x+i));
                z=_mm256_dpbusd_avx_epi32(z,_mm256_and_si256(b,low),read(x+i+32));
                z=_mm256_dpbusd_avx_epi32(z,c,read(x+i+64));
                z=_mm256_dpbusd_avx_epi32(z,d,read(x+i+96));
            }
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
        } else if constexpr(code_bits==4) {
            static_assert(width%64==0);
            for(int i=0;i<width;i+=64,p+=32)for(int j=0;j<32;j++)
                v+=(p[j]&15)*x[i+j]+(p[j]>>4)*x[i+j+32];
        } else if constexpr(code_bits==5) {
            static_assert(width%128==0);
            for(int i=0;i<width;i+=128,p+=80)for(int j=0;j<32;j++) {
                const int a=p[j], b=p[32+j];
                int c=(a>>5)|((b>>2)&24);
                int d=((p[64+j%16]>>(4*(j/16)))&15)|((b>>3)&16);
                v+=(a&31)*x[i+j]+(b&31)*x[i+j+32]+c*x[i+j+64]+d*x[i+j+96];
            }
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
