// Within namespace dual17. Keep the earlier integer sum and the row and query
struct FinalStage : PackedStream {
    static constexpr int cols=dim-prefix[2];
    static_assert(code_bits==4 && cols%64==0 && cols>0);
    std::vector<ggml_fp16_t> radius;
    double beta=0;
    bool separate=false;
    double alpha=1.;
    template<typename Read> bool load(Read &get) {
        char tag[8]{};
        get(tag,8);
#if GEMWHU_LEAD
        separate=!std::memcmp(tag,"GWaxis4",8)||!std::memcmp(tag,"GWnorm4",8);
#endif
        if(!separate && std::memcmp(tag,"GWfull4",8))return false;
        get(&beta,sizeof(beta));
        if(!std::memcmp(tag,"GWnorm4",8))get(&alpha,sizeof(alpha));
        radius.resize(groups*4);
        q.resize(groups*4*cols/2);
        get(radius.data(),radius.size()*sizeof(ggml_fp16_t));
        get(q.data(),q.size());
        return true;
    }
    float encode(const float *t,int8_t *x,float scale,double norm,double err) {
        int sum=0;
        for(int j=0;j<cols;j++) {
#if GEMWHU_LEAD
            if(separate && j>=cols-GEMWHU_LEAD) { x[j]=0; continue; }
#endif
            double v=t[j];
            int a=int(std::lrint(std::clamp(v/scale,-127.,127.)));
            x[j]=int8_t(a);
            sum+=a;
            double e=v-a*double(scale);
            err+=e*e;
        }
#if GEMWHU_LEAD
        if(separate){
            double sq=0;
            for(int j=cols-GEMWHU_LEAD;j<cols;++j)sq+=double(t[j])*t[j];
            norm=(norm-sq)+sq/alpha;
        }
#endif
        correction=-code_zero*sum;
        return float(std::sqrt(norm+err/beta)*1.000002);
    }
    template<typename Accumulator>
    inline unsigned filter(int g,unsigned active,const int8_t *x,const int32_t *sum,
                        const Stage &prev,float d,float length,float guard,
                        Accumulator &res,const float *reference) const {
        ++res.fourth_groups;
        res.fourth+=__builtin_popcount(active);
        unsigned kept=0;
        for(unsigned bits=active;bits;bits&=bits-1){
            int i=__builtin_ctz(bits);
            int row=4*g+i;
            int v=sum[i]+dot_code<cols>(row,x);
            float y=v*(d*ggml_fp16_to_fp32(prev.meta[g].scale[i]));
#if GEMWHU_LEAD
            if(separate)y=prev.predict(row,y);
#endif
            float u=(y+length*ggml_fp16_to_fp32(radius[row]))+guard;
            if(reference)res.slack=std::min(res.slack,u-reference[row]);
            if(u>=res.cutoff())kept|=1u<<i;
        }
        return kept;
    }
};
