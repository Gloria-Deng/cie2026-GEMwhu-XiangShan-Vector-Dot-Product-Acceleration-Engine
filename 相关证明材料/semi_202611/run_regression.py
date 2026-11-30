#!/usr/bin/env python3
# -*- coding: utf-8 -*-
# 整核 emu 回归 / 负控运行器。
# 负控模式（--expect-diff）反过来要求日志出现差分拦截行 "different at pc"。
from __future__ import annotations

import argparse
import hashlib
import json
import re
import subprocess
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ANSI_RE = re.compile('\x1b\\[[0-?]*[ -/]*[@-~]')
REFERENCE_TAIL_INSTRUCTIONS = 64


def sha(p):
    return hashlib.sha256(Path(p).read_bytes()).hexdigest()


def classify(log, rc, row, *, final_commit=False):
    log = ANSI_RE.sub('', log)
    if rc != 0 or re.search(r'\bABORT\b|\bFAIL(?:ED)?\b|Assertion .*failed|different at pc|AddressSanitizer|Segmentation fault', log, re.I):
        return {'ok': False, 'reason': 'process or DiffTest failure'}
    if 'Difftest enabled' not in log:
        return {'ok': False, 'reason': 'missing DiffTest startup message'}
    ends = re.findall(r'Core 0: EXCEEDING CYCLE/INSTR LIMIT at pc = (0x[0-9a-fA-F]+)', log)
    if len(ends) != 1:
        return {'ok': False, 'reason': 'missing or ambiguous terminal PC'}
    if final_commit:
        commits = re.findall(r'^\[\d+\] commit pc ([0-9a-fA-F]+) inst ', log, re.M)
        if not commits:
            return {'ok': False, 'reason': 'missing committed PC'}
        pc = int(commits[-1], 16)
    else:
        pc = int(ends[0], 16)
    if row['kind'] != 'benchmark':
        return {'ok': pc == row['symbols']['OK'], 'pc': hex(pc), 'reason': 'terminal PC checked'}
    offset = pc - row['symbols']['LANDING']
    ok = 0 <= offset < row['landing_bytes'] and offset % 4 == 0
    return {'ok': ok, 'pc': hex(pc), 'reason': 'cycle landing PC checked'}


def diff_lines(log):
    return [ln.strip() for ln in ANSI_RE.sub('', log).splitlines() if 'different at pc' in ln]


def reference_instructions(runner, library, image, row):
    symbols = row['symbols']
    if row['kind'] == 'benchmark':
        success = symbols['LANDING']
        end = success + row['landing_bytes']
    else:
        success = symbols['OK']
        end = 0
    result = subprocess.run(
        [str(runner.resolve()), library, image, hex(success), hex(symbols['BAD']), hex(end)],
        capture_output=True, text=True,
    )
    arrival = re.search(r'^IMAGE PASS pc=0x[0-9a-f]+ instructions=(\d+)$', result.stdout, re.M)
    if result.returncode != 0 or arrival is None:
        raise RuntimeError(f'{row["name"]}: NEMU did not reach the success address\n{result.stdout}{result.stderr}')
    return int(arrival[1])


def run_one(job):
    row, rep = job
    if row['kind'] == 'benchmark':
        cycles = 30000 + row['iterations'] * 120
    else:
        cycles = 30000 + row.get('cases', 0) * 200
    emu_bin = str(args.emu.resolve())
    img = str((args.programs / row['image']).resolve())
    ref_lib = str(args.library.resolve())
    cmd = [emu_bin, '-i', img, '--diff=' + ref_lib, '--ram-size=256MB',
           '--no-squash', '-s', '1', '-C', str(cycles)]
    name = row['name']
    reference_count = None
    if args.reference_runner and name not in expect_diff:
        reference_count = reference_instructions(args.reference_runner, ref_lib, img, row)
        cmd.extend(['-I', str(reference_count + REFERENCE_TAIL_INSTRUCTIONS), '--dump-commit-trace'])
    logpath = args.out / (name + '_r' + str(rep) + '.log')
    t0 = time.time()
    try:
        with logpath.open('w') as f:
            proc = subprocess.run(cmd, cwd=str(args.out), stdout=f,
                                  stderr=subprocess.STDOUT, timeout=7200)
        rc, text = proc.returncode, logpath.read_text(errors='replace')
        verdict = classify(text, rc, row, final_commit=reference_count is not None)
    except subprocess.TimeoutExpired:
        verdict = {'ok': False, 'reason': 'wall clock timeout'}
        rc, text = None, ''
    found = diff_lines(text)
    verdict.update(name=name, repeat=rep, kind=row['kind'], command=cmd,
                   log=logpath.name, wall_seconds=round(time.time() - t0, 1),
                   diff_lines=found[:4])
    if reference_count is not None:
        verdict['reference_instructions'] = reference_count
    if name in expect_diff:
        verdict['negative_control_ok'] = bool(found)
        verdict['judge'] = 'PASS' if found else 'FAIL(no differential interception)'
    else:
        verdict['judge'] = 'PASS' if verdict['ok'] else 'FAIL'
    print(name, verdict['judge'], flush=True)
    return verdict


def main():
    global args, expect_diff
    ap = argparse.ArgumentParser()
    ap.add_argument('--programs', type=Path, required=True)
    ap.add_argument('--emu', type=Path, required=True)
    ap.add_argument('--library', type=Path, required=True)
    ap.add_argument('--out', type=Path, required=True)
    ap.add_argument('--workers', type=int, default=16)
    ap.add_argument('--select', default='')
    ap.add_argument('--expect-diff', default='')
    ap.add_argument('--reference-runner', type=Path,
                    help='Use the NEMU run_image helper to stop shortly after the success address.')
    ap.add_argument('--tag', default='regression')
    parsed = ap.parse_args()
    args = parsed
    expect_diff = set(filter(None, args.expect_diff.split(',')))

    args.out.mkdir(parents=True, exist_ok=True)
    man = json.loads((args.programs / 'manifest.json').read_text())
    rows = {p['name']: p for p in man['programs']}
    if args.select:
        names = [n for n in args.select.split(',') if n]
        missing = [n for n in names if n not in rows]
        if missing:
            raise SystemExit('unknown program names: %s' % missing)
    else:
        names = [p['name'] for p in man['programs']
                 if p['kind'] != 'benchmark' or p['name'].endswith('_n16')]
    jobs = [(rows[n], rep) for n in names for rep in range(1)]

    with ThreadPoolExecutor(max_workers=args.workers) as pool:
        verdicts = list(pool.map(run_one, jobs))

    data = {'schema': 1, 'tag': args.tag,
            'emu': str(args.emu), 'emu_sha256': sha(args.emu),
            'library': str(args.library), 'library_sha256': sha(args.library),
            'programs_dir': str(args.programs),
            'manifest_sha256': sha(args.programs / 'manifest.json'),
            'runs': verdicts,
            'all_ok': all(v['judge'] == 'PASS' for v in verdicts)}
    (args.out / 'summary.json').write_text(
        json.dumps(data, indent=2, ensure_ascii=False) + '\n')
    print((args.tag + '_PASS') if data['all_ok'] else (args.tag + '_FAIL'), flush=True)
    return 0 if data['all_ok'] else 1


if __name__ == '__main__':
    raise SystemExit(main())
