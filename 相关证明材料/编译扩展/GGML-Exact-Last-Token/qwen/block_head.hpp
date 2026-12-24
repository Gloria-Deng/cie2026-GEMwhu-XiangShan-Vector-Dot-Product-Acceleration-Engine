// Full-width Q4_0 or Q5_0 screening. The selected logits come from the original Q8_0 head.
#pragma once
#include "dual_q8.hpp"
#include <array>
#include <cstdlib>
namespace dual17 {
struct BlockHead : Head {
    std::vector<uint8_t> table;
    std::vector<ggml_fp16_t> radius,magnitude;
    double rounding=0;
    std::vector<float> upper;
    size_t stride=0;
    ggml_type fmt=GGML_TYPE_Q4_0;
    bool centered=false;

    static ggml_fp16_t up(double x) {
        auto h=ggml_fp32_to_fp16(float(x));
        return ggml_fp16_t(h+1);
    }
    static std::string file(const std::string &model) {
        auto path=std::getenv("GEMWHU_BLOCK_INDEX");
        return path ? std::string(path) : model+".block";
    }
    static void improve4(const float *v,uint8_t *packed) {
        
        ggml_fp16_t hd;
        std::memcpy(&hd,packed,2);
        float initial=ggml_fp16_to_fp32(hd);
        if(!initial)return;
        int q[32];
        double best=0;
        for(int i=0;i<32;++i) {
            const int qi=((packed[2+i%16]>>(4*(i/16)))&15)-8;
            double err=double(v[i])-initial*qi;
            best+=err*err;
        }
        for(float start:{initial,-initial}) {
            float d=start;
            for(int j=0;j<5;++j) {
                double a=0,b=0,cost=0;
                for(int i=0;i<32;++i) {
                    q[i]=std::clamp(int(std::nearbyint(v[i]/d)),-8,7);
                    a+=double(q[i])*v[i];
                    b+=q[i]*q[i];
                }
                if(!b)break;
                const auto scale=ggml_fp32_to_fp16(float(a/b));
                float next=ggml_fp16_to_fp32(scale);
                for(int i=0;i<32;++i) {
                    double err=double(v[i])-next*q[i];
                    cost+=err*err;
                }
                if(cost<best) {
                    best=cost;
                    std::memcpy(packed,&scale,2);
                    for(int i=0;i<16;++i)packed[2+i]=uint8_t((q[i]+8)|((q[i+16]+8)<<4));
                }
                if(!next||next==d)break;
                d=next;
            }
        }
    }
    void mean() {
        std::array<double,dim> total{};
        for(int i=0;i<n;++i)for(int j=0;j<blocks;++j) {
            const Block &row=w[i*blocks+j];
            double d=ggml_fp16_to_fp32(row.d);
            for(int l=0;l<32;++l)total[j*32+l]+=d*row.q[l];
        }
        origin.resize(blocks);
        for(int j=0;j<blocks;++j) {
            double m=0;
            for(int l=0;l<32;++l)m=std::max(m,std::fabs(total[j*32+l]));
            auto &row=origin[j];
            row.d=up(m/n/127.);
            double d=ggml_fp16_to_fp32(row.d);
            for(int l=0;l<32;++l)row.q[l]=int8_t(std::clamp(std::nearbyint(total[j*32+l]/n/d),-127.,127.));
        }
    }
    bool build(const std::string &path,const std::string &how) {
        if(how!="q4" && how!="q5" && how!="center4" && how!="center5" && how!="fit4")return false;
        unsigned bits=how.back()-'0';
        fmt=bits==4?GGML_TYPE_Q4_0:GGML_TYPE_Q5_0;
        stride=ggml_row_size(fmt,dim);
        centered=how!="q4" && how!="q5";
        std::array<float,dim> offset{},v{},original{},recovered{};
        if(centered) {
            mean();
            ggml_get_type_traits(GGML_TYPE_Q8_0)->to_float(origin.data(),offset.data(),dim);
        }
        auto convert=ggml_get_type_traits_cpu(fmt)->from_float;
        auto restore=ggml_get_type_traits(fmt)->to_float;
        auto decode=ggml_get_type_traits(GGML_TYPE_Q8_0)->to_float;
        std::ofstream stream(path,std::ios::binary);
        const uint32_t header[]={0x31484c42,dim,n,bits,uint32_t(centered),uint32_t(crc32(0,reinterpret_cast<const Bytef *>(w),n*blocks*sizeof(Block)))};
        stream.write(reinterpret_cast<const char *>(header),sizeof(header));
        if(centered)stream.write(reinterpret_cast<const char *>(origin.data()),blocks*sizeof(Block));
        std::vector<uint8_t> packed(stride);
        radius.resize(n);
        double oo=0;
        for(float x:offset)oo+=double(x)*x;
        for(int i=0;i<n;++i) {
            decode(w+i*blocks,original.data(),dim);
            for(int j=0;j<dim;++j)v[j]=original[j]-offset[j];
            convert(v.data(),packed.data(),dim);
            if(how=="fit4")for(int j=0;j<blocks;++j)improve4(v.data()+32*j,packed.data()+18*j);
            restore(packed.data(),recovered.data(),dim);
            double r=0,ww=0,hh=0;
            for(int j=0;j<dim;++j) {
                double err=double(original[j])-offset[j]-recovered[j];
                r+=err*err;
                ww+=double(original[j])*original[j];
                hh+=double(recovered[j])*recovered[j];
            }
            radius[i]=up(std::sqrt(r)+5.e-5*(std::sqrt(ww)+std::sqrt(oo)+std::sqrt(hh))+1.e-6);
            stream.write(reinterpret_cast<const char *>(packed.data()),stride);
        }
        stream.write(reinterpret_cast<const char *>(radius.data()),n*sizeof(radius[0]));
        return bool(stream.flush());
    }
    bool load_block(const std::string &path) {
        std::ifstream f(path,std::ios::binary);
        uint32_t h[6]={};
        f.read(reinterpret_cast<char *>(h),sizeof(h));
        if(!f || h[0]!=0x31484c42 || h[1]!=dim || h[2]!=n || (h[3]!=4 && h[3]!=5) ||
           crc32(0,reinterpret_cast<const Bytef *>(w),n*blocks*sizeof(Block))!=h[5])return false;
        fmt=h[3]==4?GGML_TYPE_Q4_0:GGML_TYPE_Q5_0;
        centered=h[4];
        stride=ggml_row_size(fmt,dim);
        if(centered) {
            origin.resize(blocks);
            f.read(reinterpret_cast<char *>(origin.data()),blocks*sizeof(Block));
        }
        if(h[4]==2) {
            f.read(reinterpret_cast<char *>(&rounding),sizeof(rounding));
            basis.resize(dim*blocks);
            f.read(reinterpret_cast<char *>(basis.data()),dim*blocks*sizeof(Block));
            magnitude.resize(n);
        }
        table.resize(n*stride);
        radius.resize(n);
        upper.resize(n);
        f.read(reinterpret_cast<char *>(table.data()),table.size());
        f.read(reinterpret_cast<char *>(radius.data()),n*sizeof(radius[0]));
        if(!magnitude.empty())f.read(reinterpret_cast<char *>(magnitude.data()),n*sizeof(magnitude[0]));
        return bool(f);
    }
    Ranking top_k(const Block *x,int k,const float *reference=nullptr,double=-1.) {
        double sq=0;
        for(int j=0;j<blocks;++j) {
            double d=ggml_fp16_to_fp32(x[j].d);
            int t=0;
            for(int c:x[j].q)t+=c*c;
            sq+=d*d*t;
        }
        float length=float(std::sqrt(sq)*1.000002);
        float bias=(centered?dot(origin.data(),x):0.f)+1.e-5f;
        std::array<Block,blocks> packed;
        const Block *query=x;
        float query_error=0;
        if(!basis.empty()) {
            std::array<float,dim> z,back;
            for(int j=0;j<dim;++j)z[j]=dot(basis.data()+j*blocks,x);
            cpu->from_float(z.data(),packed.data(),dim);
            ggml_get_type_traits(GGML_TYPE_Q8_0)->to_float(packed.data(),back.data(),dim);
            double energy=0,err=0;
            for(int j=0;j<dim;++j) {
                energy+=double(z[j])*z[j];
                const double e=double(z[j])-back[j];
                err+=e*e;
            }
            bias+=float(rounding*length);
            query_error=float(std::sqrt(err)*1.000002);
            length=float(std::sqrt(energy)*1.000002);
            query=packed.data();
        }
        Ranking initial(std::max(4,k)),res(k);
        auto calc=ggml_get_type_traits_cpu(fmt)->vec_dot;
        for(int i=0;i<n;++i) {
            float score;
            calc(dim,&score,0,table.data()+stride*i,0,query,0,1);
            initial.offer(i,score);
            upper[i]=score+(bias+length*ggml_fp16_to_fp32(radius[i]));
            if(!magnitude.empty())upper[i]+=query_error*ggml_fp16_to_fp32(magnitude[i]);
            if(reference)res.slack=std::min(res.slack,upper[i]-reference[i]);
        }
        for(auto c:initial.words) {
            res.offer(c.id,dot(w+c.id*blocks,x));
            upper[c.id]=-INFINITY;
            ++res.seeds;
            ++res.exact;
        }
        for(int i=0;i<n;++i) {
            if(upper[i]<res.cutoff())continue;
            res.offer(i,dot(w+i*blocks,x));
            ++res.exact;
        }
        res.finish();
        return res;
    }
};
}
