#!/usr/bin/env python3
"""Build a local arithmetic comparison from a copy of the shared VDot source."""

import argparse
from pathlib import Path
import shutil
import subprocess

from configure import replace


EXPERIMENT = Path(__file__).resolve().parent


def prepare(source, out):
    project = out / "chisel"
    shutil.copytree(source, project, ignore=shutil.ignore_patterns("out", ".git", ".bsp"))
    package = project / "vdot/src/vdot"
    original = (package / "VDotAccUnit.scala").read_text(encoding="utf-8")
    baugh = replace(original, "    enabledA * b(index)", "    BaughWooley8.product(enabledA, b(index))")
    (package / "VDotIssueBaughWooley.scala").write_text(
        replace(baugh, "class VDotAccUnit(", "class VDotIssueBaughWooley(")
        .replace("object TernaryProduct extends Enumeration {\n  val Multiply, Bypass = Value\n}\n", ""),
        encoding="utf-8",
    )
    (package / "VDotIssueLate.scala").write_text(late_arithmetic(original), encoding="utf-8")
    for name in ("BaughWooley8.scala", "VDotIssueMain.scala"):
        shutil.copyfile(EXPERIMENT / name, package / name)
    return project


def late_arithmetic(original):
    late = replace(original, "class VDotAccUnit(", "class VDotIssueLate(")
    late = late.replace("object TernaryProduct extends Enumeration {\n  val Multiply, Bypass = Value\n}\n", "")
    late = replace(late, "    val vd = Output", """    val lateOldVd = Flipped(Valid(UInt(32.W)))
    val vd = Output""")
    late = replace(
        late,
        "  // Apply the opposite constant to the old destination before the pipeline register.\n"
        "  private val initialAddend = if (carrySaveReduction) addend - (1 << 19).U else addend\n"
        "  private val addendS1 = RegEnable(initialAddend, io.fire)",
        "  private val addendS1 = RegEnable(addend, io.fire)\n"
        "  private val accumulateS1 = RegEnable(io.accumulate, io.fire)",
    )
    late = replace(
        late, "    reduceCarries(biasedPairs).map(_.pad(32))",
        "    val correction = ((BigInt(1) << 32) - (BigInt(1) << 19)).U(32.W)\n"
        "    reduceCarries(biasedPairs.map(_.pad(32)) :+ correction)",
    )
    late = replace(
        late, "  private val compressed = compress(sums(0), sums(1), addendS1)",
        "  private val finalAddend = Mux(accumulateS1 && io.lateOldVd.valid, io.lateOldVd.bits, addendS1)\n"
        "  private val compressed = compress(sums(0), sums(1), finalAddend)",
    )
    return late


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("chisel", type=Path)
    parser.add_argument("out", type=Path)
    args = parser.parse_args()
    out = args.out.resolve()
    out.mkdir(parents=True, exist_ok=True)
    project = prepare(args.chisel, out)
    subprocess.run(
        ["mill", "-i", "-Djvm-xmx=4G", "vdot.runMain", "vdot.VDotIssueMain", str(out)],
        cwd=project, check=True,
    )


if __name__ == "__main__":
    main()
