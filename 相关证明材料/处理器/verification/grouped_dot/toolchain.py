#!/usr/bin/env python3
"""Compare the seven masked and unmasked instructions across LLVM releases."""

import argparse
from pathlib import Path
import re
import subprocess

from install import FORMS
from program import encode


OLD = {"vdot4a": "vqdot", "vdot4au": "vqdotu",
       "vdot4asu": "vqdotsu", "vdot4aus": "vqdotus"}


def execute(args, *, ok=True):
    print("$", *args, flush=True)
    run = subprocess.run(args, text=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    print(run.stdout, end="", flush=True)
    if (run.returncode == 0) != ok:
        raise SystemExit(f"Unexpected exit code {run.returncode} from {args[0]}")
    return run.stdout


def check(tool_dir, out, old):
    mc = str(tool_dir / "llvm-mc")
    dump = str(tool_dir / "llvm-objdump")
    execute([mc, "--version"])
    execute([dump, "--version"])
    flag = "+experimental-zvqdotq" if old else "+experimental-zvdot4a8i"
    out.mkdir(parents=True, exist_ok=True)
    forms = []
    for op, form, _ in FORMS:
        for masked in (False, True):
            rhs = "v24" if form == "vv" else "a4"
            args = "v8, v16, " + rhs + (", v0.t" if masked else "")
            word = encode(op, form, 8, 16, 24 if form == "vv" else 14, masked)
            forms.append((f"{op}.{form} {args}", f"{OLD[op]}.{form} {args}", word))

    newest, previous, raw = (out / f"{kind}.s" for kind in ("0.7", "0.0.1", "machine-words"))
    newest.write_text("\n".join(new for new, _, _ in forms) + "\n", encoding="ascii")
    previous.write_text("\n".join(old_name for _, old_name, _ in forms) + "\n", encoding="ascii")
    raw.write_text("\n".join(f".insn 4, 0x{word:08x}" for _, _, word in forms) + "\n", encoding="ascii")
    base = [mc, "--triple=riscv64"]
    known, rejected = (previous, newest) if old else (newest, previous)
    execute(base + ["--mattr=" + flag, "--show-encoding", str(rejected)], ok=False)
    execute(base + ["--show-encoding", str(known)], ok=False)
    if old:
        execute(base + ["--mattr=+experimental-zvdot4a8i", "--show-encoding", str(newest)], ok=False)
    for source in (known, raw):
        obj = source.with_suffix(".o")
        options = ["--mattr=" + flag] if source == known else []
        execute(base + options + ["--filetype=obj", str(source), "-o", str(obj)])
        listing = execute([dump, "-d", "--mattr=" + flag, str(obj)])
        decoded = re.findall(r"^[ \t]*[0-9a-f]+:\s+([0-9a-f]{8})[ \t]+([^\r\n]+)",
                             listing, re.MULTILINE)
        words = [word for word, _ in decoded]
        expected = [f"{word:08x}" for _, _, word in forms]
        if words != expected:
            raise SystemExit(f"Machine words differ for {source}: {words}")
        instructions = [re.sub(r"\s+", "", assembly) for _, assembly in decoded]
        expected_names = [re.sub(r"\s+", "", old_name if old else new)
                          for new, old_name, _ in forms]
        if instructions != expected_names:
            raise SystemExit(f"Decoded instructions differ for {source}: {instructions}")
    print(f"LLVM_MACHINE_WORDS_PASS count={len(forms)}")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("tool_dir", type=Path)
    parser.add_argument("out", type=Path)
    parser.add_argument("--old", action="store_true")
    args = parser.parse_args()
    check(args.tool_dir.resolve(), args.out.resolve(), args.old)
