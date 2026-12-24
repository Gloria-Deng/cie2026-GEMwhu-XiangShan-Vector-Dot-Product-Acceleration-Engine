#!/usr/bin/env python3
"""Shorten expanded constant fills for the OpenSTA Verilog reader."""

from pathlib import Path
import re
import sys


source, output = map(Path, sys.argv[1:])
fill_literal = re.compile(r"\b(\d+)'[bB]([0xXzZ])\2{63,}(?!\w)")
with source.open() as raw, output.open("w") as normalized:
    for line in raw:
        if len(line) > 4000 and '"' not in line and "//" not in line:
            line = fill_literal.sub(lambda match: f"{match[1]}'b{match[2]}", line)
        normalized.write(line)
