"""Replace ctzw in the four-lane packet scan on RV64GCV machines without Zbb."""

def portable(text,mode):
    if mode=="rvv":
        code="""vsetvli t0,zero,e32,m8,ta,ma
vmv.s.x v8,a7
vfirst.m t1,v8
vsetivli zero,4,e32,m1,ta,ma"""
    elif mode=="power":
        code="""negw t1,a7
and t1,t1,a7
fcvt.s.wu ft10,t1
fmv.x.w t1,ft10
srliw t1,t1,23
addi t1,t1,-127"""
    else:
        return text
    return text.replace(".option arch,+zbb\n","").replace("ctzw t1,a7",code)
