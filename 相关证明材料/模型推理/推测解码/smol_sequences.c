// Free-running target for deciding whether a proposal is worth computing.
#define HOST
#define main reference_main
#include "../20/smol/decoder.c"
#undef main
int main(void){
    for(unsigned i=0;i<65536;i++)decoded[i]=(float)((union {uint16_t u;_Float16 f;}){.u=i}).f;
    matrices=read_data("row.bin");
    norms=read_data("norm.bin");
    angles=read_data("../phase.bin");
    embed=read_data("../embedding.bin");
    int doc,seq[65];
    puts("doc,prefix,step,input,token,bits");
    while(scanf("%d",&doc)==1){
        for(int i=0;i<65;i++)if(scanf("%d",seq+i)!=1)return 1;
        int prefix=16+8*(doc%3);
        for(int i=0;i<prefix-1;i++)forward(seq[i],i);
        int word=seq[prefix-1];
        for(int t=0;t<64;t++){
            forward(word,prefix-1+t);
            choice z=lookup();
            printf("%d,%d,%d,%d,%u,%u\n",doc,prefix,t,word,z.id,z.bits);
            if(z.id==0)break;
            word=z.id;
        }
        fflush(stdout);
    }
}
