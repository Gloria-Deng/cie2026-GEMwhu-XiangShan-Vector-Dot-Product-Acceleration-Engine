// During decoding, only positions strictly before the new input already have K and V.
#define HOST
#define main reference_main
#include "../20/smol/decoder.c"
#undef main
int main(int argc,char **argv) {
    for(unsigned i=0;i<65536;i++)decoded[i]=(float)((union {uint16_t u;_Float16 f;}){.u=i}).f;
    matrices=read_data("row.bin");
    norms=read_data("norm.bin");
    angles=read_data("../phase.bin");
    embed=read_data("../embedding.bin");
    int doc,prefix,words[96];
    unsigned bits[64];
    while(scanf("%d%d",&doc,&prefix)==2) {
        char path[128];
        snprintf(path,sizeof(path),"../context18/state-%d",doc);
        for(int i=0;i<prefix+64;i++)if(scanf("%d",words+i)!=1)return 1;
        for(int i=0;i<64;i++)if(scanf("%u",bits+i)!=1)return 1;
        FILE *out=fopen(path,"wb");
        if(!out)return 2;
        for(int p=0;p<prefix+63;p++){
            forward(words[p],p);
            for(int l=0;l<L;l++)fwrite(kv_addr(p,l,1),sizeof(float),K,out);
            if(p>=prefix-1) {
                int i=p-(prefix-1);
                choice z=lookup();
                if(z.id!=words[p+1] || z.bits!=bits[i]){
                    fprintf(stderr,"prediction mismatch at %d / %d\n",doc,p);
                    return 3;
                }
            }
        }
        if(fclose(out))return 4;
        printf("document %d checked %d tokens\n",doc,64);
        fflush(stdout);
    }
}
