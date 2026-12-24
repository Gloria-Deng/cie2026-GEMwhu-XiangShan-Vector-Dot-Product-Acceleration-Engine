#include "stream_layout.h"
#ifdef LIVE30
tiled_history stream21;
#else
extern tiled_history stream21;
#endif
extern void key_tiles21(const float *,const void *,const float *,float *,int,int);
extern void value_tiles21(float *,const void *,const float *,const float *,int,int);
static float att21[3][NS];
#ifdef KV_SOFTMAX
static const float coeff21[]={-__builtin_inff(),.125f,-87.f,0x1.715476p+0f,0x1.62e400p-1f,0x1.7f7d1cp-20f,
                             1.f/5040,1.f/720,1.f/120,1.f/24,1.f/6,.5f,1.f};
extern void softmax21(float *,int,const float *);
#endif

static float put64(const float *v,int8_t *p,int stride) {
    float peak=0;
    for(int j=0;j<64;j++){
        float a=__builtin_fabsf(v[j]);
        if(a>peak)peak=a;
    }
    float d=half(encode(peak/127.f));
    for(int j=0;j<64;j++){
        int code=d?nearest(v[j]/d):0;
        if(code>127)code=127;
        if(code< -127)code=-127;
        p[j*stride]=(int8_t)code;
    }
    return d;
}
static void attend(int l,int pos){
    for(int h=0;h<3;h++) {
        int8_t *k=&stream21.key[l][h][pos/16][0][pos%16];
        stream21.kd[l][h][pos]=put64(kv_addr(pos,l,0)+h*A,k,16);
        stream21.vd[l][h][pos]=put64(kv_addr(pos,l,1)+h*A,stream21.value[l][h][pos],1);
        key_tiles21(q+3*h*A,stream21.key[l][h],stream21.kd[l][h],att21[0],pos+1,NS*4);
        for(int g=0;g<3;g++){
            float *x=att21[g];
#ifdef KV_SOFTMAX
            softmax21(x,pos+1,coeff21);
#else
            float m=-__builtin_inff(),s=0;
            for(int t=0;t<=pos;t++){
                x[t]*=.125f;
                if(x[t]>m)m=x[t];
            }
            for(int t=0;t<=pos;t++){x[t]=expneg(x[t]-m);s+=x[t];}
            float inv=1.f/s;
            for(int t=0;t<=pos;t++)x[t]*=inv;
#endif
        }
        value_tiles21(attention+h*3*A,stream21.value[l][h],stream21.vd[l][h],att21[0],pos+1,NS*4);
    }
}
