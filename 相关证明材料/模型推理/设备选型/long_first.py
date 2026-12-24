from concurrent.futures import ThreadPoolExecutor,as_completed
from planner import continuations,read,here
import first,csv,tempfile
file=here/"long-first.csv"
done={(r["case"],r["kind"]) for r in read(file)} if file.exists() else set()
with tempfile.TemporaryDirectory() as d,ThreadPoolExecutor(2) as pool:
    first.runner=first.build(d)
    pending=[]
    for doc in read(here.parent/"18/copy-stories.csv"):
        for row in continuations(doc["document"]):
            if (row["case"],row["kind"]) not in done:
                pending.append(pool.submit(first.measure,row))
    with file.open("a",newline="") as f:
        for task in as_completed(pending):
            r=task.result()
            w=csv.DictWriter(f,fieldnames=r)
            if not f.tell():w.writeheader()
            w.writerow(r)
            f.flush()
            print(r,flush=True)
