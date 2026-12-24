/* Coarse directional scores apply to 7168 rows. True scores always use the original Q8 blocks. */
extern const unsigned char direction17[];
extern const double shift17[288],pad17[1];
extern const int8_t coarse17[];
extern const float factor17[];
extern void screen160(const int8_t *,const int8_t *,const float *,lanes17 *,float *,unsigned,
                      float,float,float,float,float);
extern unsigned exact160(const int8_t *,const block17 *,const float *,const void *,
                         lanes17 *,unsigned,const float *,const unsigned short *,float);
enum { PREFIX_ROWS=7168, PREFIX_WIDTH=160 };
#ifndef PREFIX_PAIR160
static float upper160[PREFIX_ROWS/4] __attribute__((aligned(64)));
#endif
static float z160[288] __attribute__((aligned(64)));
#ifdef PREFIX_SECTION_WIDTH
#include "prefix_sections.h"
#endif
static inline void better160(choice17 *p,unsigned token,float score){
    if(score>p->score || (score==p->score && token<(unsigned)p->token)){
        p->token=(int)token;
        p->score=score;
    }
}
#ifdef PREFIX_PAIR160
typedef struct { double dot,norm2; float dx[9][8]; } prepared160;
static prepared160 qs160[2];
static int8_t qs_packed160[2][PREFIX_WIDTH] __attribute__((aligned(64)));
static float params160[2][5];
static float pair_upper160[2][PREFIX_ROWS/4] __attribute__((aligned(64)));
extern void pair_screen160(const int8_t *,const int8_t *,const float *,lanes17 *,float *,unsigned,const float *);
static void project160(const block17 *x,int position) {
    prepared160 *state=qs160+position;
    float (*dx)[8]=state->dx;
    int8_t *packed=qs_packed160[position];
#else
static choice17 select_radius17(const block17 *x) {
    float dx[9][8];
#ifndef PREFIX_SECTION_WIDTH
    int8_t packed[PREFIX_WIDTH] __attribute__((aligned(16)));
#endif
#endif
    const unsigned g=ANCHOR17/4,j=ANCHOR17%4;
    double dot=0,norm2=0,center=0;
    for(int b=0;b<9;b++){
        int cross=0,square=0;
        double off=0;
        const int8_t *q=radial17->q[g][b];
        for(int i=0;i<32;i++){
            int a=x[b].q[i];
            cross+=a*q[i/4*16+j*4+i%4];
            square+=a*a;
            off+=a*shift17[32*b+i];
        }
        double d=ggml_table_f32_f16[x[b].d];
        dx[b][0]=(float)d;
        dot+=cross*(d*radial17->scale[g][b][j]);
        center+=off*d;
        norm2+=square*(d*d);
    }
    basis_score17(direction17+288*9*4,x,(const float *)(const void *)direction17,&dx[0][0],z160,288/4);
#ifdef PREFIX_SECTION_WIDTH
    lanes17 pick,hit;
    prepare_sections17(z160,&pick,upper160,(float)(center+pad17[0]*__builtin_sqrt(norm2)));
#else
    double p2=0,t2=0,e2=0;
    float peak=0;
    for(int i=0;i<PREFIX_WIDTH;i++){
        float a=__builtin_fabsf(z160[i]);
        if(a>peak)peak=a;
        p2+=(double)a*a;
    }
    for(int i=PREFIX_WIDTH;i<288;i++)t2+=(double)z160[i]*z160[i];
    float mult=peak==0?1.f:peak/127.f;
    for(int i=0;i<PREFIX_WIDTH;i++){
        int code;
        float ratio=z160[i]/mult;
        __asm__("fcvt.w.s %0,%1,rne":"=r"(code):"f"(ratio));
        packed[i]=code;
        double diff=(double)z160[i]-(double)mult*code;
        e2+=diff*diff;
    }
#ifdef PREFIX_PAIR160
    float *f=params160[position];
    f[0]=mult;
    f[1]=(float)__builtin_sqrt(t2);
    f[2]=(float)__builtin_sqrt(p2);
    f[3]=(float)__builtin_sqrt(e2);
    f[4]=(float)(center+pad17[0]*__builtin_sqrt(norm2));
    state->dot=dot;
    state->norm2=norm2;
}
static choice17 finish160(const block17 *x,int position,lanes17 pick){
    lanes17 hit;
    prepared160 *state=qs160+position;
    float (*dx)[8]=state->dx;
    double norm2=state->norm2,dot=state->dot;
    const float *upper160=pair_upper160[position];
#else
    lanes17 pick,hit;
    screen160(coarse17,packed,factor17,&pick,upper160,PREFIX_ROWS/4,mult,
              (float)__builtin_sqrt(t2),(float)__builtin_sqrt(p2),(float)__builtin_sqrt(e2),
              (float)(center+pad17[0]*__builtin_sqrt(norm2)));
#endif
#endif
    unsigned lane=0;
    for(unsigned i=1;i<4;i++)
        if(pick.score[i]>pick.score[lane] ||
           (pick.score[i]==pick.score[lane] && pick.group[i]<pick.group[lane]))lane=i;
    unsigned seed=pick.group[lane];
    range17(radial17->q[seed][0],x,radial17->scale[seed][0],dx,&hit,1);
    choice17 best={32000,-__builtin_inff(),4};
    for(int i=0;i<4;i++)better160(&best,row_to_token17[4*seed+i],hit.score[i]);
    unsigned groups=exact160(radial17->q[0][0],x,radial17->scale[0][0],dx,&hit,PREFIX_ROWS/4,
                             upper160,row_to_token17,best.score);
    best.rows+=groups*4;
    for(int i=0;i<4;i++)better160(&best,hit.group[i],hit.score[i]);
    double norm=__builtin_sqrt(weighted_square17(x,&dx[0][0],norm2));
    unsigned start=PREFIX_ROWS;
    for(unsigned band=0;band+1<BANDS17;band++){
        if(ends17[band]<start)continue;
        int more=0;
        for(int k=0;k<=16;k++){
            double r=radii17[band*17+k];
            if(r>=0 && (k*.0625)*dot+r*norm>=best.score){more=1;break;}
        }
        if(!more)break;
        unsigned end=ends17[band+1];
        range17(radial17->q[start/4][0],x,radial17->scale[start/4][0],dx,&hit,(end-start)/4);
        for(int i=0;i<4;i++)
            better160(&best,row_to_token17[start+hit.group[i]*4+i],hit.score[i]);
        best.rows+=end-start;
        start=end;
    }
    return best;
}

#ifdef PREFIX_PAIR160
static choice17 select_radius17(const block17 *x){
    lanes17 pick;
    project160(x,0);
    const float *p=params160[0];
    screen160(coarse17,qs_packed160[0],factor17,&pick,pair_upper160[0],PREFIX_ROWS/4,p[0],p[1],p[2],p[3],p[4]);
    return finish160(x,0,pick);
}
static void shared160(const block17 x[2][9],int guess,choice17 result[2]){
    lanes17 pick[2];
    project160(x[0],0);
    project160(x[1],1);
    pair_screen160(coarse17,qs_packed160[0],factor17,pick,pair_upper160[0],PREFIX_ROWS/4,params160[0]);
    result[0]=finish160(x[0],0,pick[0]);
    if(guess<0 || result[0].token==guess)result[1]=finish160(x[1],1,pick[1]);
}
#endif
