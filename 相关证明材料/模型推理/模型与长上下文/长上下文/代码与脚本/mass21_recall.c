// Use the same prompts for single-query retrieval and for 32 successive history writes.
#include <math.h>
#define HOST
#define KV_REPLAY
#define MASS21_MODEL
#define RECALL21
#define main host_main
#include "../20/smol/decoder.c"
#undef main
#include "../20/smol/exact_loss.h"

int main(void){
    format=block64;
    for(unsigned i=0;i<65536;i++)decoded[i]=(float)((union {uint16_t u;_Float16 f;}){.u=i}).f;
    matrices=read_data("row.bin");
    norms=read_data("norm.bin");
    angles=read_data("../long-phase.bin");
    embed=read_data("../embedding.bin");
    int seq[NS],doc,target,vocab[8];
    for(int i=0;i<8;i++)if(scanf("%d",vocab+i)!=1)return 2;
    while(scanf("%d %d",&doc,&target)==2){
        for(int j=0;j<NS;j++)if(scanf("%d",seq+j)!=1)return 3;
        mass_mode21=0;
        fact_page21=target/32;
        for(int j=0;j<NS-1;j++)forward(seq[j],j);
        for(int steps=1;steps<=32;steps+=31)for(int p=0;p<4;p++){
            mass_mode21=p;
            int all=0;
            for(int j=NS-steps;j<NS;j++){
                pages_skipped21=0;
                skipped_fact21=0;
                omitted21=0.f;
                forward(seq[j],j);
                all+=pages_skipped21;
            }
            int winner=0,choice=0;
            double nll=loss(seq[target],&winner);
            for(int k=1;k<8;k++)if(scores_all[vocab[k]]>scores_all[vocab[choice]])choice=k;
            printf("%d %d %d %d %d %d %d %d %d %.9g %.17g %u\n",doc,target,steps,p,winner,choice,
                   all,pages_skipped21,skipped_fact21,omitted21,nll,((view){.f=scores_all[winner]}).u);
        }
        fflush(stdout);
    }
    return 0;
}
