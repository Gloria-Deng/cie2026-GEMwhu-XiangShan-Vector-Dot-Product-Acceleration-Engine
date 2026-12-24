"""Build three independent NEMU variants with one intentional arithmetic error each."""

import argparse
import os
import subprocess
from pathlib import Path


EDITS = {
    "unsigned_weight": (
        "    acc += (uint32_t)((int64_t)a * (int64_t)b);",
        "    if (!accumulate) b = (uint8_t)b;\n"
        "    acc += (uint32_t)((int64_t)a * (int64_t)b);",
    ),
    "upper_preserved": (
        "  for (int i = 0; i < VLEN / 8; i++) {",
        "  for (int i = 0; accumulate && i < VLEN / 8; i++) {",
    ),
    "wrong_q4_half": (
        "      int index = ((uint8_t)b >> q4_shift) & 15;",
        "      int shift = q4_shift == 4 && !iq4 ? 0 : q4_shift;\n"
        "      int index = ((uint8_t)b >> shift) & 15;",
    ),
}


def build(source, output, jobs):
    output.mkdir(parents=True, exist_ok=True)
    for name, (normal, wrong) in EDITS.items():
        variant = output / name
        checkout = variant / "NEMU"
        checkout.mkdir(parents=True, exist_ok=True)
        subprocess.run(["rsync", "-a", "--exclude=/build/", "--exclude=/.git/",
                        f"{source}/", f"{checkout}/"], check=True)
        code = checkout / "src/isa/riscv64/instr/rvv/vcompute.h"
        content = code.read_text(encoding="utf-8")
        if content.count(normal) != 1:
            raise ValueError(f"{code}: cannot locate the original expression for {name}")
        code.write_text(content.replace(normal, wrong, 1), encoding="utf-8")
        env = {**os.environ, "NEMU_HOME": str(checkout)}
        with (variant / "build.txt").open("w", encoding="utf-8") as handle:
            subprocess.run(["make", "-C", str(checkout), f"-j{jobs}", "SHARE=1"],
                           stdout=handle, stderr=subprocess.STDOUT, env=env, check=True)
        link = variant / "riscv64-nemu-interpreter-so"
        link.unlink(missing_ok=True)
        link.symlink_to(checkout / "build/riscv64-nemu-interpreter-so")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=lambda value: Path(value).resolve())
    parser.add_argument("output", type=lambda value: Path(value).resolve())
    parser.add_argument("--jobs", type=int, default=int(os.environ.get("SLURM_CPUS_PER_TASK", 1)))
    args = parser.parse_args()
    build(args.source, args.output, args.jobs)
