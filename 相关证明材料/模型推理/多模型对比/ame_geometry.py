"""Calculation from the AME Q8_0 kernel and its unpadded input contract. No cycle prediction."""
import math,csv
from pathlib import Path

def ame_shape(rows,n,k,*,valid=False,m8=0,k8=0,n32=0,force64=False):
    if not valid or k%32 or min(rows,n,m8,n32)<64 or k8<64:return None
    tile=128 if not force64 and min(rows,n,m8,n32)>=128 else 64
    mr,nr=math.ceil(rows/tile),math.ceil(n/tile)
    tasks=mr*nr*(k//32)
    slots=tasks*tile*tile*64
    return dict(rows=rows,n=n,k=k,tile=tile,calls=tasks,mat_slots=slots,useful=rows*n*k,
        used_pct=round(100*rows*n*k/slots,5),workspace_B=64+2*tile*64+tile**2*4,acc_array_B=128**2*4,
        quantized_blocks=mr*n*(k//32),distinct_blocks=n*(k//32),source_weight_codes=rows*k*nr,
        written_A_codes=tasks*tile*32)
def main():
    rows=[]
    for n in (64,80,96,128,160,192,256):
        for force in ([False,True] if n>=128 else [False]):
            rows.append(ame_shape(288,n,768,valid=True,m8=128,k8=64,n32=128,force64=force))
    with Path(__file__).with_name("ame-shapes.csv").open("w",newline="") as out:
        t=csv.DictWriter(out,fieldnames=rows[0])
        t.writeheader();t.writerows(rows)
if __name__=="__main__":main()
