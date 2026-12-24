// Exact greedy and top-K selection for a block-Q8 classifier without output bias.
#pragma once
#include "llama-model.h"
#include "ggml-cpu.h"
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <fstream>
#include <vector>
#include <zlib.h>
#if defined(__AVXVNNI__) && !defined(DUAL_SCALAR)
#include <immintrin.h>
#endif

namespace dual17 {
#if defined(GEMWHU_OPENELM)
constexpr int dim=1280,n=32000,layers=16,base0=256,base1=256,base2=256;
constexpr auto arch=LLM_ARCH_OPENELM;
#elif defined(GEMWHU_GPT2)
constexpr int dim=768,n=50257,layers=12,base0=256,base1=256,base2=128;
constexpr auto arch=LLM_ARCH_GPT2;
#elif defined(GEMWHU_PYTHIA)
constexpr int dim=512,n=50304,layers=6,base0=256,base1=128,base2=64;
constexpr auto arch=LLM_ARCH_GPTNEOX;
#else
constexpr int dim=576,n=49152,layers=30,base0=256,base1=128,base2=128;
constexpr auto arch=LLM_ARCH_LLAMA;
#endif
#ifdef GEMWHU_PREFIX_1
constexpr int w0=GEMWHU_PREFIX_1,w1=GEMWHU_PREFIX_2-w0,w2=GEMWHU_PREFIX_3-GEMWHU_PREFIX_2;
#else
constexpr int w0=base0,w1=base1,w2=base2;
#endif
constexpr int blocks=dim/32,groups=n/4,stages[]={w0,w1,w2},prefix[]={w0,w0+w1,w0+w1+w2};
struct Block { ggml_fp16_t d; int8_t q[32]; };
#if GEMWHU_STORAGE
#include "packed_projection.hpp"
#else
struct Meta { float scale[4], rad[4]; int32_t corr[4]; };
static_assert(sizeof(Meta)==48);
#endif
#ifndef GEMWHU_PER_ROW
#define GEMWHU_PER_ROW 0
#endif
struct Partial { int32_t sum[4]; float bound[GEMWHU_PER_ROW>=3?4:1]; };
static_assert(sizeof(Block)==34 && sizeof(Partial)==(GEMWHU_PER_ROW>=3?32:20));

struct Result {
    int id = n, seeds = 0, second = 0, third = 0, exact = 0, approximate = -1;
    float score = -INFINITY, slack = INFINITY;
    int second_groups=0, third_groups=0, fourth=0, fourth_groups=0;
    double tail_ratio = 0;
    bool scanned = false;
    int count() const { return 1; }
    float cutoff() const { return score; }
    void offer(int i, float z) {
        if (z > score || (z == score && i < id)) { score = z; id = i; }
    }
};
struct Candidate {
    int id;
    float score;
    static bool better(Candidate a,Candidate b) {
        return a.score>b.score || (a.score==b.score && a.id<b.id);
    }
};
struct Ranking : Result {
    int k;
    std::vector<Candidate> words;
    explicit Ranking(int count):k(count) { words.reserve(k); }
    int count() const { return k; }
    float cutoff() const { return int(words.size())<k ? -INFINITY : words.front().score; }
    void offer(int i, float z) {
        Candidate c{i,z};
        if(int(words.size())==k) {
            if(!Candidate::better(c,words.front()))return;
            std::pop_heap(words.begin(),words.end(),Candidate::better);
            words.back()=c;
        } else words.push_back(c);
        std::push_heap(words.begin(),words.end(),Candidate::better);
    }
    void finish() {
        std::sort_heap(words.begin(),words.end(),Candidate::better);
        id=words.front().id;
        score=words.front().score;
    }
};
#if GEMWHU_STORAGE
struct Stage : PackedStream {
    static float coeff(ggml_fp16_t d){return ggml_fp16_to_fp32(d);}
#else
struct Stage {
    std::vector<int8_t> q;
    static float coeff(float d){return d;}
#endif
    std::vector<Meta> meta;
#if GEMWHU_LEAD
    const ggml_fp16_t *leading=nullptr;
    const float *query=nullptr;

