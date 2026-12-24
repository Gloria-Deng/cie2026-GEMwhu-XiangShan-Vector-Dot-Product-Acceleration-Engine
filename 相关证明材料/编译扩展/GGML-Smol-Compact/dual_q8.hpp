// Exact greedy and top-K selection for SmolLM2-135M with a Q8_0 classifier.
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
constexpr int dim = 576, blocks = dim / 32, n = 49152, groups = n / 4;
struct Block { ggml_fp16_t d; int8_t q[32]; };
struct Meta { float scale[4], rad[4]; int32_t corr[4]; };
struct Partial { int32_t sum[4]; float bound; };
static_assert(sizeof(Block)==34 && sizeof(Meta)==48 && sizeof(Partial)==20);

struct Result {
    int id = n, seeds = 0, second = 0, third = 0, exact = 0, approximate = -1;
    float score = -INFINITY, slack = INFINITY;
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
                      float *centers, const float *reference, float &slack) const {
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
        }
        return bound;
    }
};

struct Head {
    const Block *w = nullptr;
    std::vector<Block> basis;
    std::vector<Partial> work;
    Stage s[3];
    double pars[8];
    const ggml_type_traits_cpu *cpu=ggml_get_type_traits_cpu(GGML_TYPE_Q8_0);

    bool init(const llama_model *model) {
        const auto *p=model->output;
        if (model->arch!=LLM_ARCH_LLAMA || !p || model->output_s || p->type!=GGML_TYPE_Q8_0 ||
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
        if (memcmp(name,"GEMwhu3",8) || size!=dim ||
            crc32(0,reinterpret_cast<const Bytef *>(w),n*blocks*sizeof(Block))!=check) return false;
        get(pars,sizeof(pars));
        basis.resize(dim*blocks);
        get(basis.data(),basis.size()*sizeof(Block));
        for (int k=0; k<3; ++k) {
            s[k].meta.resize(groups);
            s[k].q.resize(n*(k==0 ? 256 : 128));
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
            if(j<512) m=std::max(m,std::fabs(t[j]));
        }
        float scale=m ? m/127.f : 1.f;
        alignas(32) int8_t q[512];
        double err=0, used=0;
        float radius[3];
        for (int k=0,j=0; k<3; ++k) {
            for(; j<256+128*k; ++j) {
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
        float guard=float(std::sqrt(xsq)*pars[0]+std::sqrt(tsq)*pars[1]+1.e-5);
        float top[4]={-INFINITY,-INFINITY,-INFINITY,-INFINITY}, center[4];
        int group[4]={};
        for(int g=0; g<groups; ++g) {
            auto &v=work[g];
            std::fill(v.sum,v.sum+4,0);
            v.bound=s[0].eval<256>(g,q,scale,radius[0],guard,v.sum,center,reference,res.slack);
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
            if (work[g].bound==-INFINITY) continue;
            refine(g);
            ++res.seeds;
            work[g].bound=-INFINITY;
        }
        res.approximate=approx.id;
        for (int g=0; g<groups; ++g) {
            auto &v=work[g];
            
            if(v.bound==-INFINITY || v.bound<res.cutoff()) continue;
            res.second+=4;
            if(s[1].eval<128>(g,q+256,scale,radius[1],guard,v.sum,center,reference,res.slack)<res.cutoff()) continue;
            res.third+=4;
            if(s[2].eval<128>(g,q+384,scale,radius[2],guard,v.sum,center,reference,res.slack)<res.cutoff()) continue;
            refine(g);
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
