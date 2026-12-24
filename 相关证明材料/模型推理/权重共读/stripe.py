"""Keep the original FP16 storage. The exported layer scales are all positive normal numbers."""
def stripe(w):
    import numpy as np
    rows=w.shape[0]
    blocks=w.size//(34*rows)
    tile=9 if blocks==9 else 8
    data=w.view("u1").reshape(rows//4,4,blocks//tile,tile,34).transpose(2,0,3,1,4)
    scales=data[...,:2].copy().view("<u2")
    if not ((scales>=1024)&(scales<31744)).all():
        raise ValueError("Use the original projection for zero, subnormal or signed scales")
    q=data[...,2:].reshape(blocks//tile,rows//4,tile,4,8,4).transpose(0,1,2,4,3,5)
    return np.concatenate((q.flatten(),scales.view("u1").flatten()))
def generate(ahead=0,wide=None):
    lines=[".text"]
    def op(*x):lines.extend(x)
    e32="vsetivli zero,4,e32,m1,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    for n,distance in ((8,ahead),(9,ahead if wide is None else wide)):
        op(f".globl stripe{n}",f"stripe{n}:",e32,"li t1,0x38000000")
        for b in range(n):
            op(f"addi t0,a1,{34*b+2}",f"vl2re8.v v{14+2*b},(t0)",f"flw ft{b},{4*b}(a3)")
        op("1:","vmv.v.i v10,0")
        if n==8:op("beqz a6,2f","vle32.v v10,(a4)","2:")
        for b in range(n):
            if distance:
                op(f"ori zero,a0,{128*distance+1}",f"ori zero,a0,{128*distance+65}")
            op("vl8re8.v v0,(a0)","addi a0,a0,128","vle16.v v13,(a2)","addi a2,a2,8",
               "vzext.vf2 v9,v13","vsll.vi v9,v9,13","vadd.vx v9,v9,t1",e8)
            for k,f in enumerate((25,19,21,23,17,19,21,23)):
                op(f".insn r 0x0b,2,{f},x8,x{k},x{14+2*b+k//4}")
            op(e32,f"vfmul.vf v9,v9,ft{b}","vfcvt.f.x.v v8,v8","vfmul.vv v8,v8,v9","vfadd.vv v10,v10,v8")
        op("vse32.v v10,(a4)","addi a4,a4,16","addi a5,a5,-4","bnez a5,1b","ret")
    return "\n".join(lines)+"\n"
