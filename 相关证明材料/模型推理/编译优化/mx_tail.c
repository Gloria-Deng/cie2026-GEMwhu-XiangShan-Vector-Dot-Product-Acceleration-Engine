/* Call the real GGML dispatch with 1, 8 and 9 blocks from the same Stories15M layer. */
#include <stdio.h>
#include <stdint.h>
#include "ggml.h"
#include "ggml-cpu.h"

static uint8_t weights[864][9*17], x[9*34];
static float output[3][864];

int main(int argc,char **argv){
    FILE *f=fopen(argv[1],"rb");
    if(!f || fread(x,1,sizeof(x),f)!=sizeof(x) || fread(weights,1,sizeof(weights),f)!=sizeof(weights))return 2;
    fclose(f);
    ggml_cpu_init();
    const struct ggml_type_traits_cpu *traits=ggml_get_type_traits_cpu(GGML_TYPE_MXFP4);
    const int width[]={32,256,288};
    for(int i=0;i<3;i++)for(int r=0;r<864;r++)
        traits->vec_dot(width[i],&output[i][r],0,weights[r],0,x,0,1);
    FILE *out=fopen(argv[2],"wb");
    if(!out || fwrite(output,1,sizeof(output),out)!=sizeof(output))return 3;
    return fclose(out);
}
