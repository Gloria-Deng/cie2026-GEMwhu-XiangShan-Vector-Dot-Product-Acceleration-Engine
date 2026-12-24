/* For a fixed K, scan all short rows once then traverse exact runs by 32-group tiles. */
extern const unsigned char direction17[];
extern const double shift17[288],pad17[1];
extern const int8_t coarse17[];
extern const float factor17[];
#include "../17/prefix_sections.h"

static float cutoff27[7168/4] __attribute__((aligned(64)));
static float projected27[288] __attribute__((aligned(64)));

static inline void score_range27(entry27 *top,const block17 *x,const float *dx,
                                 unsigned start,unsigned n,float *score){
    emit27(radial17->q[start/4],x,radial17->scale[start/4][0],dx,score,n/4);
    unsigned i=0;
    for(;i+32<=n;i+=32){
        unsigned bits=candidates27(score+i,top[K-1].value);
        while(bits){
            unsigned j=i+first27(bits);
            bits&=bits-1;
            add(top,score[j],row_to_token17[start+j]);
        }
    }
    for(;i<n;i++)if(score[i]>=top[K-1].value)add(top,score[i],row_to_token17[start+i]);
}

static void rank27(answer27 *out,const block17 *x){
    float dx[72],score[128];
    entry27 *top=out->best;
    for(int i=0;i<K;i++)top[i]=(entry27){32000,-__FLT_MAX__};
    query17 query=prepare17(x,dx);
    double center=0,norm=0;
    for(int b=0;b<9;b++){
        int square=0;
        double sum=0,d=dx[8*b];
        for(int i=0;i<32;i++){
            int v=x[b].q[i];
            square+=v*v;
            sum+=v*shift17[32*b+i];
        }
        center+=sum*d;
        norm+=square*(d*d);
    }
    basis_score17(direction17+288*9*4,x,(const float *)(const void *)direction17,dx,projected27,72);
    lanes17 guess;
    prepare_sections17(projected27,&guess,cutoff27,(float)(center+pad17[0]*__builtin_sqrt(norm)));
    unsigned rows=0;
#ifdef RANK_SEED
    for(int j=0;j<4;j++){
        unsigned g=guess.group[j];
        if(cutoff27[g]==-__builtin_inff())continue;
        score_range27(top,x,dx,4*g,4,score);
        cutoff27[g]=-__builtin_inff();
        rows+=4;
    }
#endif
    for(unsigned b=0;b<7168/4;b+=32){
        unsigned bits=candidates27(cutoff27+b,top[K-1].value);
        while(bits){
            unsigned first=first27(bits);
            unsigned end=first27(~bits & (~0u<<first));
            unsigned n=4*(end-first);
            score_range27(top,x,dx,4*(b+first),n,score);
            rows+=n;
            bits&=(unsigned)(~0ull<<end);
        }
    }
    unsigned start=7168,cluster=0;
    for(unsigned band=0;band+1<BANDS17;band++){
        if(ends17[band]<start)continue;
        int needed=0;
        for(int c=0;c<=16;c++){
            double r=radii17[band*17+c];
            if(r>=0 && (c*.0625)*query.dot+r*query.norm>=top[K-1].value){needed=1;break;}
        }
        if(!needed)break;
        unsigned end=ends17[band+1];
        score_range27(top,x,dx,start,end-start,score);
        while(cluster<CLUSTERS && aliases27[2*cluster]<end){
            float v=score[aliases27[2*cluster]-start];
            unsigned from=cluster?aliases27[2*cluster-1]:0;
            unsigned to=aliases27[2*cluster+1];
            for(unsigned i=from;i<to;i++)add(top,v,aliases27[2*CLUSTERS+i]);
            cluster++;
        }
        rows+=end-start;
        start=end;
    }
    out->rows=rows;
}