    inline float predict(int row,float y) const {
        for(int i=0;i<GEMWHU_LEAD;++i)
            y+=query[i]*ggml_fp16_to_fp32(leading[GEMWHU_LEAD*row+i]);
        return y;
    }
#else
    static inline float predict(int,float y){return y;}
#endif

    template<int width>
    inline float eval(int g, const int8_t *x, float d, float r, float guard, int32_t *sum,
                      float *centers, const float *reference, float &slack, float *upper=nullptr) const {
        const auto &m = meta[g];
#if GEMWHU_STORAGE
        for(int i=0;i<4;i++)sum[i]+=dot_code<width>(4*g+i,x);
#elif defined(__AVXVNNI__) && !defined(DUAL_SCALAR)
        const int8_t *p = q.data() + g * (4*width);
        __m256i s0 = _mm256_setzero_si256(), s1 = s0, s2 = s0, s3 = s0;
        for (int j=0; j<width; j+=32) {
            const auto b = _mm256_loadu_si256((const __m256i *)(x+j));
            s0 = _mm256_dpbusd_avx_epi32(s0,b,_mm256_loadu_si256((const __m256i *)(p+j)));
            s1 = _mm256_dpbusd_avx_epi32(s1,b,_mm256_loadu_si256((const __m256i *)(p+j+width)));
            s2 = _mm256_dpbusd_avx_epi32(s2,b,_mm256_loadu_si256((const __m256i *)(p+j+2*width)));
            s3 = _mm256_dpbusd_avx_epi32(s3,b,_mm256_loadu_si256((const __m256i *)(p+j+3*width)));
        }
        __m256i h = _mm256_hadd_epi32(_mm256_hadd_epi32(s0,s1),_mm256_hadd_epi32(s2,s3));
        __m128i v = _mm_add_epi32(_mm256_castsi256_si128(h),_mm256_extracti128_si256(h,1));
        v = _mm_add_epi32(v, _mm_loadu_si128((const __m128i *)m.corr));
        v = _mm_add_epi32(v, _mm_loadu_si128((const __m128i *)sum));
        _mm_storeu_si128((__m128i *)sum,v);
#else
        const int8_t *p = q.data() + g * (4*width);
        for (int i=0; i<4; ++i) {
            int t=0;
            for(int j=0; j<width; ++j) t += int(p[i*width+j])*int(x[j]);
            sum[i]+=t;
        }
#endif
        float bound = -INFINITY;
        for (int i=0; i<4; ++i) {
            float y = predict(4*g+i,sum[i]*(d*coeff(m.scale[i])));
            float u = (y+r*coeff(m.rad[i]))+guard;
            if (reference) slack=std::min(slack,u-reference[g*4+i]);
            bound=std::max(bound,u);
            centers[i]=y;
            if(upper)upper[i]=u;
        }
        return bound;
    }
    template<int width>
    inline unsigned continue_rows(int g, unsigned active, const int8_t *x, float d, float r,
                                   float guard, int32_t *sum, float cutoff, const float *reference,
                                   float &slack) const {
        if (active==15) {
            float y[4],upper[4];
            eval<width>(g,x,d,r,guard,sum,y,reference,slack,upper);
            return mask(upper,cutoff);
        }
        unsigned next=0;
        const auto &m=meta[g];
        for (unsigned bits=active;bits;bits&=bits-1) {
            int i=__builtin_ctz(bits);
#if GEMWHU_STORAGE
            sum[i]+=dot_code<width>(4*g+i,x);
#else
            const int8_t *p=q.data()+(4*g+i)*width;
#if defined(__AVXVNNI__) && !defined(DUAL_SCALAR)
            __m256i z=_mm256_setzero_si256();
            for(int j=0;j<width;j+=32)
                z=_mm256_dpbusd_avx_epi32(z,_mm256_loadu_si256((const __m256i *)(x+j)),
                                           _mm256_loadu_si256((const __m256i *)(p+j)));
            __m128i a=_mm_add_epi32(_mm256_castsi256_si128(z),_mm256_extracti128_si256(z,1));
            a=_mm_add_epi32(a,_mm_srli_si128(a,8));
            a=_mm_add_epi32(a,_mm_srli_si128(a,4));
            sum[i]+=_mm_cvtsi128_si32(a)+m.corr[i];
#else
            for(int j=0;j<width;j++)sum[i]+=int(x[j])*int(p[j]);
#endif
#endif
            float u=(predict(4*g+i,sum[i]*(d*coeff(m.scale[i])))+r*coeff(m.rad[i]))+guard;
            if(reference)slack=std::min(slack,u-reference[4*g+i]);
            if(u>=cutoff)next|=1u<<i;
        }
        return next;
    }
    static unsigned mask(const float *upper,float cutoff) {
        unsigned bits=0;
        for (int i=0;i<4;++i)bits|=unsigned(upper[i]>=cutoff)<<i;
        return bits;
    }
};

#if GEMWHU_TAIL
#include "tail_projection.hpp"
#endif
struct Head {
#if GEMWHU_TAIL
    FinalStage final_stage;
#endif
    const Block *w = nullptr;
    std::vector<Block> basis,origin;
    std::vector<Partial> work;
    Stage s[3];
    double pars[8];
#if GEMWHU_LEAD
    std::vector<ggml_fp16_t> leading;
    double lead_factor[3];
#endif
    const ggml_type_traits_cpu *cpu=ggml_get_type_traits_cpu(GGML_TYPE_Q8_0);

