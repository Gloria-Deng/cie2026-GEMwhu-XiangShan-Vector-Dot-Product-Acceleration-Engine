#pragma once
#include <array>
#include <numeric>
#include <utility>
#include <string_view>
#include <unordered_map>

struct RowIndex {
    using Id = uint16_t;
    struct Band {
        size_t end;
        std::array<float,17> radius;
    };
    std::vector<Id> rep, inverse;
    std::vector<Band> bands;
    Id anchor=0;
    std::vector<block> contiguous;
    struct Copies {
        Id row;
        std::vector<Id> extra;
    };
    std::vector<Copies> aliases;

    void prepare_top(int k) {
        std::vector<Id> next(rep.size());
        for(int i=0;i<N;i++) {
            const Id row=inverse[i];
            if(i==rep[row]) continue;
            if(!next[row]) {
                aliases.push_back({row,{}});
                next[row]=aliases.size();
            }
            auto &v=aliases[next[row]-1].extra;
            if(int(v.size())<k-1) v.push_back(i);
        }
        std::sort(aliases.begin(),aliases.end(),[](const Copies &a,const Copies &b){return a.row<b.row;});
    }

    void pack(const block *w) {
        contiguous.resize(rep.size()*B);
        for(size_t j=0;j<rep.size();++j)
            std::memcpy(contiguous.data()+B*j,w+B*rep[j],B*sizeof(block));
    }

    static double dot(const block *a,const block *b) {
        double sum=0;
        for(int k=0;k<B;k++) {
            int d=0;
            for(int j=0;j<32;j++) d+=int(a[k].q[j])*int(b[k].q[j]);
            sum+=double(ggml_fp16_to_fp32(a[k].d))*ggml_fp16_to_fp32(b[k].d)*d;
        }
        return sum;
    }

    void load(const block *w,bool bounded) {
        std::unordered_map<std::string_view,Id> rows;
        std::vector<int> count;
        inverse.resize(N);
        for(int i=0;i<N;i++) {
            std::string_view bytes(reinterpret_cast<const char *>(w+B*i),B*sizeof(block));
            auto [it,inserted]=rows.emplace(bytes,rep.size());
            if(inserted) { rep.push_back(i); count.push_back(0); }
            inverse[i]=it->second;
            count[it->second]++;
        }
        if(!bounded) return;
        anchor=rep[std::max_element(count.begin(),count.end())-count.begin()];
        const auto *a=w+B*anchor;
        double aa=dot(a,a), scale=1;
        std::vector<double> residual(rep.size());
        std::vector<int> centers(rep.size());
        std::vector<Id> order(rep.size());
        std::iota(order.begin(),order.end(),0);
        for(size_t i=0;i<rep.size();i++) {
            const auto *v=w+B*rep[i];
            double vv=dot(v,v), va=dot(v,a);
            scale=std::max(scale,std::sqrt(vv));
            centers[i]=aa>0?int(std::clamp(std::nearbyint(16*va/aa),0.,16.)):0;
            double f=centers[i]/16., r2=0;
            for(int k=0;k<B;k++) {
                double dv=ggml_fp16_to_fp32(v[k].d), da=f*ggml_fp16_to_fp32(a[k].d);
                for(int j=0;j<32;j++) {
                    double t=dv*v[k].q[j]-da*a[k].q[j];
                    r2+=t*t;
                }
            }
            residual[i]=std::sqrt(r2);
        }
        std::stable_sort(order.begin(),order.end(),[&](Id i,Id j) {
            return residual[i]-centers[i]/256. > residual[j]-centers[j]/256.;
        });
        size_t begin=0;
        while(begin<rep.size()) {
            Band b;
            b.end=std::min(rep.size(),begin+(begin?256u:7168u));
            std::sort(order.begin()+begin,order.begin()+b.end);
            b.radius.fill(-1);
            bands.push_back(b);
            begin=b.end;
        }
        std::array<float,17> suffix;
        suffix.fill(-1);
        for(size_t g=bands.size();g-->0;) {
            bands[g].radius=suffix;
            for(size_t j=g?bands[g-1].end:0;j<bands[g].end;j++) {
                Id i=order[j];
                auto &r=suffix[centers[i]];
                r=std::max(r,float(residual[i]+scale*0x1p-16));
            }
        }
        auto sorted=rep;
        std::vector<Id> rank(order.size());
        for(size_t i=0;i<order.size();i++) {
            sorted[i]=rep[order[i]];
            rank[order[i]]=i;
        }
        for(auto &i:inverse) i=rank[i];
        rep.swap(sorted);
    }

    struct Entry {
        uint32_t token;
        float value;
    };
    static_assert(sizeof(Entry)==8);
    static bool better(const Entry &a,const Entry &b) {
        return a.value>b.value || (a.value==b.value && a.token<b.token);
    }
    static void offer(Entry *top,int k,Entry item) {
        if(!better(item,top[k-1])) return;
        int j=k-1;
        while(j>0 && better(item,top[j-1])) {
            top[j]=top[j-1];
            --j;
        }
        top[j]=item;
    }

    static double upper(const Band &band,double d,double norm) {
        double value=-INFINITY;
        for(int c=0;c<=16;c++) {
            const double r=band.radius[c];
            if(r>=0) value=std::max(value,c*d+r*norm);
        }
        return value;
    }
    
    void rank(const Head &head,const float *hidden,Entry *top,int k,int &rows) const {
        std::fill_n(top,k,Entry{N,-INFINITY});
        block x[B];
        head.cpu->from_float(hidden,x,288);
        double d=dot(head.w+B*anchor,x)/16.,norm=std::sqrt(dot(x,x));
        size_t cluster=0,i=0;
        for(const auto &band:bands) {
            for(;i<band.end;i++) {
                float z;
                head.cpu->vec_dot(288,&z,0,head.w+B*rep[i],0,x,0,1);
                offer(top,k,{rep[i],z});
                if(cluster<aliases.size() && aliases[cluster].row==i){
                    for(const auto token:aliases[cluster].extra) offer(top,k,{token,z});
                    ++cluster;
                }
            }
            if(top[k-1].value>upper(band,d,norm))break;
        }
        rows=int(i);
    }

    int select(const Head &head,const float *h,float &score,int &rows,int &bad,bool audit,float *out) const {
        block x[B];
        head.cpu->from_float(h,x,288);
        const bool bounded=!bands.empty();
        const double d=bounded?dot(head.w+B*anchor,x)/16.:0;
        const double norm=bounded?std::sqrt(dot(x,x)):0;
        int token=N;
        score=-INFINITY;
        std::vector<float> values(out?rep.size():0);
        size_t g=0;
        double limit=INFINITY;
        bool finished=false;
        for(size_t i=0;i<rep.size();i++) {
            float z;
            const int r=rep[i];
            const block *v=contiguous.empty()?head.w+B*r:contiguous.data()+B*i;
            head.cpu->vec_dot(288,&z,0,v,0,x,0,1);
            if(out) values[i]=z;
            if(audit) bad+=!(z<=limit);
            if(!finished) {
                rows++;
                if(z>score || (z==score && r<token)) { score=z; token=r; }
            } else if(z>score || (z==score && r<token)) bad++;
            if(bounded && i+1==bands[g].end && i+1<rep.size()) {
                double next=upper(bands[g++],d,norm);
                limit=std::min(limit,next);
                if(!finished && score>next) {
                    finished=true;
                    if(!audit) break;
                }
            }
        }
        if(out) for(int i=0;i<N;i++) out[i]=values[inverse[i]];
        return token;
    }
};
