from datetime import datetime
from pathlib import Path
import re
import subprocess
import sys
import time

BASE = Path(__file__).resolve().parent
HOST_K = "csylovedzq@cancon.hpccube.com"
KEY_K = str(Path.home() / ".ssh" / "kunshan_vdot_20261124")
SSH_K = ["ssh", "-p", "65023", "-i", KEY_K, "-o", "BatchMode=yes", "-o", "ConnectTimeout=12", HOST_K]
SCP_K = ["scp", "-P", "65023", "-i", KEY_K, "-o", "BatchMode=yes", "-o", "ConnectTimeout=12"]
WHU = [sys.executable, "-X", "utf8", str(BASE / "wuhpc.py")]
SITES = {
    "kunshan": {"job": "128874742", "ssh": SSH_K, "work": "gemwhu-qkv-batch-20261125", "results": "measured3"},
    "wuhan": {"job": "4558713", "ssh": [*WHU, "exec"], "work": "/project/chensiyuan/vdot/gemwhu_optimization_20261124/qkv-batch-portable.aM2VSW", "results": "measured3-whu"},
}
CASES = {1: "rvv_outer_03", 2: "dot16_03"}
ACTIVE = {"RUNNING", "COMPLETING", "COMPLETED"}
TERMINAL_FAILURES = {"FAILED", "CANCELLED", "TIMEOUT", "NODE_FAIL", "OUT_OF_MEMORY", "BOOT_FAIL", "PREEMPTED", "DEADLINE"}

def invoke(argv):
    return subprocess.run(argv, capture_output=True, text=True, encoding="utf-8", errors="replace", timeout=80)

def account(site):
    proc = invoke([*site["ssh"], f'sacct -X -P -n -j {site["job"]} -o JobID,State,Start,Elapsed,ExitCode'])
    if proc.returncode:
        raise RuntimeError(proc.stderr.strip() or proc.stdout.strip() or f"exit {proc.returncode}")
    records = {}
    for line in proc.stdout.splitlines():
        parts = line.strip().split("|")
        if len(parts) != 5:
            continue
        job, state, start, elapsed, exit_code = parts
        state = state.split()[0]
        for case in CASES:
            if job == f'{site["job"]}_{case}' or (job.endswith("_[1-2]") and state == "PENDING"):
                records[case] = (state, start, elapsed, exit_code)
    return records

def collect(key, case):
    site = SITES[key]
    name = CASES[case]
    arc = f"qkv3-{key}-{case}.tar.gz"
    proc = invoke([*site["ssh"], f'cd "{site["work"]}" && tar -czf "{arc}" -C "{site["results"]}" "{name}.csv" "{name}.txt"'])
    if proc.returncode:
        raise RuntimeError(proc.stderr.strip() or proc.stdout.strip())
    out = BASE / arc
    if key == "kunshan":
        command = [*SCP_K, f'{HOST_K}:{site["work"]}/{arc}', str(out)]
    else:
        command = [*WHU, "get", f'{site["work"]}/{arc}', str(out)]
    proc = invoke(command)
    if proc.returncode:
        raise RuntimeError(proc.stderr.strip() or proc.stdout.strip())
    return out.name

last = None
collected = {}
cancelling = set()
while True:
    try:
        records = {k: account(site) for k, site in SITES.items()}
        normalized = tuple((key, case, records[key].get(case, ("UNKNOWN",))[0])
                           for key in SITES for case in CASES)
        if normalized != last:
            print(datetime.now().isoformat(timespec="seconds"), " ".join(f"{key}[{case}]={state}" for key, case, state in normalized), flush=True)
            last = normalized
        for case in CASES:
            if case in collected:
                continue
            states = {key: records[key][case] for key in SITES if case in records[key]}
            if len(states) == 2 and all(value[0] in TERMINAL_FAILURES for value in states.values()):
                print(f"BOTH_FAILED {CASES[case]} {states}", flush=True)
                raise SystemExit(3)
            good = [key for key, value in states.items() if value[0] in ACTIVE]
            if not good:
                continue
            winner = min(good, key=lambda key: (states[key][0] != "COMPLETED", states[key][1]))
            for key, value in states.items():
                if key == winner or (key, case) in cancelling:
                    continue
                if value[0] not in {"PENDING", "RUNNING"}:
                    continue
                site = SITES[key]
                job = f'{site["job"]}_{case}'
                condition = "--state=PENDING " if value[0] == "PENDING" else ""
                proc = invoke([*site["ssh"], f"scancel {condition}{job}"])
                if proc.returncode == 0:
                    cancelling.add((key, case))
                    print(f"USE {winner} for {CASES[case]}; withdrew duplicate {key} {job}", flush=True)
            if states[winner][0] == "COMPLETED":
                archive = collect(winner, case)
                collected[case] = (winner, archive)
                print(f"COLLECTED {CASES[case]} {winner} {archive}", flush=True)
        if len(collected) == len(CASES):
            print(f"READY {collected}", flush=True)
            break
    except (RuntimeError, subprocess.TimeoutExpired) as exc:
        print(f"RETRY {str(exc).splitlines()[-1]}", flush=True)
    time.sleep(90)
