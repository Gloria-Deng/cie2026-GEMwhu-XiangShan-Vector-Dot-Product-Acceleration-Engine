#include <fstapi.h>
#include <stdio.h>
int main(int argc,char **argv){
 void *r=fstReaderOpen(argv[1]);
 struct fstHier *h;
 int depth=0;
 while((h=fstReaderIterateHier(r))){
   if(h->htyp==FST_HT_SCOPE){if(depth<10)printf("%d %s\n",depth,h->u.scope.name);depth++;}
   if(h->htyp==FST_HT_UPSCOPE)depth--;
 }
 fstReaderClose(r);
}
