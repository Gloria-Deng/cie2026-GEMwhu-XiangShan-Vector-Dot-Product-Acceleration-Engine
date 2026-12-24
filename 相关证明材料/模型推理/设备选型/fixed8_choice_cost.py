"""Measure the cost of choosing by NEMU instructions for the deployment examples."""
import argparse
import csv
from statistics import mean

from check_deploy import requests
from planner import here, rank, read

output = here / "fixed8-deploy-cost.csv"


def compare():
    seen = set()
    for candidates, isa, ram, size, context, _ in requests():
        case = candidates[0]["case"]
        key = case, isa, ram, size, context
        if case not in ("word1", "once") or key in seen:
            continue
        seen.add(key)
        args = candidates, isa, ram, size, .075, context
        available = rank(*args, "total")[0]
        timed = rank(*args, "cycles")[0]
        measured = {r["kind"] for r in available if r["cycles"]}
        if measured != {r["kind"] for r in timed}:
            raise ValueError(key, "两种排序的可用程序不同")
        by_count = available[0] if available else {}
        by_time = timed[0] if timed else {}
        row = dict(case=case, isa=isa, ram=ram, gguf_limit=size or "", context=context,
                   available=len(available), timed=len(timed), by_instructions=by_count.get("kind", ""),
                   instruction_choice_cycles=by_count.get("cycles", ""), by_cycles=by_time.get("kind", ""),
                   best_cycles=by_time.get("cycles", ""), extra_cycles="", extra_pct="")
        if available and len(available) == len(timed):
            best = min(int(r["cycles"]) for r in available)
            if int(by_time["cycles"]) != best:
                raise ValueError(key, "按周期选择的结果与直接比较不符")
            extra = int(by_count["cycles"]) - best
            row.update(extra_cycles=extra, extra_pct=f"{100*extra/best:.6f}")
        yield row


def verify(write=False):
    results = list(compare())
    if write:
        with output.open("w", encoding="utf8", newline="") as fp:
            writer = csv.DictWriter(fp, results[0])
            writer.writeheader()
            writer.writerows(results)
    else:
        for expected, record in zip(results, read(output), strict=True):
            if {k: str(v) for k, v in expected.items()} != record:
                raise ValueError(output, expected)
    done = [r for r in results if r["extra_cycles"] != ""]
    multiple = [r for r in done if r["available"] > 1]
    print("首词部署条件", len(results), "组，形成完整对照", len(done), "组，无可行程序",
          sum(not r["available"] for r in results), "组")
    for title, group in (("全部已测条件", done), ("至少两种可选程序", multiple)):
        if not group:
            continue
        worst = max(group, key=lambda r: float(r["extra_pct"]))
        print(title, len(group), "组，按指令也选到最少周期", sum(r["extra_cycles"] == 0 for r in group),
              "组，平均多用", f'{mean(float(r["extra_pct"]) for r in group):.2f}%', "周期")
        print("其中最大差异", worst["case"], worst["isa"], worst["ram"], "B",
              worst["by_instructions"], worst["instruction_choice_cycles"], "→",
              worst["by_cycles"], worst["best_cycles"], "周期")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--write", action="store_true", help="重建同设备、同内存下两种排序的用时差")
    verify(parser.parse_args().write)
