#!/usr/bin/env python3
"""Time the result-register recurrence of the synthesized feedback variant."""

import argparse
import json
from pathlib import Path
import subprocess


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("target", type=Path, help="synthesis output for late_feedback")
    args = parser.parse_args()
    target = args.target.resolve()
    module = json.loads((target / "mapped.json").read_text())["modules"]["VDotIssueLateFeedback"]
    result = set(module["ports"]["io_vd"]["bits"][:32])
    registers = [name for name, cell in module["cells"].items()
                 if cell["type"].startswith("DFF") and result.intersection(cell["connections"]["Q"])]
    q_pins = " ".join(f"{name}/Q" for name in registers)
    d_pins = " ".join(f"{name}/D" for name in registers)
    setup = (target / "timing.tcl").read_text().split("puts {TIMING_SECTION overall}", 1)[0]
    script = target / "feedback.tcl"
    script.write_text(
        setup + f"report_checks -path_delay max -group_path_count 5 -format full_clock_expanded "
        f"-digits 4 -from [get_pins {{{q_pins}}}] -to [get_pins {{{d_pins}}}]\nexit\n",
        encoding="utf-8",
    )
    subprocess.run(["sta", "-exit", str(script)], check=True)


if __name__ == "__main__":
    main()