    bool init(const llama_model *model) {
        const auto *p=model->output;
        if (model->arch!=arch || !p || model->output_b || model->output_s || p->type!=GGML_TYPE_Q8_0 ||
            p->ne[0]!=dim || p->ne[1]!=n || !ggml_is_contiguous(p) ||
            !ggml_backend_buffer_is_host(p->buffer)) return false;
        w=static_cast<const Block *>(p->data);
        return true;
    }
    bool load(const std::string &file) {
        std::ifstream input(file,std::ios::binary);
        auto get=[&](void *buf,size_t bytes) { input.read(static_cast<char *>(buf),bytes); };
        char name[8]={}; uint32_t check=0, size=0;
        get(name,8); get(&check,4); get(&size,4);
#if GEMWHU_STORAGE
        constexpr bool centered=true;
#if GEMWHU_LEAD
        constexpr char marker[8]={'G','W','a',char('0'+GEMWHU_LEAD),'u',char('0'+code_bits),0,0};
        if(memcmp(name,marker,8))return false;
#else
        if(memcmp(name,packed_magic,8))return false;
#endif
#else
        const bool centered=memcmp(name,"GEMwhu4",8)==0;
        if(!centered && (memcmp(name,"GEMwhu3",8) || w0!=base0 || w1!=base1 || w2!=base2))return false;
#endif
        if (size!=dim ||
            crc32(0,reinterpret_cast<const Bytef *>(w),n*blocks*sizeof(Block))!=check) return false;
        get(pars,sizeof(pars));
        basis.resize(dim*blocks);
        get(basis.data(),basis.size()*sizeof(Block));
        origin.clear();
        if(centered) {
            uint32_t cuts[3]={};
            get(cuts,sizeof(cuts));
            for(int i=0;i<3;i++)if(cuts[i]!=unsigned(prefix[i]))return false;
            origin.resize(blocks);
            get(origin.data(),blocks*sizeof(Block));
        }
#if GEMWHU_LEAD
        get(lead_factor,sizeof(lead_factor));
        leading.resize(groups*4*GEMWHU_LEAD);
        get(leading.data(),leading.size()*sizeof(ggml_fp16_t));
#endif
        for (int k=0; k<3; ++k) {
#if GEMWHU_LEAD
            s[k].leading=leading.data();
#endif
            s[k].meta.resize(groups);
#if GEMWHU_STORAGE
            s[k].q.resize(groups*4*(stages[k]*code_bits/8));
#else
            s[k].q.resize(groups*4*stages[k]);
#endif
            get(s[k].meta.data(),groups*sizeof(Meta));
            get(s[k].q.data(),s[k].q.size());
        }
#if GEMWHU_TAIL
        if(!final_stage.load(get))return false;
#endif
        work.resize(groups);
        return bool(input);
    }
    float dot(const Block *weight, const Block *x) const {
        float score;
        cpu->vec_dot(dim,&score,0,weight,0,x,0,1);
        return score;
    }
    Result dense(const Block *x, float *scores=nullptr) const {
        Result res;
        for (int row=0; row<n; ++row) {
            float z=dot(w+row*blocks,x);
            if (scores) scores[row]=z;
            res.offer(row,z);
        }
        res.exact=n;
        return res;
    }

