"""Count the partial-product transitions in an unused radix-4 bank on real XS operands."""
import struct
from cpu_measure import work,save

def product_parts(code):
    w=code^8
    low=(w>>1)&1
    high=w>>3
    bottom=-low
    top=-high
    assert bottom+4*top+low+4*high==0
    return (bottom&511)|((top&511)<<9)|(low<<18)|(high<<19)

def count(tag):
    last=[None,None]
    raw=[0,0];sign=[0,0];changes=[0,0];dual=[0,0]
    record=struct.Struct("<QII16s48x")
    with (work/"fast"/tag/"ports.bin").open("rb") as f:
        for j,(phase,flags,op,weight) in enumerate(record.iter_unpack(f.read())):
            u=j%2
            if op in (0x113,0x114):dual[u]+=1
            value=int.from_bytes(weight,"little")
            if last[u] is not None:
                diff=last[u]^value
                raw[u]+=diff.bit_count()
                sign[u]+=(diff&int("aa"*16,16)).bit_count()
                changes[u]+=bool(diff)
            last[u]=value
    for i in range(2):
        yield dict(tag=tag,unit=i,phases=phase+1,dual_phases=dual[i],weight_changes=changes[i],
                   input_bits=raw[i],digit_sign=sign[i],partial_bits=9*sign[i],correction_bits=sign[i])

if __name__=="__main__":
    for a in range(16):
        for b in range(16):
            d=(a^b)&10
            assert (product_parts(a)^product_parts(b)).bit_count()==10*d.bit_count()
            assert product_parts((a&5)|8)==0
    result=list(count("ahead6"))
    if any(r["dual_phases"] for r in result):raise ValueError(result)
    save("control/idle-digits.csv",result)
    for r in result:print(r)
