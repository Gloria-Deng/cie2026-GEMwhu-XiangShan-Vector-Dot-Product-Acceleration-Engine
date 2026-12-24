#include "project48.h"

void reuse48x16(size_t,size_t,const packed48 *,const void *,float *,float *);
void reuse48x32(size_t,size_t,const packed48 *,const void *,float *,float *);

void choose48(size_t rows,size_t blocks,const packed48 *w,const void *v,float *out,float *tmp){
    size_t prefix=rows&~(size_t)31;
    if(prefix)reuse48x32(prefix,blocks,w,v,out,tmp);
    if(rows>prefix)reuse48x16(rows-prefix,blocks,w+prefix/4*blocks,v,out+prefix,tmp);
}