    template<class Accumulator>
    void select(const Block *x, Accumulator &res, const float *reference, double limit=-1.) {
        double xsq=0, tsq=0;
        for(int b=0; b<blocks; ++b) {
            double d=ggml_fp16_to_fp32(x[b].d);
            int a=0;
            for (int c : x[b].q) a+=c*c;
            xsq+=d*d*a;
        }
        float t[dim], m=0;
        for(int j=0; j<dim; ++j) {
            t[j]=dot(basis.data()+j*blocks,x);
            tsq+=double(t[j])*t[j];
            if(j<prefix[2]) m=std::max(m,std::fabs(t[j]));
        }
#if GEMWHU_LEAD
        double separate=0;
        for(int j=dim-GEMWHU_LEAD;j<dim;j++)separate+=double(t[j])*t[j];
#endif
        float scale=m ? m/127.f : 1.f;
        alignas(32) int8_t q[prefix[2]];
        double err=0, used=0;
        float radius[3];
        for (int k=0,j=0; k<3; ++k) {
#if GEMWHU_STORAGE
            int column_sum=0;
#endif
            for(; j<prefix[k]; ++j) {
                double v=t[j];
                int a=std::lrint(v/scale);
#if GEMWHU_STORAGE
                q[j]=int8_t(a);
                column_sum+=a;
#elif defined(__AVXVNNI__) && !defined(DUAL_SCALAR)
                q[j]=int8_t(a+128);
#else
                q[j]=int8_t(a);
#endif
                double e=v-a*double(scale);
                err+=e*e;
                used+=v*v;
            }
#if GEMWHU_STORAGE
            s[k].correction=-code_zero*column_sum;
#endif
            double left=tsq-used;
#if GEMWHU_LEAD
            s[k].query=t+dim-GEMWHU_LEAD;
            left=left-separate+separate/lead_factor[k];
#endif
            radius[k]=float(std::sqrt(left+used/pars[2+2*k]+err/pars[3+2*k])*1.000002);
        }
        
        
        if (limit>=0.) {
            res.tail_ratio=tsq>0 ? radius[2]/std::sqrt(tsq) : INFINITY;
            if (res.tail_ratio>limit) {
                res.scanned=true;
                for (int i=0;i<n;++i) res.offer(i,dot(w+i*blocks,x));
                res.exact=n;
                return;
            }
        }
#if GEMWHU_TAIL
        alignas(32) int8_t suffix[FinalStage::cols];
        float last_len=final_stage.encode(t+prefix[2],suffix,scale,tsq,err);
#endif
        
        for(int row=groups*4;row<n;row++){
            res.offer(row,dot(w+row*blocks,x));
            ++res.exact;
        }
        
        const double common=origin.empty()?0.:dot(origin.data(),x);
        float guard=float(std::sqrt(xsq)*pars[0]+std::sqrt(tsq)*pars[1]+1.e-5+common);
        float top[4]={-INFINITY,-INFINITY,-INFINITY,-INFINITY}, center[4];
        int group[4]={};
#ifdef GEMWHU_SEED_FACTOR
        
        const int count=res.count();
        Ranking seed(std::min(count*GEMWHU_SEED_FACTOR,64));
#endif
        for(int g=0; g<groups; ++g) {
            auto &v=work[g];
            std::fill(v.sum,v.sum+4,0);
            if constexpr(GEMWHU_PER_ROW>=3)
                s[0].eval<w0>(g,q,scale,radius[0],guard,v.sum,center,reference,res.slack,v.bound);
            else v.bound[0]=s[0].eval<w0>(g,q,scale,radius[0],guard,v.sum,center,reference,res.slack);
            for(int i=0; i<4; ++i) if(center[i]>top[i]) { top[i]=center[i]; group[i]=g; }
#ifdef GEMWHU_SEED_FACTOR
            if(count>1) {
                float peak=std::max(std::max(center[0],center[1]),std::max(center[2],center[3]));
                if(peak>seed.cutoff())seed.offer(g,peak);
            }
#endif
        }
        auto refine=[&](int g) {
            for(int j=4*g; j<4*g+4; ++j) res.offer(j,dot(w+j*blocks,x));
            res.exact+=4;
        };
        Result approx;
        for(int i=0; i<4; ++i) {
            int g=group[i];
            approx.offer(4*g+i,top[i]);
            if (work[g].bound[0]==-INFINITY) continue;
            refine(g);
            ++res.seeds;
            work[g].bound[0]=-INFINITY;
        }
        res.approximate=approx.id;
#ifdef GEMWHU_SEED_FACTOR
        for(const Candidate &c:seed.words) {
            int g=c.id;
            if(work[g].bound[0]==-INFINITY)continue;
            refine(g);
            ++res.seeds;
            work[g].bound[0]=-INFINITY;
        }
#endif
        for (int g=0; g<groups; ++g) {
            auto &v=work[g];
            
#if GEMWHU_PER_ROW
            if(v.bound[0]==-INFINITY)continue;
            unsigned bits=GEMWHU_PER_ROW>=3 ? Stage::mask(v.bound,res.cutoff()) :
                                               (v.bound[0]>=res.cutoff() ? 15u:0u);
            if(!bits)continue;
            ++res.second_groups;
            res.second+=__builtin_popcount(bits);
            bits=s[1].continue_rows<w1>(g,bits,q+w0,scale,radius[1],guard,v.sum,res.cutoff(),reference,res.slack);
            if(!bits)continue;
            if(GEMWHU_PER_ROW==1)bits=15;
            ++res.third_groups;
            res.third+=__builtin_popcount(bits);
            bits=s[2].continue_rows<w2>(g,bits,q+w0+w1,scale,radius[2],guard,v.sum,res.cutoff(),reference,res.slack);
#if GEMWHU_TAIL
            if(bits)bits=final_stage.filter(g,bits,suffix,v.sum,s[2],scale,last_len,guard,res,reference);
#endif
            for(;bits;bits&=bits-1){
                int j=4*g+__builtin_ctz(bits);
                res.offer(j,dot(w+j*blocks,x));
                ++res.exact;
            }
#else
            if(v.bound[0]==-INFINITY || v.bound[0]<res.cutoff()) continue;
            res.second+=4;
            if(s[1].eval<w1>(g,q+w0,scale,radius[1],guard,v.sum,center,reference,res.slack)<res.cutoff()) continue;
            res.third+=4;
            if(s[2].eval<w2>(g,q+w0+w1,scale,radius[2],guard,v.sum,center,reference,res.slack)<res.cutoff()) continue;
#if GEMWHU_TAIL
            if(!final_stage.filter(g,15u,suffix,v.sum,s[2],scale,last_len,guard,res,reference))continue;
#endif
            refine(g);
#endif
        }
    }
    Result choose(const Block *x, const float *reference=nullptr) {
        Result res;
        select(x,res,reference);
        return res;
    }
    Ranking top_k(const Block *x, int k, const float *reference=nullptr, double limit=-1.) {
        Ranking res(std::clamp(k,1,n));
        select(x,res,reference,limit);
        res.finish();
        return res;
    }
};
} 
