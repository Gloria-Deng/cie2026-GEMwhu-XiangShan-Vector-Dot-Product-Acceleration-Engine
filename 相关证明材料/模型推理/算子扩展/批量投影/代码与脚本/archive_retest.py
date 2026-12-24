from pathlib import Path
import csv
import gzip
import io
import os
import re
import sys
import tarfile

scratch = Path(__file__).resolve().parent
root = Path(os.environ["GEMWHU_QKV_PATH"])
out = root / "scale_retest_20261125"
sys.path.insert(0, str(root))
from bench import valid_execution

with (scratch / "retiming-picks.csv").open(newline="") as source:
    picks = sorted(csv.DictReader(source), key=lambda row: int(row["case"]))
methods = {1: ("rvv_outer_03", "rvv_outer", 3), 2: ("dot16_03", "dot16", 3),
           3: ("rvv_outer_04", "rvv_outer", 4), 4: ("dot16_04", "dot16", 4)}
if [int(row["case"]) for row in picks] != list(methods):
    raise SystemExit("The scale-table RTL retest has not completed all four runs.")
with tarfile.open(scratch / "complete-scales-kunshan.tar.gz") as source:
    manifest_bytes = source.extractfile("scale-complete-timed/programs.csv").read()
    inputs_source = source.extractfile("scale-complete-timed/inputs_source.txt").read()
manifest = {row["name"]: row for row in csv.DictReader(io.StringIO(manifest_bytes.decode()))}

measurements = {}
logs = {}
for pick in picks:
    name, method, tokens = methods[int(pick["case"])]
    if (pick["name"] != name or pick["state"] != "COMPLETED" or pick["exit"] != "0:0"):
        raise SystemExit(f"Unsuccessful array task: {pick['job']}")
    with tarfile.open(scratch / pick["archive"]) as source:
        row_bytes = source.extractfile(f"{name}.csv").read()
        raw = source.extractfile(f"{name}.txt").read()
    row, = csv.DictReader(io.StringIO(row_bytes.decode()))
    expected_stop = int(manifest[name]["ok_pc"], 16)
    report = raw.decode("utf-8", errors="replace")
    valid, stop = valid_execution(report, 0, expected_stop, terminal="HIT GOOD TRAP")
    cycles_in_report = re.findall(r"QKV_CYCLES=(\d+)", report)
    if (not valid or stop != expected_stop or int(row["terminal_pc"], 16) != expected_stop
            or row["method"] != method or int(row["tokens"]) != tokens
            or int(row["matched_fp32"]) != 864 * tokens or cycles_in_report != [row["cycles"]]):
        raise SystemExit(f"The array result does not match the full RTL output: {name}")
    measurements[(tokens, method)] = int(row["cycles"])
    logs[name] = (row_bytes, gzip.compress(raw, mtime=0))

with (root / "measured_128868695" / "cycles.csv").open(newline="") as source:
    original = {int(row["tokens"]): row for row in csv.DictReader(source)}
(out / "raw").mkdir(parents=True, exist_ok=True)
for name, (report, raw_gz) in logs.items():
    (out / "raw" / f"{name}.csv").write_bytes(report)
    (out / "raw" / f"{name}.txt.gz").write_bytes(raw_gz)
(out / "inputs_source.txt").write_bytes(inputs_source)
fields = ["job", "site", "name", "state", "start", "elapsed", "exit", "node"]
with (out / "slurm_cases.csv").open("w", newline="", encoding="utf-8") as output:
    writer = csv.DictWriter(output, fieldnames=fields, extrasaction="ignore")
    writer.writeheader()
    writer.writerows(picks)
with (out / "cycles.csv").open("w", newline="", encoding="utf-8") as output:
    writer = csv.writer(output)
    writer.writerow(["tokens", "method", "cycles", "previous_cycles", "difference_cycles", "matched_fp32"])
    for tokens, method in measurements:
        actual = measurements[(tokens, method)]
        previous = int(original[tokens][f"{method}_cycles"])
        writer.writerow([tokens, method, actual, previous, actual - previous, 864 * tokens])
print((out / "cycles.csv").read_text(encoding="utf-8"))
