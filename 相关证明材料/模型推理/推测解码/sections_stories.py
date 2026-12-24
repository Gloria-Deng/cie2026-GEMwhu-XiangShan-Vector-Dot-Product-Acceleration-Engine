"""Measure the three full generation programs on the same 32 prompts."""
from concurrent.futures import ThreadPoolExecutor
import csv,sys
import joint_stories as stories
import pair_replay as rv

def main():
    samples=rv.read(rv.here/"unseen.csv")
    rv.docs.update({r["document"]:r for r in samples})
    stories.history=stories.table("teacher")
    stage="merge2" if "--merge2" in sys.argv else "route" if "--route" in sys.argv else "sections"
    stories.modes={"sections":("s4pairs","v4serial","v4pairs"),
                   "route":("v4pairs","r4serial","r4pairs"),
                   "merge2":("r4pairs","m4serial","m4pairs")}[stage]
    rv.images={mode:rv.image(mode) for mode in stories.modes}
    path=rv.here/("unseen-"+stage+".csv")
    completed={r["document"] for r in rv.read(path) if r["mode"]==stories.modes[-1]} if path.exists() else set()
    with ThreadPoolExecutor(1 if stage=="merge2" else 2) as pool:
        for rows in pool.map(stories.run,[r["document"] for r in samples if r["document"] not in completed]):
            with path.open("a",newline="") as f:
                out=csv.DictWriter(f,rows[0])
                if not f.tell():out.writeheader()
                out.writerows(rows)
            print(rows[0]["document"],[r["instructions"] for r in rows],flush=True)

if __name__=="__main__":main()
