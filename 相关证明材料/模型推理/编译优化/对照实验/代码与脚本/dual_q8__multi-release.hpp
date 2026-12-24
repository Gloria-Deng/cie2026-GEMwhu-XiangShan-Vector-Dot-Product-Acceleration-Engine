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
#if defined(GEMWHU_GPT2)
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
struct Meta { float scale[4], rad[4]; int32_t corr[4]; };
#ifndef GEMWHU_PER_ROW
#define GEMWHU_PER_ROW 0
#endif
struct Partial { int32_t sum[4]; float bound[GEMWHU_PER_ROW>=3?4:1]; };
static_assert(sizeof(Block)==34 && sizeof(Meta)==48 && sizeof(Partial)==(GEMWHU_PER_ROW>=3?32:20));

struct Result {
    int id = n, seeds = 0, second = 0, third = 0, exact = 0, approximate = -1;
    float score = -INFINITY, slack = INFINITY;
    int second_groups=0, third_groups=0;
    double tail_ratio = 0;
    bool scanned = false;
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
struct Stage {
    std::vector<Meta> meta;
    std::vector<int8_t> q;

    template<int width>
    inline float eval(int g, const int8_t *x, float d, float r, float guard, int32_t *sum,
                      float *centers, const float *reference, float &slack, float *upper=nullptr) const {
        const int8_t *p = q.data() + g * (4*width);
        const auto &m = meta[g];
#if defined(__AVXVNNI__) && !defined(DUAL_SCALAR)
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
        for (int i=0; i<4; ++i) {
            int t=0;
            for(int j=0; j<width; ++j) t += int(p[i*width+j])*int(x[j]);
            sum[i]+=t;
        }
#endif
        float bound = -INFINITY;
        for (int i=0; i<4; ++i) {
            float y = sum[i]*(d*m.scale[i]);
            float u = (y+r*m.rad[i])+guard;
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
            float u=(sum[i]*(d*m.scale[i])+r*m.rad[i])+guard;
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

struct Head {
    const Block *w = nullptr;
    std::vector<Block> basis,origin;
    std::vector<Partial> work;
    Stage s[3];
    double pars[8];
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
        const bool centered=memcmp(name,"GEMwhu4",8)==0;
        if ((!centered && (memcmp(name,"GEMwhu3",8) || w0!=base0 || w1!=base1 || w2!=base2)) || size!=dim ||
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
        for (int k=0; k<3; ++k) {
            s[k].meta.resize(groups);
            s[k].q.resize(groups*4*stages[k]);
            get(s[k].meta.data(),groups*sizeof(Meta));
            get(s[k].q.data(),s[k].q.size());
        }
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
        float scale=m ? m/127.f : 1.f;
        alignas(32) int8_t q[prefix[2]];
        double err=0, used=0;
        float radius[3];
        for (int k=0,j=0; k<3; ++k) {
            for(; j<prefix[k]; ++j) {
                double v=t[j];
                int a=std::lrint(v/scale);
#if defined(__AVXVNNI__) && !defined(DUAL_SCALAR)
                q[j]=int8_t(a+128);
#else
                q[j]=int8_t(a);
#endif
                double e=v-a*double(scale);
                err+=e*e;
                used+=v*v;
            }
            radius[k]=float(std::sqrt(tsq-used+used/pars[2+2*k]+err/pars[3+2*k])*1.000002);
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
        
        for(int row=groups*4;row<n;row++){
            res.offer(row,dot(w+row*blocks,x));
            ++res.exact;
        }
        
        const double common=origin.empty()?0.:dot(origin.data(),x);
        float guard=float(std::sqrt(xsq)*pars[0]+std::sqrt(tsq)*pars[1]+1.e-5+common);
        float top[4]={-INFINITY,-INFINITY,-INFINITY,-INFINITY}, center[4];
        int group[4]={};
        for(int g=0; g<groups; ++g) {
            auto &v=work[g];
            std::fill(v.sum,v.sum+4,0);
            if constexpr(GEMWHU_PER_ROW>=3)
                s[0].eval<w0>(g,q,scale,radius[0],guard,v.sum,center,reference,res.slack,v.bound);
            else v.bound[0]=s[0].eval<w0>(g,q,scale,radius[0],guard,v.sum,center,reference,res.slack);
            for(int i=0; i<4; ++i) if(center[i]>top[i]) { top[i]=center[i]; group[i]=g; }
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
