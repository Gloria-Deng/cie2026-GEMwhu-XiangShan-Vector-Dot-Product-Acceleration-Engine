"""Exact SmolLM2 screening using the compressed linear transform and four rows by eight columns."""
from balanced_kernel import exact,scan
from late_kernel import walk
class Compact:
    bits=4
    width=0
    def init(self):return ()
    def adjust(self,*args):return ()
    def stripe(self,op,x,first,ptr,b,hint):
        if hint:op(f"ori zero,{ptr},{hint//2+1}")
        op(f"vl4re8.v v0,({ptr})",f"addi {ptr},{ptr},64")
        for k in range(4):
            funct=49 if first and k==0 else 51 if k%2 else 53
            op(f".insn r 0x0b,2,{funct},x8,x{k},x{x+k//2}")
def program(layout="linear48",prefix=256,masked=False,scalar_bits=False,rowmode=None):
    axis=Compact()
    from weave17 import screen
    if rowmode:
        from row16 import screen as row_screen
        if prefix!=384 or "-weave" not in layout:raise ValueError(layout)
        first=row_screen(rowmode)
    else:
        first=screen(layout,prefix=prefix) if "-weave" in layout else scan(256,False,768,True,axis=axis)
    return (exact("full17","dense",0)+exact("axes17","basis",0)+
            first+walk(True,axis=axis,refine=layout.endswith("-tail64") and prefix<576,prefix=prefix,masked=masked,scalar_bits=scalar_bits))
