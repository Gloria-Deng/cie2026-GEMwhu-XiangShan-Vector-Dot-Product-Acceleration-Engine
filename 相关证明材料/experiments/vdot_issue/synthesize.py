#!/usr/bin/env python3
"""Apply the existing Yosys/OpenSTA flow to the four arithmetic variants."""

import argparse
from importlib.util import module_from_spec, spec_from_file_location
from pathlib import Path
import sys


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("existing_flow", type=Path)
    parser.add_argument("rtl", type=Path)
    parser.add_argument("liberty", type=Path)
    parser.add_argument("sv2v", type=Path)
    parser.add_argument("out", type=Path)
    parser.add_argument("--bypass", action="store_true",
                        help="compare emitted BypassNetwork in original/ and wakeup/")
    args = parser.parse_args()
    sys.path.insert(0, str(args.existing_flow.parent))
    spec = spec_from_file_location("vdot_synth", args.existing_flow)
    flow = module_from_spec(spec)
    spec.loader.exec_module(flow)
    flow.ROOT = args.rtl.resolve()
    names = {
        "original": "VDotAccUnit", "baugh_wooley": "VDotIssueBaughWooley",
        "late": "VDotIssueLate", "late_feedback": "VDotIssueLateFeedback",
        "dual": "VDotIssuePair",
    }
    if args.bypass:
        flow.TARGETS = {}
        for name in ("original", "wakeup"):
            source = flow.ROOT / name
            helpers = sorted(source.glob("ImmExtractor*.sv")) + sorted(source.glob("UIntExtractor*.sv"))
            flow.TARGETS[name] = ("BypassNetwork", [source / "BypassNetwork.sv", *helpers])
    else:
        flow.TARGETS = {name: (top, [flow.ROOT / f"{name}.sv"]) for name, top in names.items()}
    sys.argv = [str(args.existing_flow), "--out", str(args.out), "--liberty", str(args.liberty),
                "--sv2v", str(args.sv2v), "--clock-ns", "10", "--timeout", "900",
                "--target", *flow.TARGETS]
    return flow.main()


if __name__ == "__main__":
    sys.exit(main())
