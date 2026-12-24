from pathlib import Path
import csv
import re
import shutil
import sys
import tarfile

import zstandard

from whu import ROOT, open_connection, ssh


HERE = Path(__file__).resolve().parent
LOCAL = HERE.parent
REPO = Path(sys.argv[1])
ARCHIVE = REPO / "相关证明材料/本机资料"
RUNTIME = ARCHIVE / "本机归档/E/codex-gemwhu-07/kunshan-portable"
CASES = (
    ("greedy", "decode-target-cycles/programs", "decode-target-cycles/nemu-result", "f32_dot"),
    ("full-draft", "decode-target-cycles/programs", "decode-target-cycles/nemu-result", "f32_dot_spec"),
    ("fixed-shortlist", "decode-target-shortlist/programs", "decode-target-shortlist/nemu-result", "f32_dot_spec"),
    ("adaptive-shortlist", "adaptive-length/production-bos5", "adaptive-length/bos5-result", "f32_dot_spec"),
)


def row(path, column, value):
    with path.open(encoding="utf-8", newline="") as source:
        selected, = (line for line in csv.DictReader(source) if line[column] == value)
    return selected


def normalized(name):
    path = HERE / ("linux-" + name)
    path.write_text((HERE / name).read_text(encoding="utf-8-sig"), encoding="utf-8", newline="\n")
    return path


def package():
    path = HERE / "cases.csv"
    images = []
    with path.open("w", encoding="utf-8", newline="") as output:
        columns = ("variant", "image", "dump_address", "ok_pc", "nemu_instructions", "token_ids")
        writer = csv.writer(output)
        writer.writerow(columns)
        for name, programs, results, method in CASES:
            program = row(LOCAL / programs / "programs.csv", "name", method)
            ref = row(LOCAL / results / "execution.csv", "method", method)
            generated = (LOCAL / results / "generated.txt").read_text(encoding="utf-8")
            tokens = re.search(rf"^{method}\ntokens=([\d,]+)$", generated, re.M)[1]
            image = name + ".bin"
            writer.writerow((name, image, program["dump_address"], program["ok_pc"],
                             ref["nemu_instructions"], tokens))
            images.append((LOCAL / programs / program["image"], image))
    compressed = HERE / "inputs.tar.zst"
    with compressed.open("wb") as file, zstandard.ZstdCompressor(
        compression_params=zstandard.ZstdCompressionParameters.from_level(6, window_log=27, threads=4)
    ).stream_writer(file) as zstd, tarfile.open(fileobj=zstd, mode="w|") as tar:
        for src, name in [
            (RUNTIME / "emu", "emu"),
            (RUNTIME / "nemu.so", "nemu.so"),
            (path, path.name),
            (normalized("check.sbatch"), "check.sbatch"),
            *images,
        ]:
            tar.add(src, arcname=name, recursive=False)
    print(f"Package size: {compressed.stat().st_size:,} bytes", flush=True)
    return compressed


if __name__ == "__main__":
    compressed = package()
    status = ssh(f"umask 077; mkdir -p {ROOT}")
    if status:
        raise SystemExit(status)
    with open_connection(transfer=True) as client, client.open_sftp() as sftp:
        sftp.put(str(compressed), f"{ROOT}/{compressed.name}")
    raise SystemExit(ssh(
        f"set -eu; cd {ROOT}; "
        "zstd --long=27 -dc inputs.tar.zst | tar -xf -; chmod u+x emu; "
        "sbatch --parsable check.sbatch; squeue -u \"$USER\""
    ))
