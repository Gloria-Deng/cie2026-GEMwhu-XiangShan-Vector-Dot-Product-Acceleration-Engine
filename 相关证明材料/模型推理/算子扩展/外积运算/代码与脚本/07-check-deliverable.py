import csv
from pathlib import Path
import re
from urllib.parse import unquote

root = Path.cwd()
outer = root / "相关证明材料/applications/q8_gemv/qkv_batch/outer4"
task = root / "技术文档/优化提示词/07_十六路可重构点积与四乘四外积.md"
summary = outer / "results/qkv-measured-summary"
cases = [(864, 288, range(1, 17)), (768, 288, (1, 4, 8, 16)), (19, 65, (1, 3, 4, 5, 16))]
with (summary / "cycles.csv").open(encoding="utf-8-sig", newline="") as stream:
    rows = {(int(record["rows"]), int(record["columns"]), int(record["tokens"]), record["method"]): record
            for record in csv.DictReader(stream)}
methods = ("dot16", "rvv_first", "rvv_ready", "outer4_first", "outer4_ggml", "outer4_ready")
mismatches = []
missing = []
for shape_rows, columns, sizes in cases:
    for tokens in sizes:
        for method in methods:
            identity = shape_rows, columns, tokens, method
            row = rows.get(identity)
            if row is None:
                missing.append(identity)
                continue
            passes = 1 if method.endswith("_first") else 2
            want = passes * shape_rows * tokens
            terminal = "0x800000e0" if passes == 1 else "0x80000114"
            if int(row["matched_fp32"]) != want or row["terminal_pc"] != terminal:
                mismatches.append(identity)
for path in (outer / "README.md", task):
    for url in re.findall(r"\]\(([^)\s]+)\)", path.read_text(encoding="utf-8-sig")):
        if re.match(r"\w+://", url):
            continue
        name, _, heading = url.partition("#")
        dest = path.parent / unquote(name) if name else path
        if not dest.exists():
            print(f"LINK {path.name}: {name}")
        elif heading and dest.suffix == ".md":
            headings = re.findall(r"^#{1,6}\s+(.+)$", dest.read_text(encoding="utf-8-sig"), re.M)
            fragments = [re.sub(r"[^\w\- ]", "", label.lower().strip()).replace(" ", "-")
                         for label in headings]
            if unquote(heading) not in fragments:
                print(f"ANCHOR {path.name}: {url}")
print(f"{150 - len(missing)} of 150 primary timing measurements")
print("missing", missing)
print("FP32 mismatches or abnormal terminal PCs", mismatches)
qkv = sum(int(x["matched_fp32"]) for (r, k, tokens, method), x in rows.items()
          if r == 864 and tokens and method.startswith("outer4_"))
print("QKV 4×4 exact FP32", qkv)