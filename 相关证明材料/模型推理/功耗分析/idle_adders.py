"""Check packed and full-width addition on XS operands, then count the idle registers."""
from cpu_measure import work,save
import struct

def segmented(a,b,split):
    s=((a&0xffff)|((not split)<<16)|((a>>16)<<17))+((b&0xffff)|((b>>16)<<17))
    return (s&65535)|((s>>17&65535)<<16)

def measure():
    stream=struct.Struct("<QII16b16b4I16x")
    data=(work/"fast/ahead6/ports.bin").read_bytes()
    for u in (0,1):
        last=[0]*8
        flips=[0]*8
        count=0
        for offset in range(u*80,len(data)-160,160):
            _,flags,op,*v=stream.unpack_from(data,offset)
            clk2=stream.unpack_from(data,offset+160)[1]
            if not (flags&8 and not flags&2 and clk2&2):continue
            w,x,a=v[:16],v[16:32],v[32:]
            if op==0x104:a=[0]*4
            j=(op&3)*4
            sums=[sum(w[4*k+i]*x[j+i] for i in range(4)) for k in range(4)]
            half=list(struct.unpack("<8H",struct.pack("<4I",*a)))
            for k in range(4):
                b=sums[k] & 0xffffffff
                if segmented(a[k],b,False)!=(a[k]+b)&0xffffffff:raise ValueError(k)
                pair=(sums[k]&65535)|((sums[(k+1)%4]&65535)<<16)
                p=segmented(a[k],pair,True)
                if (p&65535,p>>16)!=((half[2*k]+sums[k])&65535,(half[2*k+1]+sums[(k+1)%4])&65535):
                    raise ValueError(k)
            for k in range(8):
                value=(half[k]+(sums[k] if k<4 else 0))&65535
                flips[k]+=(last[k]^value).bit_count()
                last[k]=value
            count+=1
        yield dict(unit=u,issued=count,full_adds=4*count,split_adds=4*count,
                   all_halfword_bits=sum(flips),high_half_bits=sum(flips[4:]))
if __name__=="__main__":
    rows=list(measure())
    print(rows)
    save("control/idle-adders.csv",rows)
