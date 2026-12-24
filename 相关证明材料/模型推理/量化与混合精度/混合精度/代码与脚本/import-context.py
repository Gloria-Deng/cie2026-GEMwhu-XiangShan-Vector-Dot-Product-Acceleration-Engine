import csv
import gzip
import io
import re
import sys
import tarfile
from pathlib import Path

archive = Path(sys.argv[1])
model, context, job = sys.argv[2:]
root = Path("相关证明材料/applications/mixed_precision/results")
with (root / "deployment/fixed-context-reference.csv").open(encoding="utf-8", newline="") as ref:
    expected = next(row for row in csv.DictReader(ref) if
                    (row["model"], row["context"]) == (model, context))
folder = root / "rtl/fixed-context" / context / model
with tarfile.open(archive) as source:
    files = {}
    for name in ("timing.csv", "simulator.txt.gz", "execution.csv", "input-comparison.csv", "expected-token.txt"):
        with source.extractfile(name) as remote:
            files[name] = remote.read()
data = dict(csv.reader(io.StringIO(files["timing.csv"].decode("ascii"))))
execution, = csv.DictReader(io.StringIO(files["execution.csv"].decode("utf-8")))
comparison, = csv.DictReader(io.StringIO(files["input-comparison.csv"].decode("utf-8")))
console = gzip.decompress(files["simulator.txt.gz"]).decode("utf-8", errors="replace")
assert "Difftest enabled." in console and re.search(rf"HIT GOOD TRAP at pc = {execution['ok']}", console)
assert (data["context"], data["input"], data["top1"]) == (context, expected["input_token"], expected["next_token"])
assert files["expected-token.txt"].strip().decode("ascii") == expected["next_token"]
assert (comparison["tensor_matches"], comparison["layer_route_matches"]) == ("57", "42")
assert execution["prompt"] == comparison["prompt"] and len(execution["prompt"].split(",")) == int(context)
assert int(data["cycles"]) > sum(int(data[phase]) for phase in ("embed", "square", "up", "down", "vocab"))
folder.mkdir(parents=True, exist_ok=True)
for name, content in files.items():
    (folder / name).write_bytes(content)
print(f"{job} {model} context={context} cycles={data['cycles']} input={data['input']} top1={data['top1']}")
