import concurrent.futures as cf
import json
import pathlib
import subprocess

root = pathlib.Path("E:/cie-task10")
out = root / "RISCV"
out.mkdir(exist_ok=True)
entries = [e for e in json.loads((root / "llvm-api.json").read_text(encoding="utf-8")) if e["name"].endswith(".td")]
def download(entry):
    subprocess.run(["curl.exe", "-fsSL", "--retry", "2", "--max-time", "12",
                    "-o", str(out / entry["name"]), entry["download_url"]], check=True)
with cf.ThreadPoolExecutor(max_workers=12) as pool:
    for _ in pool.map(download, entries):
        pass
print(len(entries))
