#ifdef PREFIX160
#include "radius_solo.h"
#ifdef PAIRS18
static void select_pair17(const block17 x[2][9], int guess, choice17 pick[2]){
#ifdef PREFIX_PAIR160
    shared160(x,guess,pick);
#else
    pick[0]=select_radius17(x[0]);
    if(pick[0].token==guess)pick[1]=select_radius17(x[1]);
#endif
}
#endif
#else
#include "split.h"
#ifdef AXES17
#include "ellipsoid.h"
#endif
typedef struct {
    float scale[STORED_GROUPS20][9][4];
    int8_t q[STORED_GROUPS20][9][128];
} radius_weights17;
typedef struct { float score[4]; unsigned group[4]; } lanes17;
extern void range17(const void *,const void *,const float *,const void *,lanes17 *,unsigned);
static const radius_weights17 *const radial17=(const void *)embeddings;
static void dense_embed20(float *out, int token) {
    unsigned row=token_to_row17[token], g=row/4, j=row%4;
    for (int b=0;b<9;b++)
        for (int i=0;i<32;i++)
            out[32*b+i]=radial17->q[g][b][i/4*16+j*4+i%4] * radial17->scale[g][b][j];
}
typedef struct { int token; float score; unsigned rows; } choice17;
typedef struct { double dot, norm; } query17;
static inline query17 prepare17(const block17 *x, float *dx) {
    const unsigned g=ANCHOR17/4,j=ANCHOR17%4;
    double dot=0, norm2=0;
    for (int b=0;b<9;b++){
        int cross=0, square=0;
        const int8_t *q=radial17->q[g][b];
        for (int i=0;i<32;i++){
            int a=x[b].q[i];
            cross+=a*q[i/4*16+j*4+i%4];
            square+=a*a;
        }
        double d=ggml_table_f32_f16[x[b].d];
        dx[8*b]=(float)d;
        dot+=cross*(d*radial17->scale[g][b][j]);
        norm2+=square*(d*d);
    }
#ifdef AXES17
    norm2=weighted_square17(x,dx,norm2);
#endif
    return (query17){dot,__builtin_sqrt(norm2)};
}
static inline int need17(choice17 *pick, const lanes17 *lanes, query17 q, int band) {
    unsigned start=pick->rows/4;
    for(int lane=0;lane<4;lane++){
        unsigned row=(start+lanes->group[lane])*4+lane;
        int id=row_to_token17[row];
        float v=lanes->score[lane];
        if(v>pick->score || (v==pick->score && id<pick->token)){
            pick->score=v;
            pick->token=id;
        }
    }
    pick->rows=ends17[band];
    if(band+1==BANDS17)return 0;
    for(int k=0;k<=16;k++){
        double r=radii17[band*17+k];
        if(r>=0 && (k*0.0625)*q.dot+r*q.norm>=pick->score)return 1;
    }
    return 0;
}
static choice17 select_radius17(const block17 *x) {
    float dx[72];
    query17 q=prepare17(x,dx);
    choice17 best={32000,-__builtin_inff(),0};
    for (int band=0;band<BANDS17;band++){
        unsigned start=best.rows/4, end=ends17[band];
        lanes17 lanes;
        range17(radial17->q[start],x,radial17->scale[start][0],dx,&lanes,end/4-start);
        if(!need17(&best,&lanes,q,band))break;
    }
    return best;
}
#ifdef PAIRS18
extern void range2_17(const void *,const void *,const float *,const void *,lanes17 *,unsigned);
static void select_pair17(const block17 x[2][9], int guess, choice17 pick[2]){
    float dx[72];
    query17 q[2];
    for(int t=0;t<2;t++){
        q[t]=prepare17(x[t],dx+2*t);
        pick[t]=(choice17){32000,-__builtin_inff(),0};
    }
    unsigned active=3, start=0;
    for(int band=0;active && band<BANDS17;band++){
        unsigned groups=ends17[band]/4-start;
        lanes17 lanes[2];
        if(active==3){
            range2_17(radial17->q[start],x,radial17->scale[start][0],dx,lanes,groups);
        }else{
            unsigned t=(active==2);
            range17(radial17->q[start],x[t],radial17->scale[start][0],dx+2*t,&lanes[t],groups);
        }
        for(int t=0;t<2;t++){
            if((active & (1u<<t)) && !need17(&pick[t],&lanes[t],q[t],band))active&=~(1u<<t);
        }
        if(!(active&1) && pick[0].token!=guess)break;
        start+=groups;
    }
}
#endif
static int outer20(const void *activation){
    return select_radius17(activation).token;
}

#endif
