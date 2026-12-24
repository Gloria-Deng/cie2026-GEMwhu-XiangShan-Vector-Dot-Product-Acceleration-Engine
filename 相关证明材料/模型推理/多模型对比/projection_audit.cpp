// Validate the actual CPU projection and its requantized queries, without loading the transformer.
#include "ggml-cpu.h"
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <fstream>
#include <vector>

struct Block { ggml_fp16_t d; int8_t q[32]; };
static_assert(sizeof(Block)==34);
static double squared(const Block *b,int count) {
    double n=0;
    for(int i=0;i<count;i++){
        int s=0;
        for(int j=0;j<32;j++)s+=int(b[i].q[j])*int(b[i].q[j]);
        double d=ggml_fp16_to_fp32(b[i].d);
        n+=d*d*s;
    }
    return n;
}
static double ref(const Block *w,const Block *x,int count) {
    double s=0;
    for(int i=0;i<count;i++){
        int v=0;
        for(int j=0;j<32;j++)v+=int(w[i].q[j])*int(x[i].q[j]);
        s+=v*double(ggml_fp16_to_fp32(w[i].d))*ggml_fp16_to_fp32(x[i].d);
    }
    return s;
}
int main(int argc,char **argv) {
    if(argc!=4)return 2;
    ggml_cpu_init();
    const auto *cpu=ggml_get_type_traits_cpu(GGML_TYPE_Q8_0);
    std::ifstream table(argv[1],std::ios::binary), queries(argv[2],std::ios::binary);
    std::ofstream packed(argv[3],std::ios::binary);
    uint32_t h[6];
    table.read(reinterpret_cast<char*>(h),sizeof(h));
    if(!table || h[0]!=0x31484c42 || h[4]!=2)return 3;
    const int d=h[1],blocks=d/32,stride=blocks*sizeof(Block);
    table.seekg(stride+8,std::ios::cur);
    std::vector<Block> matrix(d*blocks),input(blocks),out(blocks);
    std::vector<float> z(d);
    table.read(reinterpret_cast<char*>(matrix.data()),d*stride);
    if(!table)return 4;
    std::vector<double> norms(d);
    for(int i=0;i<d;i++)norms[i]=std::sqrt(squared(matrix.data()+i*blocks,blocks));
    int count=0,worst=-1,which=-1;
    double max_absolute=0,max_normalized=0;
    while(queries.read(reinterpret_cast<char*>(input.data()),stride)){
        double xn=std::sqrt(squared(input.data(),blocks));
        for(int i=0;i<d;i++){
            const Block *row=matrix.data()+i*blocks;
            cpu->vec_dot(d,&z[i],0,row,0,input.data(),0,1);
            double error=std::abs(ref(row,input.data(),blocks)-double(z[i]));
            max_absolute=std::max(max_absolute,error);
            double norm=xn*norms[i];
            double relative=(norm==0 && error==0)?0:error/norm;
            if(!std::isfinite(relative) || relative>8e-6)return 5;
            if(relative>max_normalized){max_normalized=relative;worst=count;which=i;}
        }
        cpu->from_float(z.data(),out.data(),d);
        packed.write(reinterpret_cast<char*>(out.data()),stride);
        count++;
    }
    if(!packed || !queries.eof() || queries.gcount() || !count)return 6;
    std::printf("%d,%d,%d,%d,%.12g,%.12g\n",count,d,worst,which,max_absolute,max_normalized);
}
