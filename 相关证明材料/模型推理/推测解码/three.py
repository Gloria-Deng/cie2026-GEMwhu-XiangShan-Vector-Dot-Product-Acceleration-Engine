"""Re-read all six K and V arrays after each verified three-token workload in WSL."""
import csv, re
from check_kv import work, here, dump

def first(path):
    with path.open() as f:
        return next(csv.DictReader(f))

rows=[]
for name, hits in (("serial", 0), ("paired", 1)):
    directory = "three18-" + name
    result = work / (directory + "-verified")
    meta = first(work / directory / "programs.csv")
    run = first(result / "speculative.csv")
    tokens = (result / "generated.txt").read_text().splitlines()[1].split("=")[1]
    if tokens != "9038,2501,263" or (int(run["drafted"]), int(run["accepted"])) != (hits, hits):
        raise ValueError(name, tokens, run)
    data = b"".join(dump((directory,meta)))
    if name == "serial":
        reference = data
    elif data != reference:
        raise ValueError("KV differs")
    size = re.search(r"low=.* bytes=(\d+)", (result / "f32_dot.txt").read_text())[1]
    rows.append(dict(name=name, tokens=tokens, drafted=hits, accepted=hits,
                     instructions=run["nemu_instructions"], ram=meta["ram_bytes"], stack=size,
                     kv_bytes=len(data), ok_pc=meta["ok_pc"], bad_pc=meta["bad_pc"]))
with (here / "three.csv").open("w",newline="") as f:
    writer=csv.DictWriter(f,fieldnames=list(rows[0]))
    writer.writeheader()
    writer.writerows(rows)
