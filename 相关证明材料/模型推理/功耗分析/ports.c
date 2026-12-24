/* Inspect the hierarchy used by the trace-capable XiangShan build before choosing the dot-product ports. */
#include <fstapi.h>
#include <stdio.h>
#include <string.h>
int main(int argc,char **argv){
    void *r=fstReaderOpen(argv[1]);
    if(!r)return 1;
    const char *match=argc>2?argv[2]:"Dot";
    struct fstHier *h;
    char scope[4096]={0};
    int start[128]={0},d=0,active=0;
    while((h=fstReaderIterateHier(r))){
        if(h->htyp==FST_HT_SCOPE){
            start[++d]=strlen(scope);
            strcat(scope,".");
            strcat(scope,h->u.scope.name);
            if(strstr(h->u.scope.name,match)){
                printf("%s\n",scope);
                active=d;
            }
        } else if(h->htyp==FST_HT_UPSCOPE){
            if(active==d)active=0;
            scope[start[d--]]=0;
        } else if(h->htyp==FST_HT_VAR && active==d && d){
            printf("%u %u %s\n",h->u.var.handle,h->u.var.length,h->u.var.name);
        }
    }
    fstReaderClose(r);
}
