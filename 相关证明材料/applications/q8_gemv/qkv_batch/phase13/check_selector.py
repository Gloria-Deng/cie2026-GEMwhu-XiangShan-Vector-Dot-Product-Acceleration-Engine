#!/usr/bin/env python3
"""Check the production Q8 selector against complete measured cohorts."""

import argparse
from pathlib import Path
import subprocess
from tempfile import TemporaryDirectory

from analyze import (ENUMS, METHODS, PROFILE_SHAPES, REUSE_CALLS,
                     paired_costs, read_timings, total_cycles, write_csv)


def scenarios(cases):
    states = [
        ("raw_only", 0, 0, 0, 0, 0),
        ("first", 1, 1, 0, 0, 0),
        ("prepared_cold", 2, 2, 0, 0, 1),
        ("prepared_hot", 2, 2, 1, 1, 1),
    ]
    states += [("reuse_hot" if hot else "reuse_cold", 1, 1, 0, hot, calls)
               for calls in REUSE_CALLS[1:] for hot in (0, 1)]
    for (workload, m, n, k), measured in sorted(cases.items()):
        if (workload, n, k) not in PROFILE_SHAPES:
            continue
        if any(method not in measured or not all(measured[method][:2]) for method in METHODS):
            continue
        for isa, label in enumerate(("rvv", "dot16", "dot16_outer4")):
            for state, rvv, outer4, hot, reuse_hot, calls in states:
                allowed = ["llvm_rvv"]
                if isa:
                    allowed.extend(("llvm_dot16", "dot16"))
                if rvv:
                    allowed.append("rvv_ready" if rvv == 2 else "rvv_first")
                if isa == 2:
                    allowed.append("outer4_ggml")
                    if outer4:
                        allowed.append("outer4_ready" if outer4 == 2 else "outer4_first")

                def cost(method, phase):
                    return measured[method][phase == "hot"]

                totals = {
                    method: total_cycles(cost, method,
                                         "hot" if hot and not method.endswith("_first") else "cold",
                                         max(1, calls), "hot" if reuse_hot else "ready")
                    for method in allowed
                }
                yield (workload, m, n, k, label, state, calls), (n, k, m, isa, rvv, outer4, hot, reuse_hot, calls), totals


def run_selector(projection, profile, cc, queries):
    methods = ", ".join(f'[{symbol}] = "{method}"' for symbol, method in zip(ENUMS, METHODS))
    source = f"""
#include <stdio.h>
#include "projection.h"

int main(void)
{{
    static qkv_rvv_block rvv_buffer;
    static q8_outer4_block outer4_buffer;
    static const q8_capability capabilities[] = {{Q8_RVV_ONLY, Q8_DOT16, Q8_DOT16_OUTER4}};
    static const char *const names[Q8_OUTER4_PACK + 1] = {{{methods}}};
    unsigned n, k, m, isa, rvv, outer4, hot, reuse_hot, calls;
    while (scanf("%u %u %u %u %u %u %u %u %u", &n, &k, &m, &isa, &rvv, &outer4,
                 &hot, &reuse_hot, &calls) == 9) {{
        q8_weight_state state = {{rvv ? &rvv_buffer : NULL, outer4 ? &outer4_buffer : NULL,
                                  rvv == 2, outer4 == 2, hot != 0, reuse_hot != 0}};
        q8_method selected = q8_choose_adaptive(n, k, m, capabilities[isa],
            rvv || outer4 ? &state : NULL, calls);
        puts(names[selected] ? names[selected] : "unexpected_method");
    }}
    return 0;
}}
"""
    with TemporaryDirectory() as temp:
        scratch = Path(temp)
        source_path = scratch / "choose.c"
        executable = scratch / "choose"
        source_path.write_text(source, encoding="ascii")
        (scratch / "phase_profile.h").write_bytes(profile.read_bytes())
        subprocess.run([cc, "-std=c11", "-O2", "-Wall", "-Wextra", "-Werror",
                        "-ffunction-sections", "-fdata-sections", "-Wl,--gc-sections", "-I", str(projection),
                        "-I", str(scratch), str(source_path), str(projection / "adaptive.c"),
                        "-o", str(executable)], check=True)
        command = "".join(" ".join(map(str, query)) + "\n" for query in queries)
        return subprocess.run([str(executable)], input=command, text=True, check=True,
                              stdout=subprocess.PIPE).stdout.splitlines()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("results", type=Path)
    parser.add_argument("--profile", type=Path, required=True)
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--cc", default="cc")
    args = parser.parse_args()
    measurements, _, _ = read_timings(args.results)
    plans = list(scenarios(paired_costs(measurements)))
    if not plans:
        parser.error("At least one complete QKV or FFN cohort is required")
    projection = Path(__file__).resolve().parents[4] / "llvm" / "projection"
    methods = run_selector(projection, args.profile.resolve(), args.cc, [query for _, query, _ in plans])
    if len(methods) != len(plans):
        raise RuntimeError("The selector returned a different number of results")

    rows = []
    for (key, _, totals), chosen in zip(plans, methods):
        best = min(totals, key=totals.get)
        cycles = totals.get(chosen)
        extra = cycles - totals[best] if cycles is not None else None
        rows.append((*key, best, chosen, totals[best], cycles, extra, "PASS" if extra == 0 else "FAIL"))
    write_csv(args.out,
              ("workload", "M", "N", "K", "isa", "state", "calls", "fastest", "selected",
               "fastest_cycles", "selected_cycles", "extra_cycles", "status"), rows)
    passed = sum(row[-1] == "PASS" for row in rows)
    print(f"Measured selection checks: {passed}/{len(rows)}")
    return 0 if passed == len(rows) else 1


if __name__ == "__main__":
    raise SystemExit(main())
