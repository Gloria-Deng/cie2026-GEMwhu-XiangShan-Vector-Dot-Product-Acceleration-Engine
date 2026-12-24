"""Arithmetic and switching for a row-zero accumulator shared by scalar and vector reductions."""
from scalar_cost import source,fmt,struct,collections,time,csv,here
def run():
    active=0
    least,greatest=0,0
    mask=2**32-1
    counts=collections.Counter()
    for dot in range(-131072,131072):
        if ((dot&262143)^131072)-131072!=dot:raise ValueError(dot)
    accum=[None,None]
    with source.open("rb") as f:
        prev=[None,None]
        while data:=f.read(160):
            for i in (0,1):
                d=fmt.unpack_from(data,80*i)
                p=prev[i];prev[i]=d
                if not (p and d[1]&2 and not p[1]&2 and p[1]&8 and not p[1]&4):continue
                w,x=struct.unpack("16b",p[3]),struct.unpack("16b",p[4])
                a=0 if p[2]&4 else int.from_bytes(p[5][:4],"little")
                group=p[2]&3
                row=[sum(w[4*j+k]*x[4*group+k] for k in range(4)) for j in range(4)]
                least=min(least,*row);greatest=max(greatest,*row)
                def reduced(v,scalar):
                    extra=sum(((r&262143)^131072) for r in v[1:]) if scalar else 0
                    base=a-393216 if scalar else a
                    return (v[0]+base+extra)&mask
                full=[sum(w[4*j+k]*x[4*j+k] for k in range(4)) for j in range(4)]
                for v in [row,full,full[:2]+[0,0]]:
                    if reduced(v,True)!=(sum(v)+a)&mask:raise ValueError(p[0])
                if reduced(row,False)!=(a+row[0])&mask:raise ValueError("four rows")
                registers=dict(scalar_base=(a-524288)&mask,scalar_out=(a+sum(row))&mask,old0=a,out0=reduced(row,False))
                if accum[i]:
                    for k,v in registers.items():counts[k]+=(v^accum[i][k]).bit_count()
                accum[i]=registers
                active+=1
    return dict(issues=active,scalar_compared=3*active,grouped_compared=active,min_dot=least,max_dot=greatest,**counts)
if __name__=="__main__":
    start=time.monotonic()
    r=run();r["seconds"]=round(time.monotonic()-start,3)
    with (here/"fold-cost.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=r);w.writeheader();w.writerow(r)
    print(r)
