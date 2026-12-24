// Keep each format's own history. Score only the final requested text window.
#include <math.h>
#define HOST
#define KV_REPLAY
#define main host_main
#include "../20/smol/decoder.c"
#undef main
#include "../20/smol/exact_loss.h"

int main(int argc,char **argv){
    if(argc!=4)return 2;
    format=atoi(argv[1]);
    int prompt=atoi(argv[2]),count=atoi(argv[3]);
    if(prompt<1 || count<1 || prompt+count-1>NS)return 3;
    for(unsigned i=0;i<65536;i++)decoded[i]=(float)((union {uint16_t u;_Float16 f;}){.u=i}).f;
    matrices=read_data("row.bin");
    norms=read_data("norm.bin");
    angles=read_data("../long-phase.bin");
    embed=read_data("../embedding.bin");
    int seq[NS+1],doc;
    while(scanf("%d",&doc)==1){
        for(int i=0;i<prompt+count;i++)if(scanf("%d",seq+i)!=1)return 4;
        for(int j=0;j<prompt+count-1;j++){
            forward(seq[j],j);
            if(j>=prompt-1){
                int id=0;
                double nll=loss(seq[j+1],&id);
                printf("%d %d %d %d %.17g %u\n",doc,j,seq[j+1],id,nll,((view){.f=scores_all[id]}).u);
            }
        }
        fflush(stdout);
    }
    return 0;
}
