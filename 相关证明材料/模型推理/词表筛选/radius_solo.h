/* Each band is sorted by its first original token ID. A tied upper bound keeps the next band. */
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
#ifdef PREFIX160
#include "prefix160.h"
#else
static choice17 select_radius17(const block17 *x) {
    const unsigned g=ANCHOR17/4,j=ANCHOR17%4;
    double dot=0, norm2=0;
    float dx[9][8];
    for (int b=0;b<9;b++){
        int cross=0, square=0;
        const int8_t *q=radial17->q[g][b];
        for (int i=0;i<32;i++){
            int a=x[b].q[i];
            cross+=a*q[i/4*16+j*4+i%4];
            square+=a*a;
        }
        double d=ggml_table_f32_f16[x[b].d];
        dx[b][0]=(float)d;
        dot+=cross*(d*radial17->scale[g][b][j]);
        norm2+=square*(d*d);
    }
#ifdef AXES17
    norm2=weighted_square17(x,&dx[0][0],norm2);
#endif
    double norm=__builtin_sqrt(norm2);
    choice17 best={32000,-__builtin_inff(),0};
    for (int band=0;band<BANDS17;band++){
        unsigned start=best.rows/4, end=ends17[band];
        lanes17 lanes;
        range17(radial17->q[start],x,radial17->scale[start][0],dx,&lanes,end/4-start);
        for(int lane=0;lane<4;lane++){
            unsigned row=(start+lanes.group[lane])*4+lane;
#ifdef HEAD17_DENSE
            int id=row;
#else
            int id=row_to_token17[row];
#endif
            float v=lanes.score[lane];
            if(v>best.score || (v==best.score && id<best.token)){
                best.score=v;
                best.token=id;
            }
        }
        best.rows=end;
        if(band+1==BANDS17)break;
        int more=0;
        for(int k=0;k<=16;k++){
            double r=radii17[band*17+k];
            if(r>=0 && (k*0.0625)*dot+r*norm>=best.score){
                more=1;
                break;
            }
        }
        if(!more)break;
    }
    return best;
}
#endif
static int outer20(const void *activation){
    return select_radius17(activation).token;
}
