from compare_full import *
import re
silu=(project/"silu.h").read_text()
old=ffn.replace('__attribute__((always_inline)) ','')
def test(key,header=old,source=text,silu_header=silu):
    if build(key,source,headers={'ffn20.h':header,'silu.h':silu_header}):
        for name,value in [('ffn20.h',header),('silu.h',silu_header),('infer.c',source)]: (work/('ok-'+name)).write_text(value)
        sys.exit(0)
fixed=text.replace('finish_group20(w,4)','finish_group20(w)')
fixedhead=old.replace('const struct layer *w,int width)','const struct layer *w)').replace('enum { tile =','enum { width = 4, tile =')
test('fixed-width',fixedhead,fixed)
test('static-fixed-width',fixedhead.replace('static inline void','static void'),fixed)
test('static-width',old.replace('static inline void','static void'))
test('reversed-iv',silu_header=silu.replace('i+=vl;', 'i=vl+i;'))
test('explicit-int',silu_header=silu.replace('i+=vl;', 'i+=(int)vl;'))
test('explicit-int-2',silu_header=silu.replace('i+=vl;', 'i=(int)vl+i;'))
test('index-after',silu_header=silu.replace('i+=vl;','i=(int)(vl+(size_t)i);'))
test('fixed-constant',fixedhead.replace('width = 4, ','').replace('width','4'),fixed)
