#include "split.h"
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static _Alignas(64) vocab17 v;
static block17 orig[ROWS][BLOCKS];
static float lut[65536];

static FILE *input(const char *name) {
    FILE *f=fopen(name,"rb");
    if (!f) { perror(name); exit(1); }
    return f;
}

static void load(const char *name, void *out, size_t n) {
    FILE *f=input(name);
    if (fread(out,1,n,f)!=n) exit(1);
    fclose(f);
}

int main(void) {
    load("vocab.bin",&v,sizeof v);
    load("original.bin",orig,sizeof orig);
    load("scales.bin",lut,sizeof lut);
    printf("bytes=%zu high_offset=%zu low_offset=%zu base_mod64=%zu\n",
           sizeof v,offsetof(vocab17,hi),offsetof(vocab17,lo),(size_t)&v%64);
    for (int r=0; r<ROWS; ++r) {
        block17 row[BLOCKS];
        float x[DIM17], y[DIM17];
        restore17(&v,r,row);
        embed17(row,lut,x);
        embed17(orig[r],lut,y);
        if (memcmp(row,orig[r],sizeof row) || memcmp(x,y,sizeof x)) {
            fprintf(stderr,"embedding mismatch %d\n",r);
            return 1;
        }
    }
    printf("rows=%d embedding_fp32=%d restored_bytes=%zu\n",ROWS,ROWS*DIM17,sizeof orig);
    FILE *a=input("inputs.bin"), *expected=input("expected.bin");
    block17 act[BLOCKS];
    float scores[ROWS];
    int n=0;
    while (fread(act,sizeof act,1,a)==1) {
        if (fread(scores,sizeof scores,1,expected)!=1) return 1;
        for (int r=0; r<ROWS; ++r) {
            float q=original17(orig[r],act,lut), s=exact17(&v,r,act,lut);
            if (memcmp(&q,&s,4) || memcmp(&q,&scores[r],4)) {
                fprintf(stderr,"projection mismatch %d %d %a %a %a\n",n,r,q,s,scores[r]);
                return 1;
            }
        }
        ++n;
    }
    printf("positions=%d scores=%d mismatches=0\n",n,n*ROWS);
    return n!=217;
}
