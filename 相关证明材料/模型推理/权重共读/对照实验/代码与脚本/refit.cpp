// Fit Q4_0 to 32x32 blocks of E[x x^T]. The bit layout and the inference path stay unchanged.
#include <cmath>
#include <algorithm>
#include <cstdint>
#include <cstring>
#include <vector>

struct packed { _Float16 d; uint8_t q[16]; };
static_assert(sizeof(packed)==18);

static inline void apply(const float *matrix,const float *x,float * __restrict__ y) {
    for(int k=0;k<32;k++)y[k]=matrix[k]*x[0];
    for(int j=1;j<32;j++){
        const float *row=matrix+32*j;
        for(int k=0;k<32;k++)y[k]+=row[k]*x[j];
    }
}
static inline float dot(const float *a,const float *b) {
    float v=0;
    for(int j=0;j<32;j++)v+=a[j]*b[j];
    return v;
}
extern "C" int refine(const float *w,packed *weights,int rows,int cols,const float *h,float shrink,int passes) {
    int n=cols/32,changed=0;
    std::vector<float> H(n*1024),inv(cols);
    for(int b=0;b<n;++b) {
        float avg=0;
        for(int j=0;j<32;j++)avg+=h[b*1024+33*j]/32.f;
        for(int j=0;j<32;j++){
            for(int k=0;k<32;k++) {
                int i=b*1024+32*j+k;
                H[i]=(j==k)? h[i]+avg*1.e-4f : h[i]*(1.f-shrink);
            }
            float diag=H[1024*b+33*j];
            inv[32*b+j]=diag==0?0:1.f/diag;
        }
    }
    for(int i=0;i<rows*n;i++){
        packed &p=weights[i];
        if(p.d==0)continue;
        const float *x=w+32*i,*A=H.data()+1024*(i%n),*recip=inv.data()+32*(i%n);
        alignas(64) float q[32],g[32],err[32],best[32],aq[32];
        float d=p.d;
        for(int j=0;j<16;j++){q[j]=float((p.q[j]&15)-8);q[16+j]=float((p.q[j]>>4)-8);}
        for(int j=0;j<32;j++)err[j]=q[j]*d-x[j];
        apply(A,err,g);
        float min_loss=dot(g,err),best_d=0;
        for(int pass=0;pass<passes;pass++){
            bool edit=false;
            float scale=1.f/d;
            for(int t=0;t<32;t++){
                int j=(pass&1)?31-t:t;
                float v=std::nearbyint(q[j]-g[j]*(recip[j]*scale));
                v=std::max(-8.f,std::min(7.f,v));
                if(v==q[j])continue;
                edit=true;
                float step=(v-q[j])*d;
                q[j]=v;
                for(int k=0;k<32;k++)g[k]+=step*A[32*j+k];
            }
            apply(A,q,aq);
            float denom=dot(q,aq);
            if(denom<=0)break;
            float next=(_Float16)(dot(x,aq)/denom);
            if(!next)break;
            if(!edit&&next==d)break;
            d=next;
            for(int j=0;j<32;j++)err[j]=q[j]*d-x[j];
            apply(A,err,g);
            float loss=dot(g,err);
            if(loss<min_loss){
                min_loss=loss;best_d=d;
                std::memcpy(best,q,sizeof(q));
            }
        }
        if(best_d){
            ++changed;
            p.d=(_Float16)best_d;
            for(int j=0;j<16;j++)p.q[j]=int(best[j]+8)|(int(best[16+j]+8)<<4);
        }
    }
    return changed;
}
