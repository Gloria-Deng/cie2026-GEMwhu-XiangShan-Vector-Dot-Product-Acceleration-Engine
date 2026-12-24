/* Count binary transitions once per FST handle, excluding the initial assignment. */
#include <fstapi.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <inttypes.h>
typedef struct {unsigned width; unsigned char *last; uint64_t events,flips;} Signal;
static void count(void *data,uint64_t time,fstHandle id,const unsigned char *x){
    Signal *s=(Signal *)data+id;
    if(!s->width)return;
    if(!s->last)s->last=malloc(s->width);
    else{
        s->events++;
        for(unsigned i=0;i<s->width;i++)
            s->flips+=(x[i]=='0'&&s->last[i]=='1')||(x[i]=='1'&&s->last[i]=='0');
    }
    memcpy(s->last,x,s->width);
}
int main(int argc,char **argv){
    void *r=fstReaderOpen(argv[1]);
    if(!r)return 1;
    unsigned n=fstReaderGetMaxHandle(r);
    Signal *sig=calloc(n+1,sizeof *sig);
    struct fstHier *h;
    fstHandle clk=0;
    while((h=fstReaderIterateHier(r))){
        if(h->htyp!=FST_HT_VAR)continue;
        if(h->u.var.handle<12 || strstr(h->u.var.name,"clock"))printf("%s %u %u\n",h->u.var.name,h->u.var.handle,h->u.var.is_alias);
        if(h->u.var.handle>1000)return 0;
        if(!clk && !strcmp(h->u.var.name,"clock"))clk=h->u.var.handle;
        sig[h->u.var.handle].width=h->u.var.length;
    }
    fstReaderSetFacProcessMaskAll(r);
    fstReaderIterBlocks(r,count,sig,NULL);
    uint64_t seen=0,active=0,events=0,bits=0,flips=0;
    for(unsigned i=1;i<=n;i++)if(sig[i].last){
        seen++;active+=sig[i].flips!=0;events+=sig[i].events;
        bits+=sig[i].width;flips+=sig[i].flips;
        free(sig[i].last);
    }
    printf("start,end,vars,handles,seen,active,bits,events,bit_flips,clock_edges\n");
    printf("%"PRIu64",%"PRIu64",%"PRIu64",%u,%"PRIu64",%"PRIu64",%"PRIu64",%"PRIu64",%"PRIu64",%"PRIu64"\n",
        fstReaderGetStartTime(r),fstReaderGetEndTime(r),fstReaderGetVarCount(r),n,seen,active,bits,events,flips,sig[clk].flips);
    free(sig);fstReaderClose(r);
}
