#include "scale20.h"
#include <stdio.h>
int main(void){
    float table[1024];
    if(fread(table,sizeof table,1,stdin)!=1)return 1;
    for(unsigned i=0;i<65536;i++){
        float x=decode_scale20(i,table);
        fwrite(&x,sizeof x,1,stdout);
    }
}
