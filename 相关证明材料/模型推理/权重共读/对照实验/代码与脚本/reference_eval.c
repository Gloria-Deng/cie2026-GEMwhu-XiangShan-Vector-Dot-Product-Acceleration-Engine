// Use the bare-metal decoder's arithmetic, retaining every original Q8 output score for perplexity.
#include <math.h>
#define HOST
#define main reference_main
#include "decoder.c"
#undef main

#include "exact_loss.h"
int main(void){
    for(unsigned i=0;i<65536;i++)decoded[i]=(float)((union {uint16_t u;_Float16 f;}){.u=i}).f;
    matrices=read_data("row.bin");
    norms=read_data("norm.bin");
    angles=read_data("../phase.bin");
    embed=read_data("../embedding.bin");
    int doc,seq[65],ids[64];
    while(scanf("%d",&doc)==1){
        for(int i=0;i<65;i++)if(scanf("%d",seq+i)!=1)return 1;
        double nll=0;
        for(int i=0;i<64;i++){
            forward(seq[i],i);
            nll+=loss(seq[i+1],ids+i);
        }
        printf("%d %.17g",doc,nll/64);
        for(int i=0;i<64;i++)printf(" %d",ids[i]);
        puts("");fflush(stdout);
    }
    return 0;
}
