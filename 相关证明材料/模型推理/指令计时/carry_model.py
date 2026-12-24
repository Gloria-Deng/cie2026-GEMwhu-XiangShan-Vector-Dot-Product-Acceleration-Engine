"""Evaluate a 20-bit biased row-zero sum and an independent upper-half increment."""
from scalar_cost import source,fmt,struct,collections,time,csv,here
mask=2**32-1
lower=(1<<20)-1
def csa(a,b,c):
    return a^b^c,((a&b)|(a&c)|(b&c))<<1
def arithmetic(a,d,scalar,split):
    base=(a-((4 if scalar else 1)<<17))&mask
    row=[x+(1<<17) if i==0 or scalar else 0 for i,x in enumerate(d)]
    t=csa(*row[1:])
    first=csa(row[0],*t)
    l,r=csa(*first,base&lower)
    if split:
        m=(1<<split)-1
        low=(l&m)+(r&m)
        mid=(l>>split)+(r>>split)
        p=((mid+(low>>split))<<split)|(low&m)
    else:p=l+r
    hi=base>>20
    carry=p>>20
    if carry>1:raise ValueError(carry)
    total=(p&lower)|(((hi+carry)&4095)<<20)
    if total!=((a+sum(d if scalar else d[:1]))&mask):raise ValueError((a,d))
    return l,r,carry,hi,total
def run():
    start=time.perf_counter()
    counts=collections.defaultdict(collections.Counter)
    prev=[None,None]
    with source.open("rb") as f:
        while data:=f.read(160):
            for i in (0,1):
                d=fmt.unpack_from(data,80*i)
                p=prev[i];prev[i]=d
                if not(p and d[1]&2 and not p[1]&2 and p[1]&8 and not p[1]&4):continue
                w,x=struct.unpack("16b",p[3]),struct.unpack("16b",p[4])
                a=0 if p[2]&4 else int.from_bytes(p[5][:4],"little")
                group=p[2]&3
                for scalar in (False,True):
                    rows=[sum(w[4*j+k]*x[4*(j if scalar else group)+k] for k in range(4)) for j in range(4)]
                    for bits in (0,10):
                        l,r,carry,hi,total=arithmetic(a,rows,scalar,bits)
                        rec=counts["scalar replay" if scalar else "grouped",bits]
                        rec["checked"]+=1
                        rec["carry"]+=carry
                        rec["increment_wrap"]+=carry and hi==4095
                        rec["max_first_bits"]=max(rec["max_first_bits"],(l+r).bit_length())
                        rec["max_last_bits"]=max(rec["max_last_bits"],l.bit_length(),r.bit_length())
    elapsed=round(time.perf_counter()-start,3)
    rows=[dict(mode=k[0],split=k[1],**v,seconds=elapsed) for k,v in counts.items()]
    with (here/"carry-model.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)
    for row in rows:print(row)
if __name__=="__main__":run()
