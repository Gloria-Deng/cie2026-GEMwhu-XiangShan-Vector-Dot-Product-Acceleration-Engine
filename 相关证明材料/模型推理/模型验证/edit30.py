"""Compare the five actual interactive edits for the three execution choices."""
import csv
import re
from pathlib import Path

here = Path(__file__).resolve().parent

def edits(mode):
    lines=(here/f"edit30-{mode}.txt").read_text(encoding="utf8").splitlines()
    model,ram= re.search(r"已载入 (\S+) 目标内存 (\d+)",lines[0]).groups()
    for i in range(5):
        text,answer,cost=lines[1+3*i:4+3*i]
        ids,rows=re.fullmatch(r"输出词号 (.+) 首词精算行 (\d+)",answer).groups()
        size,reused,first,total=map(int,re.fullmatch(r"输入位置 (\d+) 复用 (\d+) 首词指令 (\d+) 总指令 (\d+)",cost).groups())
        yield dict(mode=mode,model=model,ram=ram,edit=i+1,prompt=size,reused=reused,first=first,
                   total=total,recomputed=size-reused,refined=rows,ids=ids,answer=text)

def compare(wide=False,corrected=False):
    wide=wide or corrected
    prefix='v19-' if corrected else '384-' if wide else ''
    paths={m:list(edits(prefix+m if m!='direct' else m)) for m in ('fresh','share','direct')}
    for run in zip(*paths.values(),strict=True):
        if (len({(r['answer'],r['ids'],r['prompt']) for r in run})!=1 or
            len({r['refined'] for r in (run[:2] if wide else run)})!=1):
            raise ValueError(run)
    for m,rows in paths.items():
        first,total=[sum(r[k] for r in rows) for k in ("first","total")]
        print(m,first,total,[r["reused"] for r in rows])
        if m!="share":
            print("saving with shared",100*(1-sum(r["total"] for r in paths["share"])/total))
    with (here/('edit30-v19.csv' if corrected else 'edit30-384.csv' if wide else 'edit30.csv')).open("w",newline="",encoding="utf8") as f:
        w=csv.DictWriter(f,fieldnames=paths["share"][0])
        w.writeheader()
        for rows in paths.values():w.writerows(rows)

if __name__=='__main__':
    import sys
    compare('--384' in sys.argv,'--v19' in sys.argv)
