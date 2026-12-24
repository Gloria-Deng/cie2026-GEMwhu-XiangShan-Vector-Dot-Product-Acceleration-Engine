"""Compare the same requests across the four deployed classifier layouts."""
from inventory import here, read, scan, work, write
import sys

KINDS = ("packet160", "spectral160", "sections224", "vector224")


def measured(task, recheck=False, routed=False):
    reference = {r["case"]: r for r in read(here / f"prefix160-{task}-kv.csv")}
    requests = {r["case"]: r for r in read(here / f"prefix160-{task}.csv")}
    results = {}
    for source in (("sections", "portable", "route") if routed else ("sections", "portable")):
        name = f"{source}-{task}"
        rows = read(here / (name + ".csv"))
        histories = read(here / (name + "-kv.csv"))
        keys = [(r["case"], r["kind"]) for r in rows]
        history = {(r["case"], r["kind"]): r for r in histories}
        if len(set(keys)) != len(rows) or set(keys) != set(history) or len(keys) != len(histories):
            raise ValueError(name, "missing or duplicate request")
        for key, row in zip(keys, rows):
            case, kind = key
            req, ref, data = requests[case], reference[case], history[key]
            if recheck:
                folder = work / row["folder"]
                if (folder / "prompt.txt").read_bytes() != (work / req["folder"] / "prompt.txt").read_bytes():
                    raise ValueError(key, "input tokens")
                row["extensions"] = scan(folder / "f32_dot.elf")
            if row["extensions"] != ("outer4" if kind in ("vector224","route_rvv") else "outer4+zbb"):
                raise ValueError(key, "instruction set", row["extensions"])
            if any(row[k] != req[k] for k in ("prompt", "request", "outputs", "context", "first_id",
                                               "old_first", "old_total", "old_ram")):
                raise ValueError(key, "different request or reference")
            if any(data[k] != ref[k] for k in ("words", "outputs", "positions", "matched_bytes")):
                raise ValueError(key, "different output or valid KV")
            words = data["words"].split()
            positions = int(row["prompt"]) + len(words) - 1
            if (len(words) != int(row["outputs"]) or words[0] != row["first_id"]
                    or positions != int(data["positions"]) or int(data["matched_bytes"]) != 13824 * positions
                    or int(row["total"]) != int(row["first"]) + int(row["after"])):
                raise ValueError(key, "length or instruction counts")
            results[key] = row
        if recheck:
            write(name + ".csv", rows)
    kinds = KINDS + (("route224","route_rvv") if routed else ())
    if set(results) != {(case, kind) for case in requests for kind in kinds}:
        raise ValueError(task, "incomplete comparison")
    return results, reference, kinds


def summarize(task, recheck=False, routed=False):
    results, refs, kinds = measured(task, recheck, routed)
    for kind in kinds:
        rows = [results[case, kind] for case in refs]
        summary = dict(task=task, kind=kind, extensions=rows[0]["extensions"], requests=len(rows),
                       outputs=sum(int(r["outputs"]) for r in rows),
                       kv_bytes=sum(int(r["matched_bytes"]) for r in refs.values()),
                       max_ram=max(int(r["ram"]) for r in rows), max_stack=max(int(r["stack"]) for r in rows))
        for metric in ("first", "total", "after"):
            values = [int(r[metric]) for r in rows]
            summary[metric] = sum(values)
            fixed = [int(results[r["case"], "packet160"][metric]) for r in rows]
            ellipsoid = [int(r["old_" + metric]) if metric != "after"
                         else int(r["old_total"]) - int(r["old_first"]) for r in rows]
            sections = [int(results[r["case"], "sections224"][metric]) for r in rows]
            for other, costs in (("fixed", fixed), ("ellipsoid", ellipsoid), ("sections",sections)):
                col = f"{metric}_vs_{other}"
                summary[col + "_pct"] = round(100 * (1 - sum(values) / sum(costs)), 6)
                summary[col + "_wins"] = sum(a < b for a, b in zip(values, costs))
        yield summary


if __name__ == "__main__":
    routed = "--route" in sys.argv
    rows = [row for task in ("cases", "long") for row in summarize(task, "--images" in sys.argv,routed)]
    write("route-summary.csv" if routed else "sections-summary.csv", rows)
    for r in rows:
        print(r["task"], r["kind"], r["first"], r["total"], r["outputs"], r["kv_bytes"],
              r["total_vs_fixed_pct"], r["total_vs_ellipsoid_pct"])
