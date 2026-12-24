"""Make adjacent dots use the two nibbles of the same vector register."""
def rearrange(raw):
    paired=bytearray(len(raw))
    for base in range(0,len(raw),64):
        for lane in range(16):
            p=base+lane
            a,b,c,d=raw[p:p+64:16]
            paired[p]=(a&15)|((b&15)<<4)
            paired[p+16]=(c&15)|((d&15)<<4)
            paired[p+32]=(b>>4)|(a&240)
            paired[p+48]=(c>>4)|(d&240)
    return paired

def emit_group(out,order,pair,x):
    controls=(0,5,2,7,4,1,2,7)
    if order=="row":
        schedule=[(i,j) for i in (0,1) for j in range(8)]
    elif order=="neighbor":
        schedule=[(i,j+s) for j in range(0,8,2) for i in (0,1) for s in (0,1)]
    elif order=="snake":
        schedule=[(i,j) for j in range(8) for i in ((1,0) if j%2 else (0,1))]
    else:
        schedule=[(i,j) for j in range(8) for i in (0,1)]
    for i,j in schedule:
        fn=33+2*controls[j]
        out(f".insn r 0x0b,2,{fn},x{16+pair+i},x{4*i+j//2},x{x+j//4}")
