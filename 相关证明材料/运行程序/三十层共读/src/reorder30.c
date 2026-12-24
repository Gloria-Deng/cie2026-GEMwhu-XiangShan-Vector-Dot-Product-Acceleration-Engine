// Repack the shared vocabulary in four-row order, using the two inverse ID arrays at the end of index.bin.
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
enum { V=49152, BLOCKS=18 };
static uint16_t order[V];
static uint32_t source[V*BLOCKS*8], target[V*BLOCKS*8];
int main(int argc,char **argv){
    if(argc!=6)return 2;
    FILE *v=fopen(argv[1],"rb"),*idx=fopen(argv[3],"rb"),*out=fopen(argv[5],"wb");
    if(!v || !idx || !out)return 3;
    if(fseek(v,atol(argv[2]),SEEK_SET) || fseek(idx,atol(argv[4]),SEEK_SET))return 4;
    if(fread(order,sizeof(order),1,idx)!=1)return 5;
    for(int words=8;words;words/=8){
        size_t n=V*BLOCKS*words;
        if(fread(source,sizeof(*source),n,v)!=n)return 6;
        for(int p=0;p<V;p++){
            int i=order[p];
            for(int j=0;j<BLOCKS*words;j++)
                target[((p/4)*BLOCKS*words+j)*4+p%4]=source[((i/4)*BLOCKS*words+j)*4+i%4];
        }
        if(fwrite(target,sizeof(*target),n,out)!=n)return 7;
    }
    fclose(v);fclose(idx);
    return fclose(out)!=0;
}
