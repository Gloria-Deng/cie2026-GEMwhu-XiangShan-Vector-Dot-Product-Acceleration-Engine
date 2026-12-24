"""Scan 32 FP32 group bounds at once. The compact mask occupies a GPR, not a stored queue."""
from prefix_asm import refine

def packet(stream, look, distance=6):
    base = refine(stream, distance)
    head,body = base.split("1:\nflw ft10,0(t3)")
    body = body[body.index("vmv.v.i v10,0"):body.index("j 3f")].replace("(t5)","(a6)")
    tail = base[base.index("vse32.v v11,(a4)"):]
    ahead = ""
    if look and distance:
        for dist in (128*distance+1,128*distance+65):
            hint=f"ori zero,a0,{dist}\n"
            if body.count(hint)!=9:raise ValueError("Q8 hint count")
            start=0
            for _ in range(9-distance):
                start=body.index(hint,start)+len(hint)
            body=body[:start]+body[start:].replace(hint,"")
        ahead="""beqz a7,5f
ctzw t1,a7
mul t1,t1,a5
add t6,a1,t1
srli t1,t1,3
add t1,a3,t1
ori zero,t1,1
ori zero,t1,65
ori zero,t1,129
"""+"".join(f"ori zero,t6,{i+1}\n" for i in range(0,128*min(distance,9),64))+"5:\n"
    return head+"""mv a1,a0
mv a3,a2
slli t2,a7,2
add t2,t2,t3
li a5,1152
.option push
.option arch,+zbb
2:
vsetvli t0,zero,e32,m8,ta,ma
vle32.v v0,(t3)
vmfge.vf v8,v0,fa0
vmv.x.s a7,v8
vsetivli zero,4,e32,m1,ta,ma
beqz a7,4f
1:
ctzw t1,a7
addiw t0,a7,-1
and a7,a7,t0
slli a6,t1,2
add a6,t3,a6
flw ft10,0(a6)
flt.s t0,ft10,fa0
bnez t0,3f
mul t0,t1,a5
slli a6,t1,3
add a6,a6,t5
add a0,a1,t0
srli t0,t0,3
add a2,a3,t0
"""+ahead+body+"""3:
bnez a7,1b
4:
addi t3,t3,128
addi t5,t5,256
li t0,36864
add a1,a1,t0
srli t0,t0,3
add a3,a3,t0
bltu t3,t2,2b
.option pop
"""+tail
