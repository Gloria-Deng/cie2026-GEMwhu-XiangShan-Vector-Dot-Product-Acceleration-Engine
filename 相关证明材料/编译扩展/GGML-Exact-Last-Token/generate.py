"""Run a prompt and optionally compare the chosen words and scores with the full output head."""
import argparse
import csv
import os
from pathlib import Path
import shlex
import subprocess
import sys


def generate(args, mode):
    env = dict(os.environ, GEMWHU_BLOCK_INDEX=str(args.index.resolve()))
    if args.check:
        env["GEMWHU_REPORT_TOP"] = "1"
    executable = args.build.resolve() / (args.family + "-top")
    program = [*shlex.split(args.runner), executable, args.model]
    if mode == "dual" and not args.index.exists():
        print("Building a centered four-bit index", file=sys.stderr)
        subprocess.run([*program, "pack", "center4"], env=env, check=True)
    process = subprocess.run([*program, mode, str(args.k), str(args.steps), str(args.temperature),
                              str(args.seed), args.prompt], env=env, check=True, capture_output=True)
    text, ids = process.stdout.rstrip(b"\n").rsplit(b"\n", 1)
    answer = text.decode("utf8", errors="replace")
    if args.family == "qwen":
        answer = answer.removeprefix(args.prompt)
    ranks = []
    for line in process.stderr.splitlines():
        if line.startswith(b"TOP "):
            _, vocab, exact, *words = line.decode("ascii").split()
            ranks.append((int(vocab), int(exact), words))
    return answer, [int(t) for t in ids.split()], ranks


def compare(args, ids, filtered, full):
    if not filtered and not full:
        if args.scores:
            raise ValueError("Rebuild the model executable to export ranked scores")
        return
    table = []
    for step, (token, chosen, original) in enumerate(zip(ids, filtered, full, strict=True), 1):
        vocab, exact, words = chosen
        if original != (vocab, vocab, words) or len(words) != args.k:
            raise ValueError(f"Top-{args.k} mismatch at step {step}: {chosen} / {original}")
        table.append(dict(step=step, token=token, vocabulary=vocab, exact=exact, top=" ".join(words)))
    print(f"Matched {args.k*len(ids)} ranked tokens and FP32 scores. "
          f"Rescored {sum(r['exact'] for r in table)} of {sum(r['vocabulary'] for r in table)} rows.",
          file=sys.stderr)
    if args.scores:
        with args.scores.open("w", encoding="utf8", newline="") as f:
            writer = csv.DictWriter(f, fieldnames=table[0].keys())
            writer.writeheader()
            writer.writerows(table)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("family", choices=["openelm", "qwen"])
    parser.add_argument("model", type=Path)
    parser.add_argument("prompt")
    parser.add_argument("--build", type=Path, default=Path("out"))
    parser.add_argument("--runner", default="", help="optional command before the executable, e.g. qemu-riscv64 with its options")
    parser.add_argument("--index", type=Path)
    parser.add_argument("--k", type=int, default=1)
    parser.add_argument("--steps", type=int, default=16)
    parser.add_argument("--temperature", type=float, default=.8)
    parser.add_argument("--seed", type=int, default=49152)
    parser.add_argument("--check", action="store_true", help="compare the full output head, ranked scores, tokens and text")
    parser.add_argument("--scores", type=Path, help="compare and save the ranked tokens and FP32 bit patterns at every step")
    parser.add_argument("--tokens", action="store_true")
    parser.add_argument("--plain", action="store_true", help="only use the original output head")
    args = parser.parse_args()
    if args.scores:
        if args.plain:
            parser.error("--scores needs both output heads")
        args.check = True
    if not args.index:
        args.index = args.build / (args.family + "-center4.idx")
    try:
        answer, ids, filtered = generate(args, "plain" if args.plain else "dual")
        if args.check and not args.plain:
            reference, original, full = generate(args, "plain")
            if original != ids or answer != reference:
                raise ValueError((original, ids))
            compare(args, ids, filtered, full)
            print(f"Matched {len(ids)} output tokens", file=sys.stderr)
    except subprocess.CalledProcessError as e:
        if e.stderr:
            sys.stderr.buffer.write(e.stderr)
        raise SystemExit(e.returncode)
    print(answer)
    if args.tokens:
        print(" ".join(str(t) for t in ids))


if __name__ == "__main__":
    main()
