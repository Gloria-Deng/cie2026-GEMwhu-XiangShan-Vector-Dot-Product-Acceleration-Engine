"""RV64GCV/128 with the existing four-row dot instructions; no additional opcode."""
import numpy as np
def data160(path):
    with np.load(path) as data:
        d=data["direction17"].reshape(-1,4,9,34).transpose(0,2,1,3)
        scale=d[...,:2].copy().view("<f2").astype("<f4").view("u1").ravel()
        q=d[...,2:].reshape(-1,9,4,8,4).transpose(0,1,3,2,4).ravel()
        tables=(("direction17",np.r_[scale,q],"const unsigned char"),
                ("shift17",data["shift17"],"const double"),
                ("pad17",data["pad17"],"const double"),
                ("coarse17",data["coarse17"],"const int8_t"),
                ("factor17",data["factor17"],"const float"))
        if "merge17" in data:
            tables+=(("merge17",data["merge17"],"const double"),)
        return tables
def screen(ahead=6,split=1):
    e32="vsetivli zero,4,e32,m1,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    body=[".text",".globl screen160","screen160:",e32,"li t0,0xff800000","vmv.v.x v10,t0",
          "vmv.v.i v11,0","li a6,0","vl8re8.v v24,(a1)","addi a1,a1,128","vl2re8.v v22,(a1)","1:",e8]
    if split==4:body[body.index("vl2re8.v v22,(a1)")]="vl2re8.v v14,(a1)"
    accum=[8,9,12,13]
    step=2 if split==4 else 1
    for first in range(0,5,step):
        parts=min(5-first,step)
        for b in range(parts):
            if ahead:
                body.extend([f"ori zero,a0,{128*ahead+1}",f"ori zero,a0,{128*ahead+65}"])
            body.extend([f"vl8re8.v v{16*b},(a0)","addi a0,a0,128"])
        order=[(b,j) for k in range(4) for b in range(parts) for j in (k,k+4)] if split>1 else [(0,j) for j in range(8)]
        for b,j in order:
            block=first+b
            chain=(block*2+j//4)%split
            f=25 if block*2+j//4<split and j%4==0 else 17+2*(j%4)
            src=(24+2*block if block<4 else 14 if split==4 else 22)+j//4
            body.append(f".insn r 0x0b,2,{f},x{accum[chain]},x{16*b+j},x{src}")
    if split>1:
        body.append(e32)
        if split==4:body.extend(["vadd.vv v8,v8,v12","vadd.vv v9,v9,v13"])
        body.append("vadd.vv v8,v8,v9")
    body.extend([e32,"vl4re32.v v12,(a2)","addi a2,a2,64",
        "vfcvt.f.x.v v8,v8","vfmul.vf v12,v12,fa0","vfmul.vv v8,v8,v12",
        "vmflt.vv v0,v10,v8","vmerge.vxm v11,v11,a6,v0","vfmax.vv v10,v10,v8",
        "vfmacc.vf v8,fa1,v13","vfmacc.vf v8,fa2,v14","vfmacc.vf v8,fa3,v15",
        "vfadd.vf v8,v8,fa4","vfredmax.vs v9,v8,v8","vfmv.f.s ft0,v9",
        "fsw ft0,0(a4)","addi a4,a4,4","addi a6,a6,1","bltu a6,a5,1b",
        "vse32.v v10,(a3)","addi a3,a3,16","vse32.v v11,(a3)","ret"])
    if split>1:body.pop(body.index("vadd.vv v8,v8,v9")+1)
    if split==4:
        for old,new in (("v12","v16"),("v13","v17"),("v14","v18"),("v15","v19")):
            for j in range(body.index("vadd.vv v8,v8,v9")+1,len(body)):
                body[j]=body[j].replace(old,new)
    return "\n".join(body)+"\n"
def refine(stream,ahead=6):
    base=stream("full",ahead=ahead,variable=True).replace("range17","exact160")
    base=base.replace("li a6,0","mv t3,a6\nmv t5,a7\nli t4,0\nli a6,0")
    base=base.replace("1:\nvmv.v.i v10,0","""1:
flw ft10,0(t3)
flt.s t0,ft10,fa0
bnez t0,2f
vmv.v.i v10,0""")
    return base.split("vmflt.vv v0,v11,v10")[0]+"""vle16.v v13,(t5)
vzext.vf2 v8,v13
vmflt.vv v0,v11,v10
vmfeq.vv v1,v11,v10
vmsltu.vv v2,v8,v12
vmand.mm v1,v1,v2
vmor.mm v0,v0,v1
vmerge.vvm v12,v12,v8,v0
vfmax.vv v11,v11,v10
vfredmax.vs v9,v10,v10
vfmv.f.s ft10,v9
fmax.s fa0,fa0,ft10
addi t4,t4,1
j 3f
2:
addi a0,a0,1152
addi a2,a2,144
3:
addi t3,t3,4
addi t5,t5,8
addi a6,a6,1
bltu a6,a7,1b
vse32.v v11,(a4)
addi a4,a4,16
vse32.v v12,(a4)
mv a0,t4
ret
"""
def kernel(stream,ahead=6,split=1):return screen(ahead,split)+refine(stream,ahead)

def shared(ahead=6):
    e32="vsetivli zero,4,e32,m1,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    body=[".text",".globl pair_screen160","pair_screen160:",e32,"li t0,0xff800000",
        "vmv.v.x v10,t0","vmv.v.x v11,t0","vmv.v.i v4,0","vmv.v.i v5,0",
        "slli t0,a5,2","add t1,a4,t0","vl4re8.v v12,(a1)","addi a1,a1,64",
        "vl8re8.v v16,(a1)","addi a1,a1,128","vl8re8.v v24,(a1)"]
    body.extend(f"flw ft{j},{4*j}(a6)" for j in range(10))
    body.extend(["li a6,0","1:",e8])
    for block in range(10):
        if ahead:body.append(f"ori zero,a0,{128*ahead+1}")
        body.extend(["vl4re8.v v0,(a0)","addi a0,a0,64"])
        for k in range(4):
            f=25 if not(block or k) else 17+2*k
            for q in range(2):
                body.append(f".insn r 0x0b,2,{f},x{8+q},x{k},x{12+10*q+block}")
    body.extend([e32,"vl4re32.v v0,(a2)","addi a2,a2,64","vfcvt.f.x.v v8,v8","vfcvt.f.x.v v9,v9",
        "vfmul.vf v6,v0,ft0","vfmul.vf v7,v0,ft5","vfmul.vv v8,v8,v6","vfmul.vv v9,v9,v7"])
    for q in range(2):
        body.extend([f"vmflt.vv v0,v{10+q},v{8+q}",f"vmerge.vxm v{4+q},v{4+q},a6,v0",
                     f"vfmax.vv v{10+q},v{10+q},v{8+q}"])
    for j in range(1,4):
        for q in range(2):
            body.append(f"vfmacc.vf v{8+q},ft{q*5+j},v{j}")
    body.extend(["vfadd.vf v8,v8,ft4","vfadd.vf v9,v9,ft9","vfredmax.vs v6,v8,v8","vfredmax.vs v7,v9,v9",
        "vfmv.f.s ft10,v6","vfmv.f.s ft11,v7","fsw ft10,0(a4)","fsw ft11,0(t1)",
        "addi a4,a4,4","addi t1,t1,4","addi a6,a6,1","bltu a6,a5,1b"])
    for v in (10,4,11,5):body.extend([f"vse32.v v{v},(a3)","addi a3,a3,16"])
    return "\n".join(body+["ret"])+"\n"

