/* Replay the complete operands captured at the Chisel unit boundary. */
#include "lane48.h"
#include <string.h>
#include <time.h>
#include <sys/resource.h>
void model_init(void);
void model_fini(void);
int main(int argc,char **argv) {
    model_init();
    puts("program,instructions,rows,initial,accumulate,signed_overflow,seconds,peak_kib");
    for(int arg=1;arg<argc;arg++){
        FILE *f=fopen(argv[arg],"rb");
        if(!f){perror(argv[arg]);return 1;}
        uint32_t words[17];
        unsigned count=0,initial=0,overflow=0,rows=0;
        clock_t begin=clock();
        while(fread(words,sizeof words,1,f)==1) {
            uint32_t op=words[0];
            uint64_t a,b;
            memcpy(&a,words+5,8);
            memcpy(&b,words+7,8);
            int reset=(op==0x104 || op==0x108 || op==0x110 || op==0x113);
            initial+=reset;
            if(op==0x113 || op==0x114) {
                for(int r=0;r<8;r++){
                    unsigned shift=16*(r&1);
                    int16_t prior=(int16_t)(words[9+r/2]>>shift);
                    uint16_t expected=(uint16_t)(words[13+r/2]>>shift);
                    uint16_t got=(uint16_t)pair48(op,words[1+r%4],r<4?a:b,(uint16_t)prior);
                    if(got!=expected) {
                        fprintf(stderr,"%s instruction=%u row=%d op=%x expected=%04x Sail=%04x\n",argv[arg],count,r,op,expected,got);
                        return 2;
                    }
                    int add=(int16_t)(got-prior);
                    if(!reset && (prior+add > 32767 || prior+add < -32768))overflow++;
                }
                rows+=8;
            } else for(int r=0;r<4;r++) {
                rows++;
                uint32_t old=words[9+r];
                uint32_t got=(uint32_t)lane48(op,words[1+r],a,b,old);
                if(got!=words[13+r]) {
                    fprintf(stderr,"%s instruction=%u row=%d op=%x expected=%08x Sail=%08x\n",argv[arg],count,r,op,words[13+r],got);
                    return 2;
                }
                if(!reset && ((old^got)>>31) && ((old^(got-old))>>31)==0)overflow++;
            }
            count++;
        }
        if(ferror(f)||!count||ftell(f)!=(long)(count*sizeof words))return 3;
        struct rusage r;
        getrusage(RUSAGE_SELF,&r);
        printf("%s,%u,%u,%u,%u,%u,%.6f,%ld\n",argv[arg],count,rows,initial,count-initial,
            overflow,(double)(clock()-begin)/CLOCKS_PER_SEC,r.ru_maxrss);
        fclose(f);
    }
    model_fini();
    return 0;
}
