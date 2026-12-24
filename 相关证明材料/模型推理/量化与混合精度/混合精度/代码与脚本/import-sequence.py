import csv
import gzip
import io
import re
import sys
import tarfile
from pathlib import Path

archive = Path(sys.argv[1])
model, job = sys.argv[2:]
root = Path("相关证明材料/applications/mixed_precision/results")
with (root / "deployment/fixed-prefix-reference.csv").open(encoding="utf-8", newline="") as ref:
    expected = [row for row in csv.DictReader(ref) if row["model"] == model]
with tarfile.open(archive) as source:
    files = {}
    for name in ("timing.csv", "simulator.txt.gz", "execution.csv", "input-comparison.csv"):
        with source.extractfile(name) as remote:
            files[name] = remote.read()
execution, = csv.DictReader(io.StringIO(files["execution.csv"].decode("utf-8")))
comparison, = csv.DictReader(io.StringIO(files["input-comparison.csv"].decode("utf-8")))
data = []
for name, value in csv.reader(io.StringIO(files["timing.csv"].decode("ascii"))):
    if name == "context":
        data.append({})
    data[-1][name] = value
console = gzip.decompress(files["simulator.txt.gz"]).decode("utf-8", errors="replace")
assert "Difftest enabled." in console and re.search(rf"HIT GOOD TRAP at pc = {execution['ok']}", console)
assert (comparison["tensor_matches"], comparison["layer_route_matches"]) == ("57", "42")
assert execution["prompt"] == comparison["prompt"] == "1,9038,2501"
assert len(data) == len(expected) == 3
for row, ref in zip(data, expected):
    assert (row["context"], row["input"], row["top1"]) == (ref["context"], ref["input_token"], ref["next_token"])
    assert int(row["cycles"]) > sum(int(row[name]) for name in ("embed", "square", "up", "down", "vocab"))
folder = root / "rtl/fixed-decode" / model
folder.mkdir(parents=True, exist_ok=True)
for name, content in files.items():
    (folder / name).write_bytes(content)
print(f"{job} {model} phases: "+", ".join(f"{step['context']}: {step['cycles']}" for step in data))
