/* Linux RV64GCV entry point. Input is one request followed by the model sections. Link with the same decoder as the bare-metal programs, without machine-mode CSRs. */
#include <stdint.h>

extern unsigned char weight_image[];
static unsigned live_request26[3];
static unsigned char queries24[16][306];

static long linux_io(long number,long fd,const void *p,unsigned long n) {
    register long a0 asm("a0")=fd;
    register const void *a1 asm("a1")=p;
    register unsigned long a2 asm("a2")=n;
    register long a7 asm("a7")=number;
    asm volatile("ecall":"+r"(a0):"r"(a1),"r"(a2),"r"(a7):"memory");
    return a0;
}
static void quit(int code) {
    linux_io(93,code,0,0);
    __builtin_unreachable();
}
static void transfer(int write,const void *p,unsigned long n) {
    const unsigned char *at=p;
    while (n) {
        long done=linux_io(63+write,write,at,n);
        if (done<=0) quit(1);
        at+=done; n-=done;
    }
}
static void BAD(void) { quit(2); }
static void finish(void) {}
#include "infer.c"

#ifdef CLI24
#include "fixed8_cli.h"
#else
void _start(void) {
    transfer(0,live_request26,sizeof(live_request26));
    transfer(0,weight_image,WEIGHT_BYTES);
    run();
    transfer(1,&result->count,4);
    transfer(1,(const void *)decision24,result->count*sizeof(decision24[0]));
    if (live_request26[2]) {
        transfer(1,queries24,result->count*sizeof(queries24[0]));
        transfer(1,keys,sizeof(keys));
        transfer(1,values,sizeof(values));
    }
    quit(0);
}
#endif
