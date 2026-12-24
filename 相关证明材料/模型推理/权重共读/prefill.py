"""Single pass over nine Q8 blocks per four output rows, with two to four inputs."""
def emit(widths=(2,3,4),packed=False,ahead=0,flex=False,down=False,pair=False):
    code=[".text"]
    def op(*s):code.extend(s)
    e32="vsetivli zero,4,e32,m1,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    fp=[f"ft{i}" for i in range(12)]+[f"fa{i}" for i in range(8)]
    for n in widths:
        grouped=packed and (n==4 or (pair and n==2))
        name=("shared_down20" if n==4 else "pair_down18") if down else f"prefill{n}"
        op(f".globl {name}",f"{name}:",e32,"li t1,0x38000000")
        if down:op("mv t4,a5","li t2,1152","li t3,72")
        elif flex:op("slli t2,a5,2","srli t3,a5,2")
        else:op("li t2,3456","li t3,216")
        for j in range(1,n):op(f"add a{4+j},a{3+j},t2")
        for b in range(8 if down else 9):
            for j in range(n):
                k=b*n+j
                if k<19:op(f"flw {fp[k]},{4*k}(a3)")
                if k<3 and not grouped:op(f"addi t0,a1,{306*j+34*b+2}",f"vl2re8.v v{26+2*k},(t0)")
        op("1:")
        for j in range(n):op(f"vmv.v.i v{12+j},0")
        if down:
            op("beqz t4,2f")
            for j in range(n):op(f"vle32.v v{12+j},(a{4+j})")
            op("2:")
        for b in range(8 if down else 9):
            if ahead:
                op(f"ori zero,a0,{128*ahead+1}",f"ori zero,a0,{128*ahead+65}")
            op("vl8re8.v v0,(a0)","addi a0,a0,128","vle16.v v17,(a2)","addi a2,a2,8",
               "vzext.vf2 v16,v17","vsll.vi v16,v16,13","vadd.vx v16,v16,t1")
            if grouped:op(f"addi t0,a1,{32*n*b}",f"vl{2*n}re8.v v24,(t0)")
            for j in range(n):
                if not grouped and b*n+j>=3:op(f"addi t0,a1,{306*j+34*b+2}",f"vl2re8.v v{18+2*j},(t0)")
            op(e8)
            for i,f in enumerate((25,19,21,23,17,19,21,23)):
                for j in range(n):
                    k=b*n+j
                    x=24+2*j if grouped else 26+2*k if k<3 else 18+2*j
                    op(f".insn r 0x0b,2,{f},x{8+j},x{i},x{x+i//4}")
            op(e32)
            for j in range(n):
                k=b*n+j
                if k>=19:op(f"flw fa7,{4*k}(a3)")
                op(f"vfmul.vf v17,v16,{fp[min(k,19)]}",f"vfcvt.f.x.v v{8+j},v{8+j}",
                   f"vfmul.vv v{8+j},v{8+j},v17",f"vfadd.vv v{12+j},v{12+j},v{8+j}")
        for j in range(n):op(f"vse32.v v{12+j},(a{4+j})",f"addi a{4+j},a{4+j},16")
        op("addi t3,t3,-1","bnez t3,1b","ret")
    return "\n".join(code)+"\n"
