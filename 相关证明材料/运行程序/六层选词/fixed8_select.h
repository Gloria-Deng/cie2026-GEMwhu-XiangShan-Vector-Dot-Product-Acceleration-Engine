/* The same Q8_0 dot4 kernel serves the decoder, both projections and exact candidates. The short table is grouped by block, so the four adjacent weights have stride one. */
#ifndef SCAN_ROWS24
#include "route24.h"
#ifdef FIXED8_SHORT
#include "fixed8_short.h"
#endif
#ifdef FIXED8_TAIL
#include "fixed8_tail.h"
#endif
typedef struct { float score[4]; unsigned group[4]; } lanes17;
#define PREFIX_SECTION_WIDTH 224
#include "prefix_sections.h"

enum { pilot24=89, groups24=1792 };
static float upper24[groups24];
static int shift24;
#endif
struct pick24 { float score; int shift; unsigned rows, seed, token; };
static volatile struct pick24 decision24[GENERATE];
static unsigned result_index24;

#ifndef SCAN_ROWS24
void screen_sections17(const int8_t *table,const int8_t *query,const float *factors,
                       lanes17 *pick,float *upper,const float *norms,float step,float center) {
#ifdef FIXED8_SHORT
    const int8_t *w=table;
#else
    const block_q8_0 *w=(const void *)table;
#endif
    float peak=-__builtin_inff();
    unsigned group=0;
    for (int section=0;section<6;++section) {
        int blocks=widths24[section], stored=blocks<7?blocks+1:7;
        if (section==1) {
            int bank=route24(peak,norms);
            shift24=adjust24[bank];
            factors+=16*(groups24-pilot24)*bank;
        }
        if (section) blocks+=shift24/32;
        if (blocks<2) blocks=2;
        if (blocks>7) blocks=7;
        const float *n=norms+3*(blocks-1);
#ifdef FIXED8_SHORT
        for (int g=0;g<counts24[section];++g,++group,w+=128*stored,factors+=16) {
            sums4 acc=short4_24(query,w,blocks);
#else
        for (int g=0;g<counts24[section];++g,++group,w+=4*stored,factors+=16) {
            sums4 acc={0};
            for (int b=0;b<blocks;++b) {
                sums4 v=dot4(query+32*b,w+4*b,1);
                acc.a+=v.a; acc.b+=v.b; acc.c+=v.c; acc.d+=v.d;
            }
#endif
            int total[4]={acc.a,acc.b,acc.c,acc.d};
            float limit=-__builtin_inff();
            for (int i=0;i<4;++i) {
                float value=total[i]*(step*factors[i]);
                if (value>peak) { peak=value; pick->group[0]=group; }
                value=__builtin_fmaf(n[0],factors[4+i],value);
                value=__builtin_fmaf(n[1],factors[8+i],value);
                value=__builtin_fmaf(n[2],factors[12+i],value);
                if (value>limit) limit=value;
            }
            upper[group]=limit+center;
        }
    }
}

#endif

static inline void exact_group24(const block_q8_0 *x,unsigned g,struct pick24 *best) {
    float score[4];
    project_rows4(score,embeddings+36*g,x,9,4);
    best->rows+=4;
    for (int i=0;i<4;++i) {
#if SCAN_ROWS24 == 32000
        unsigned token=4*g+i;
#else
        unsigned token=row_to_token17[4*g+i];
#endif
        if (score[i]>best->score || (score[i]==best->score && token<best->token)) {
            best->score=score[i]; best->token=token;
        }
    }
}

static int select24(const block_q8_0 *x) {
#ifdef SCAN_ROWS24
    struct pick24 best={-__builtin_inff(),0,0,0,VOCAB};
    for (unsigned g=0;g<SCAN_ROWS24/4;++g) exact_group24(x,g,&best);
#else
    double norm2=0,center=0,anchor=0;
    for (int b=0;b<9;++b) {
        const block_q8_0 *w=embeddings+9*15041+b;
        double d=ggml_table_f32_f16[x[b].d], offset=0;
        int sq=0,cross=0;
        for (int i=0;i<32;++i) {
            int a=x[b].qs[i];
            sq+=a*a;
            cross+=a*w->qs[i];
            offset+=a*shift17[32*b+i];
        }
        norm2+=sq*(d*d);
        center+=offset*d;
        anchor+=cross*(d*ggml_table_f32_f16[w->d]);
    }
    float z[288];
    project_rows4(z,(const void *)direction17,x,9,288);
    lanes17 pick;
    prepare_sections17(z,&pick,upper24,(float)(center+pad17[0]*__builtin_sqrt(norm2)));
    struct pick24 best={-__builtin_inff(),shift24,0,pick.group[0],VOCAB};
    exact_group24(x,best.seed,&best);
    for (unsigned g=0;g<groups24;++g)
        if (g!=best.seed && upper24[g]>=best.score) exact_group24(x,g,&best);

    
    project_rows4(z,(const void *)basis17,x,9,32);
    double weighted=norm2*normpad17[0];
    for (int i=0;i<32;++i) weighted+=beta17[i]*((double)z[i]*z[i]);
    double norm=__builtin_sqrt(weighted);
#ifdef FIXED8_TAIL
    double translated=0;
#endif
    for (unsigned band=4;band<128;++band) {
        int read_next=0;
        for (int k=0;k<=16;++k) {
            double radius=radii17[17*band+k];
            if (radius>=0 && (k*.0625)*anchor+radius*norm>=best.score) {
                read_next=1; break;
            }
        }
        if (!read_next) break;
#ifdef FIXED8_TAIL
#ifdef FIXED8_COMPARE_TAIL
        if (trial24==3)
#endif
        {
            if (band==4) translated=tail_dot24(x);
            if (band-4<tail_stops24 && !tail_possible24(band-4,translated,anchor,norm,best.score)) break;
        }
#endif
        for (unsigned g=ends17[band]/4;g<ends17[band+1]/4;++g) exact_group24(x,g,&best);
    }
#endif
    decision24[result_index24++]=best;
    return best.token;
}
