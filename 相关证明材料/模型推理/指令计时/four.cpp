#include "VDotControl.h"
#include "verilated_vcd_c.h"
#include <cstdio>
#include <cstdint>
#include <cstring>
#include <fstream>
#include <vector>

static std::vector<int8_t> load(const char *file,long start,size_t n) {
    std::vector<int8_t> a(n);
    std::ifstream f(file,std::ios::binary);
    f.seekg(start);
    f.read(reinterpret_cast<char*>(a.data()),n);
    if(!f) throw file;
    return a;
}

struct PortActivity {
    uint32_t prev[13]={}, edges[13][32]={}, ones[13][32]={};
    void add(const VDotControl &u) {
        for(int i=0;i<13;++i){
            uint32_t x=i<4?u.weight[i]:i<8?u.activation[i-4]:i<12?u.previous[i-8]:u.op;
            for(int j=0;j<(i==12?9:32);++j){
                edges[i][j]+=((x^prev[i])>>j)&1;
                ones[i][j]+=(x>>j)&1;
            }
            prev[i]=x;
        }
    }
    void save(const char *name) {
        std::ofstream f(std::string(name)+".tcl");
        for(int i=0;i<13;++i) for(int j=0;j<(i==12?9:32);++j){
            const char *port=i<4?"weight":i<8?"activation":i<12?"previous":"op";
            f<<"set_power_activity -input_ports [get_ports {"<<port<<"["<<32*(i%4)+j<<"]}] -activity "
             <<edges[i][j]/1152000.0<<" -duty "<<ones[i][j]/576000.0<<"\n";
        }
    }
};

int main(int argc,char **argv){
    Verilated::commandArgs(argc,argv);
    Verilated::traceEverOn(true);
    VDotControl u;
    VerilatedVcdC trace;
    u.trace(&trace,3);
    trace.open("four.vcd");
    const bool indexed=argc>4;
    const int rows=indexed?atoi(argv[4]):32000;
    auto w=load(indexed?"reference.bin":"../gemwhu-final17/original.bin",0,rows*306);
    auto x=load("../gemwhu-final17/inputs.bin",atoi(argv[1])*306,306);
    unsigned long ticks=0;
    auto cycle=[&](){
        for(int v=0;v<=1;v++) {
            u.clock=v;
            u.eval();
            if(argc>3 || ticks<72) trace.dump(ticks*5);
            ticks++;
        }
    };
    u.reset=1;u.fire=0;cycle();cycle();u.reset=0;
    u.vl16=1;
    puts("mode,groups,blocks,instructions,words,changed_weight_bits,changed_activation_bits,changed_result_bits");
    int stride=argc>3?atoi(argv[3]):1;
    int groups=(rows/4)/stride;
    for(int mode=atoi(argv[2]);mode>=(argc>3?atoi(argv[2]):0);--mode) {
        const char *name=mode==3?"alternate":mode==2?"paired":mode==1?"nibble":"full";
        PortActivity ports;
        bool packed=mode!=0, paired=mode>=2;
        auto data=indexed?load("lanes.bin",0,rows*288):load(packed?"../gemwhu-final20/packed.bin":"../gemwhu-final20/full.bin",1152000,8000*9*(packed?64:128));
        uint32_t prev[4]={},last[4]={};
        uint64_t ws=0,rs=0,xs=0;
        uint32_t px[4]={};
        for(int g=0;g<rows/4;g+=stride) for(int b=0;b<9;b++) {
            uint32_t sums[4]={};
            for(int k=0;k<8;k++) {
                const int selectors[]={0,5,2,7,1,4,3,6};
                const int order[]={0,4,1,5,6,2,7,3};
                int lane=mode==3?k^((k>>1)&1):k;
                int step=paired?lane/2+4*(lane%2):k;
                int sel=paired?selectors[lane]:k;
                const int8_t *q=data.data()+(g*9+b)*(packed?64:128)+16*(packed?step%4:k);
                const int8_t *a=x.data()+34*b+2;
                u.op=packed?0x108+sel:0x100+(k?k%4:4);
                memcpy(&u.weight[0],q,16);
                if(paired){
                    for(int j=0;j<4;j++) memcpy(&u.activation[j],a+4*order[k/4*4+j],4);
                } else memcpy(&u.activation[0],a+16*(k/4),16);
                for(int j=0;j<4;j++){
                    u.previous[j]=u.result[j];
                    xs+=__builtin_popcount(px[j]^u.activation[j]);
                    px[j]=u.activation[j];
                    ws+=__builtin_popcount(prev[j]^u.weight[j]);
                    prev[j]=u.weight[j];
                    for(int i=4*step;i<4*step+4;i++){
                        int v=w[(4*g+j)*306+b*34+2+i];
                        sums[j]+=(packed?v>>4:v)*a[i];
                    }
                }
                ports.add(u);
                u.fire=1;cycle();
                u.fire=0;cycle();
                for(int j=0;j<4;j++) {
                    if(u.result[j]!=sums[j]) {
                        fprintf(stderr,"g=%d b=%d k=%d lane=%d observed=%08x expected=%08x\n",g,b,k,j,u.result[j],sums[j]);
                        return 1;
                    }
                    rs+=__builtin_popcount(last[j]^u.result[j]);
                    last[j]=u.result[j];
                }
            }
        }
        if(stride==1 && !indexed) ports.save(name);
        printf("%s,%d,%d,%d,%d,%lu,%lu,%lu\n",name,groups,groups*9,groups*72,groups*288,ws,xs,rs);
    }
    trace.close();
    u.final();
}
