"""Check conversions across simultaneous queries on the actual Q4 projections."""
from prefix_layer import model,work,here
from eight import save
import csv,os
os.chdir(work)
for wide in (True,False):
    kind="sixteen" if wide else "eight"
    direct=next(csv.DictReader((here/(kind+"-layer.csv")).open()))
    rows=[direct]
    for batch in (4,2):
        row=model(14,False,batch,True,True,True,True,wide,True)
        rows.append(row)
        print(row["name"],row["instructions"],flush=True)
        save(here/(kind+"m-layer.csv"),sorted(rows,key=lambda r:int(r["lanes"])))
