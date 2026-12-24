from datetime import datetime
from pathlib import Path
import csv
import re
import subprocess
import sys
import time

BASE = Path(__file__).resolve().parent
HOST_K = "csylovedzq@cancon.hpccube.com"
KEY_K = str(Path.home() / ".ssh" / "kunshan_vdot_20261124")
SSH_K = ["ssh", "-p", "65023", "-i", KEY_K, "-o", "BatchMode=yes", "-o", "ConnectTimeout=12", HOST_K]
SCP_K = ["scp", "-P", "65023", "-i", KEY_K, "-o", "BatchMode=yes", "-o", "ConnectTimeout=12"]
WHU = [sys.executable, "-X", "utf8", str(BASE / "wuhpc_direct.py")]
SITES = {
    "wuhan": ("4559862", [*WHU, "exec"], "/project/chensiyuan/vdot/gemwhu_optimization_20261124/qkv-batch-portable.aM2VSW"),
    "kunshan": ("128893470", SSH_K, "gemwhu-qkv-batch-20261125"),
}
SITES.pop("kunshan")
CASES = {1: "rvv_outer_03", 2: "dot16_03", 3: "rvv_outer_04", 4: "dot16_04"}
EXPECTED = {"wuhan": set(CASES), "kunshan": {3, 4}}
ACTIVE = {"RUNNING", "COMPLETING", "COMPLETED"}
FAILED = {"FAILED", "CANCELLED", "TIMEOUT", "NODE_FAIL", "OUT_OF_MEMORY", "BOOT_FAIL", "PREEMPTED", "DEADLINE"}

def run(argv):
    p = subprocess.run(argv, capture_output=True, text=True, encoding="utf-8", errors="replace", timeout=70)
    if p.returncode:
        raise RuntimeError(p.stderr.strip() or p.stdout.strip() or str(p.returncode))
    return p.stdout

def site_run(site, command):
    return run([*SITES[site][1], command])

def read_jobs(site):
    array = SITES[site][0]
    source = site_run(site, f"sacct -X -P -n -j {array} -o JobID,State,Start,Elapsed,ExitCode,NodeList")
    found = {}
    for line in source.splitlines():
        values = line.split("|")
        if len(values) != 6:
            continue
        job, state, start, elapsed, code, node = values
        match = re.fullmatch(rf"{array}_(\d+|\[[0-9,-]+\])", job)
        if match is None:
            continue
        items = match[1].strip("[]").split(",")
        for item in items:
            lo, _, hi = item.partition("-")
            for case in range(int(lo), int(hi or lo) + 1):
                found[case] = (state.split()[0], start, elapsed, code, node)
    return found

def collect(site, case, status):
    array, _, work = SITES[site]
    name = CASES[case]
    archive = f"scale-complete-{site}-{case}.tar.gz"
    site_run(site, f'cd "{work}" && tar -czf "{archive}" -C scale-complete-measured "{name}.csv" "{name}.txt"')
    destination = str(BASE / archive)
    if site == "wuhan":
        run([*WHU, "get", f"{work}/{archive}", destination])
    else:
        run([*SCP_K, f"{HOST_K}:{work}/{archive}", destination])
    return (case, name, site, f"{array}_{case}", *status, archive)

last_summary = None
selected = {}
fields = ["case", "name", "site", "job", "state", "start", "elapsed", "exit", "node", "archive"]
picks = BASE / "retiming-picks.csv"
if picks.exists():
    with picks.open(encoding="utf-8", newline="") as stream:
        selected = {int(row["case"]): row["archive"] for row in csv.DictReader(stream)
                    if (BASE / row["archive"]).is_file()}
else:
    with picks.open("w", encoding="utf-8", newline="") as stream:
        csv.writer(stream).writerow(fields)

while True:
    snapshot = {}
    for site in SITES:
        try:
            snapshot[site] = read_jobs(site)
        except (RuntimeError, subprocess.TimeoutExpired) as exc:
            print(f"RETRY {site}: {str(exc).splitlines()[-1]}", flush=True)
    summary = tuple((s, n, snapshot.get(s, {}).get(n, ("UNKNOWN",))[0])
                    for s in SITES for n in sorted(EXPECTED[s]))
    if summary != last_summary:
        print(datetime.now().isoformat(timespec="seconds"), " ".join(f"{s}[{n}]={state}" for s, n, state in summary), flush=True)
        last_summary = summary

    for site, rows in snapshot.items():
        other = "kunshan" if site == "wuhan" else "wuhan"
        pending = [case for case, status in rows.items() if status[0] == "PENDING"]
        if pending and all(snapshot.get(other, {}).get(n, ("UNKNOWN",))[0] in ACTIVE for n in pending):
            try:
                site_run(site, f"scancel --state=PENDING {SITES[site][0]}")
                print(f"Retired pending duplicates at {site}: {pending}", flush=True)
            except (RuntimeError, subprocess.TimeoutExpired) as exc:
                print(f"RETRY cancellation {site}: {exc}", flush=True)

    for case, name in CASES.items():
        if case in selected:
            continue
        records = {site: rows[case] for site, rows in snapshot.items() if case in rows}
        if all(site in records and records[site][0] in FAILED for site in SITES if case in EXPECTED[site]):
            print(f"NEEDS_RETRY {name} {records}", flush=True)
            raise SystemExit(3)
        candidates = [site for site in records if records[site][0] in ACTIVE]
        if not candidates:
            continue
        winner = min(candidates, key=lambda site: (records[site][0] != "COMPLETED", records[site][1]))
        for site in candidates:
            if site != winner and records[site][0] == "RUNNING":
                try:
                    site_run(site, f"scancel --state=RUNNING {SITES[site][0]}_{case}")
                    print(f"Kept {winner} for {name}; withdrew later duplicate at {site}", flush=True)
                except (RuntimeError, subprocess.TimeoutExpired) as exc:
                    print(f"RETRY cancellation {site}: {exc}", flush=True)
        if records[winner][0] == "COMPLETED":
            try:
                result = collect(winner, case, records[winner])
            except (RuntimeError, subprocess.TimeoutExpired) as exc:
                print(f"RETRY collection {name}: {exc}", flush=True)
                continue
            with picks.open("a", encoding="utf-8", newline="") as stream:
                csv.writer(stream).writerow(result)
            selected[case] = result[-1]
            print(f"COLLECTED {name} {winner} {result[-1]}", flush=True)
    if len(selected) == len(CASES):
        print(f"READY {selected}", flush=True)
        break
    time.sleep(90)
