/* Input coordinates are shared by all sections. Compute the three error terms once per width. */
extern void screen_sections17(const int8_t *,const int8_t *,const float *,lanes17 *,
                              float *,const float *,float,float);
#ifdef PREFIX_MERGE2
extern const double merge17[];
#endif

static inline void prepare_sections17(const float *projected,lanes17 *pick,float *upper,float center) {
    enum { NB = PREFIX_SECTION_WIDTH/32 };
    int8_t packed[PREFIX_SECTION_WIDTH] __attribute__((aligned(16)));
    float norms[NB][3];
    double square[9];
    float peak=0.f;
    for(int b=0;b<9;b++){
        double s=0;
        for(int j=0;j<32;j++){
            float a=__builtin_fabsf(projected[32*b+j]);
            if(b<NB && a>peak)peak=a;
            s+=(double)a*a;
        }
        square[b]=s;
    }
    double tail=0;
#ifdef PREFIX_MERGE2
    double tail_square[NB];
#endif
    for(int b=8;b>=0;b--){
#ifdef PREFIX_MERGE2
        if(b<NB)tail_square[b]=tail;
#endif
        if(b<NB)norms[b][0]=(float)__builtin_sqrt(tail);
        tail+=square[b];
    }
    float mult=peak==0.f?1.f:peak/127.f;
    double prefix=0,err=0;
    for(int b=0;b<NB;b++){
        prefix+=square[b];
        for(int j=0;j<32;j++){
            int i=32*b+j,code;
            float ratio=projected[i]/mult;
            __asm__("fcvt.w.s %0,%1,rne":"=r"(code):"f"(ratio));
            packed[i]=code;
            double diff=(double)projected[i]-(double)mult*code;
            err+=diff*diff;
        }
        norms[b][1]=(float)__builtin_sqrt(prefix);
#ifdef PREFIX_MERGE2
        norms[b][2]=(float)__builtin_sqrt(tail_square[b]+merge17[2*b]*prefix+merge17[2*b+1]*err);
#else
        norms[b][2]=(float)__builtin_sqrt(err);
#endif
    }
    screen_sections17(coarse17,packed,factor17,pick,upper,&norms[0][0],mult,center);
}
