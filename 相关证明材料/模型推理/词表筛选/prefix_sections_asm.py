"""RV64GCV kernel for adjacent sections with one width and scale per activation."""
import numpy as np
from prefix_asm import refine
from prefix_packet import packet

def configuration(path):
    with np.load(path) as data:
        return data["sections17"].astype(int).tolist() if "sections17" in data else []

def route_config(path):
    with np.load(path) as data:
        if "route17" not in data:
            return None
        return (data["route17"].tolist(), int(data["route_extra17"][0]),
                data["route_shifts17"].astype(int).tolist(), "merge17" in data)

def screen(sections,ahead=6,route=None):
    e32="vsetivli zero,4,e32,m1,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    body=[".text",".globl screen_sections17","screen_sections17:",e32,"li t0,0xff800000",
          "vmv.v.x v10,t0","vmv.v.i v11,0","li a6,0","vl8re8.v v24,(a1)",
          "addi a7,a1,128","vl2re8.v v14,(a7)","addi t2,a1,160","fmv.s fa4,fa1"]
    if sections[0][0]==256:body.append("addi t3,a1,224")
    if route is None:
        body.extend(section_loops([(n,g,n) for n,g in sections],ahead,0))
    else:
        from prefix_route_asm import routed
        body.extend(routed(sections,route,ahead,section_loops))
    body.extend(["vse32.v v10,(a3)","addi a3,a3,16","vse32.v v11,(a3)","ret"])
    return "\n".join(body)+"\n"

def section_loops(sections,ahead,upto,merged=False):
    e32="vsetivli zero,4,e32,m1,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    body=[]
    accum=[8,9,12,13]
    for width,count,physical in sections:
        blocks=width//32
        skip=4*(physical-width)
        upto+=count
        body.append(f"li t1,{upto}")
        if merged:
            body.append(f"flw fa1,{(blocks-1)*12+8}(a5)")
        else:
            body.extend(f"flw fa{k+1},{(blocks-1)*12+4*k}(a5)" for k in range(3))
        body.extend(["1:",e8])
        for first in range(0,blocks,2):
            parts=min(2,blocks-first)
            if first==4 and blocks>5:
                body.append(f"vl{2 if blocks==6 else 4}re8.v v24,(t2)")
                if blocks==8:body.append("vl2re8.v v28,(t3)")
            for j in range(parts):
                if ahead:
                    hint=128*ahead+((first+j+ahead)//blocks)*skip
                    body.extend([f"ori zero,a0,{hint+1}",f"ori zero,a0,{hint+65}"])
                step=128+(skip if first+j==blocks-1 else 0)
                body.extend([f"vl8re8.v v{16*j},(a0)",f"addi a0,a0,{step}"])
            for k in range(4):
                for p in range(parts):
                    block=first+p
                    for j in (k,k+4):
                        lane=block*2+j//4
                        f=25 if lane<4 and k==0 else 17+2*k
                        q=(24+block*2 if block<4 else 14 if block==4 else 24+2*(block-5))+j//4
                        body.append(f".insn r 0x0b,2,{f},x{accum[lane%4]},x{16*p+j},x{q}")
        if blocks>5:
            reload={6:2,7:4,8:8}[blocks]
            body.append(f"vl{reload}re8.v v24,(a1)")
        body.append(e32)
        if blocks>=2:body.extend(["vadd.vv v8,v8,v12","vadd.vv v9,v9,v13"])
        vectors=2 if merged else 4
        body.extend(["vadd.vv v8,v8,v9",
            f"vl{vectors}re32.v v16,(a2)",f"addi a2,a2,{vectors*16}","vfcvt.f.x.v v8,v8",
            "vfmul.vf v16,v16,fa0","vfmul.vv v8,v8,v16","vmflt.vv v0,v10,v8",
            "vmerge.vxm v11,v11,a6,v0","vfmax.vv v10,v10,v8",
            "vfmacc.vf v8,fa1,v17"])
        if not merged:
            body.extend(["vfmacc.vf v8,fa2,v18","vfmacc.vf v8,fa3,v19"])
        body.extend([
            "vfadd.vf v8,v8,fa4","vfredmax.vs v9,v8,v8","vfmv.f.s ft0,v9",
            "fsw ft0,0(a4)","addi a4,a4,4","addi a6,a6,1","bltu a6,t1,1b"])
    return body

def kernel(stream,sections,scan,ahead=6,route=None):
    exact=packet(stream,scan=="look",ahead) if scan else refine(stream,ahead)
    return screen(sections,ahead,route)+exact
