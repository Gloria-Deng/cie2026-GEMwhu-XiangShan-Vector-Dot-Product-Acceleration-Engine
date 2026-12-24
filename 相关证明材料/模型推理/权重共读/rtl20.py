import measure as m
import csv,os,sys
hint="--ahead6" in sys.argv
packed="--packed" in sys.argv
story=packed or hint or "--story124" in sys.argv
name,pos=("story65","124") if story else ("bos16","1")
work=m.out/("packed124" if packed else "hint124" if hint else "rtl124" if story else "rtl20")
work.mkdir(exist_ok=True)
os.chdir(work)
i,r=next((i,r) for i,r in enumerate(m.read(m.src.parent/"17/positions.csv")) if (r["case"],r["context"])==(name,pos))
r.update(winner=r["full_id"],score_bits=r["full_bits"],kept="1")
raw=(m.prev/"inputs.bin").read_bytes()[i*306:(i+1)*306]
case=((name,"single",pos),[r],raw)
with (m.src/("packed124.csv" if packed else "hint124.csv" if hint else "story124.csv" if story else "bos20.csv")).open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("method case policy start width kept instructions stack union tokens score_bits ok_pc bad_pc".split())
    for name in (("packed",) if packed else ("full",) if hint else ("full","segment")):
        groups=8000 if name=="full" else len(r["groups"].split())
        sym=m.build(name,True,(r["winner"],r["score_bits"],groups),ahead=6 if hint else 0,
                    offset=packed,preload=packed,compact=packed)
        w.writerow([*m.target(name,case,sym),sym["done20"],sym["bad20"]])
