/* Preserve each policy's generated history after the common Q8 prefill. */
#include <math.h>
#define HOST
#define KV_REPLAY
#define MASS21_MODEL
#define PAGE_MEAN21
#define main host_main
#include "../20/smol/decoder.c"
#undef main
#include "../20/smol/exact_loss.h"

int main(int argc,char **argv){
    int prompt=atoi(argv[1]),count=atoi(argv[2]);
    format=block64;
    for(unsigned i=0;i<65536;i++)decoded[i]=(float)((union {uint16_t u;_Float16 f;}){.u=i}).f;
    matrices=read_data("row.bin");
    norms=read_data("norm.bin");
    angles=read_data("../long-phase.bin");
    embed=read_data("../embedding.bin");
    int seq[NS+1],doc;
    while(scanf("%d",&doc)==1){
        for(int i=0;i<prompt+count;i++)if(scanf("%d",seq+i)!=1)return 4;
        mass_mode21=0;
        for(int j=0;j<prompt-1;j++)forward(seq[j],j);
        for(int p=1;p<(prompt-1)/32;p++)save_mean21(p);
        for(int m=2;m<=3;m++)for(int c=0;c<=2;c++){
            mass_mode21=m;
            correction21=c;
            for(int j=prompt-1;j<prompt+count-1;j++){
                if(j%32==0 && j>=64)save_mean21(j/32-1);
                pages_skipped21=read_means21=read_extra21=0;
                omitted21=0.f;
                forward(seq[j],j);
                int id=0;
                double nll=loss(seq[j+1],&id);
                printf("%d %d %d %d %.17g %u %d %d %.9g %d %d %d\n",doc,j,seq[j+1],id,nll,
                       ((view){.f=scores_all[id]}).u,m,pages_skipped21,omitted21,c,read_means21,read_extra21);
            }
            fflush(stdout);
        }
    }
    return 0;
}
