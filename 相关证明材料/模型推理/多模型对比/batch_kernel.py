"""Read each 128-byte weight stripe once for 8 or 16 positions. VLEN=128."""
def wide(n,ahead=6):
    group,reg=(4,24) if n==8 else (2,28)
    temp=8+n
    s=temp+group
    fp=[f"ft{i}" for i in range(12)]+[f"fa{i}" for i in range(8)]
    lines=[".text",".balign 4",f".global many{n}",f"many{n}:"]
    def op(*x):lines.extend(x)
    e32="vsetivli zero,4,e32,m1,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    op(e32,"li t1,0x38000000","li t2,1152","li t3,72")
    for i in range(19):op(f"flw {fp[i]},{4*i}(a3)")
    op("1:","mv t0,a4","bnez a5,2f")
    for j in range(n):op(f"vmv.v.i v{8+j},0")
    op("j 3f","2:")
    for j in range(n):
        op(f"vle32.v v{8+j},(t0)")
        if j+1<n:op("add t0,t0,t2")
    op("3:","mv t0,a1")
    for b in range(8):
        if ahead:op(f"ori zero,a0,{ahead*128+1}",f"ori zero,a0,{ahead*128+65}")
        op("vl8re8.v v0,(a0)","addi a0,a0,128",f"vle16.v v{s+1},(a2)","addi a2,a2,8",
           f"vzext.vf2 v{s},v{s+1}",f"vsll.vi v{s},v{s},13",f"vadd.vx v{s},v{s},t1")
        for start in range(0,n,group):
            op(f"vl{2*group}re8.v v{reg},(t0)",f"addi t0,t0,{32*group}",e8)
            for i,encoding in enumerate((25,19,21,23,17,19,21,23)):
                for j in range(group):
                    op(f".insn r 0x0b,2,{encoding},x{temp+j},x{i},x{reg+2*j+i//4}")
            op(e32)
            for j in range(group):
                k=b*n+start+j
                if k>=19:op(f"flw fa7,{k*4}(a3)")
                dst=8+start+j
                op(f"vfmul.vf v{s+1},v{s},{fp[min(19,k)]}",f"vfcvt.f.x.v v{temp+j},v{temp+j}",
                   f"vfmul.vv v{temp+j},v{temp+j},v{s+1}",f"vfadd.vv v{dst},v{dst},v{temp+j}")
    op("mv t0,a4")
    for j in range(n):
        op(f"vse32.v v{8+j},(t0)")
        if j+1<n:op("add t0,t0,t2")
    op("addi a4,a4,16","addi t3,t3,-1","beqz t3,4f","j 1b","4:","ret")
    return "\n".join(lines)+"\n"

def together(n=8,ahead=6):
    """Reuse the input registers for the scales after issuing all eight independent dots."""
    fp=[f"ft{i}" for i in range(12)]+[f"fa{i}" for i in range(8)]
    lines=[".text",".balign 4",".global all8","all8:"]
    def op(*x):lines.extend(x)
    e32="vsetivli zero,4,e32,m1,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    op(e32,"li t1,0x38000000","li t2,1152","li t3,72")
    for i in range(19):op(f"flw {fp[i]},{4*i}(a3)")
    op("1:","mv t0,a4","bnez a5,2f")
    for j in range(n):op(f"vmv.v.i v{8+j},0")
    op("j 3f","2:")
    for j in range(n):
        op(f"vle32.v v{8+j},(t0)")
        if j+1<n:op("add t0,t0,t2")
    op("3:","mv t0,a1")
    for b in range(8):
        if ahead:op(f"ori zero,a0,{ahead*128+1}",f"ori zero,a0,{ahead*128+65}")
        op("vl8re8.v v0,(a0)","addi a0,a0,128",e8)
        for start in (0,4):
            op("vl8re8.v v24,(t0)","addi t0,t0,128")
            for i,encoding in enumerate((25,19,21,23,17,19,21,23)):
                for j in range(4):
                    op(f".insn r 0x0b,2,{encoding},x{16+start+j},x{i},x{24+2*j+i//4}")
        op(e32,"vle16.v v25,(a2)","addi a2,a2,8","vzext.vf2 v24,v25","vsll.vi v24,v24,13","vadd.vx v24,v24,t1")
        for j in range(n):
            k=b*n+j
            if k>=19:op(f"flw fa7,{k*4}(a3)")
            aux=25+j%7
            op(f"vfmul.vf v{aux},v24,{fp[min(19,k)]}",f"vfcvt.f.x.v v{16+j},v{16+j}",
               f"vfmul.vv v{16+j},v{16+j},v{aux}",f"vfadd.vv v{8+j},v{8+j},v{16+j}")
    op("mv t0,a4")
    for j in range(n):
        op(f"vse32.v v{8+j},(t0)")
        if j+1<n:op("add t0,t0,t2")
    op("addi a4,a4,16","addi t3,t3,-1","beqz t3,4f","j 1b","4:","ret")
    return "\n".join(lines)+"\n"
