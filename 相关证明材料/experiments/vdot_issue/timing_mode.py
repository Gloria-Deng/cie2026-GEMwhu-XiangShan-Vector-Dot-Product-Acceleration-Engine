#!/usr/bin/env python3
"""Repeat OpenSTA timing with selected mode inputs held constant."""

import argparse
from pathlib import Path
import re
import subprocess


def assignment(arg):
    port, sep, value = arg.partition("=")
    if not sep or value not in ("0", "1") or not re.fullmatch(r"[A-Za-z0-9_]+", port):
        raise argparse.ArgumentTypeError("expected port=0 or port=1")
    return port, value


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("target", type=Path)
    parser.add_argument("out", type=Path)
    parser.add_argument("pin", type=assignment, nargs="+")
    args = parser.parse_args()
    lines = (args.target / "timing.tcl").read_text().splitlines()
    insertion = next(i for i, line in enumerate(lines) if line.startswith("link_design ")) + 1
    lines[insertion:insertion] = [f"set_case_analysis {bit} [get_ports {name}]" for name, bit in args.pin]
    args.out.write_text("\n".join(lines) + "\n", encoding="utf-8")
    subprocess.run(["sta", "-exit", str(args.out)], check=True)


if __name__ == "__main__":
    main()
