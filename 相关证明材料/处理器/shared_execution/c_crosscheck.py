#!/usr/bin/env python3
# -*- coding: utf-8 -*-
# NELEM 变体电路等价性对拍（Linux / Verilator 后端）。
# 判定与 sim/cross_check_rtl.py 相同：同一 case 集上，手工参数化 RTL（rtl/xs_vdot_unit.sv，
# 经 tb 参数实例化）与 Chisel 生成电路（gen/chisel/VDotUnit_t*_n*_o*_a*.sv）逐 case 输出一致，
# 后端用 verilator --binary --timing（远端无 iverilog；Verilator 5.052 实测可用）。
from __future__ import annotations

import argparse
import json
import re
import subprocess
import sys
from pathlib import Path

ANSI = re.compile('\x1b\\[[0-?]*[ -/]*[@-~]')
CONFIGS = [(0, 8, 32, 19), (1, 8, 32, 19), (0, 8, 8, 19), (1, 8, 8, 19),
           (0, 16, 32, 20), (1, 16, 32, 20)]
GROUPS = ['pos', 'neg', 'bound', 'rand']


def sh(cmd, cwd):
    r = subprocess.run(cmd, cwd=str(cwd), capture_output=True, text=True,
                       encoding='utf-8', errors='replace')
    return r.returncode, r.stdout + r.stderr


def run_dut(verilator, root, rtl_path, defines, tag, build_dir):
    mdir = build_dir / ('xc_' + tag)
    cmd = [verilator, '--binary', '--timing', '-j', '8', '-Wno-fatal',
           '--top-module', 'tb_vdot', '-o', 'simv', '--Mdir', str(mdir)]
    for k, v in defines.items():
        cmd.append('+define+%s=%s' % (k, v))
    cmd += [str(root / 'tb' / 'tb_vdot.sv'), str(rtl_path)]
    rc, out = sh(cmd, root)
    if rc != 0:
        return None, 'compile: ' + out[-800:]
    rc, out = sh([str(mdir / 'simv')], mdir)
    out = ANSI.sub('', out)
    got = dict(re.findall(r'CASE (\d+) (?:PASS|FAIL) vd=([0-9a-fx]+)', out))
    if 'SUMMARY' not in out:
        return None, 'no SUMMARY: ' + out[-600:]
    tb_pass = 'TB-RESULT PASS' in out
    return (got, tb_pass), None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--root', type=Path, required=True,
                    help='materials directory (contains tb/, rtl/, gen/, tests/)')
    ap.add_argument('--verilator', required=True)
    ap.add_argument('--build', type=Path, default=None)
    ap.add_argument('--out', type=Path, default=None)
    args = ap.parse_args()
    root = args.root.resolve()
    build_dir = (args.build or root / 'c_cross_build').resolve()
    out_path = args.out or (root / 'results' / 'c_cross_check_rtl.txt')
    out_path.parent.mkdir(parents=True, exist_ok=True)
    build_dir.mkdir(parents=True, exist_ok=True)

    gen = root / 'gen' / 'chisel'
    svs = {}
    for fn in sorted(gen.glob('VDotUnit_t*_n*_o*_a*.sv')):
        m = re.fullmatch(r'VDotUnit_t(\d+)_n(\d+)_o(\d+)_a(\d+)\.sv', fn.name)
        if m:
            svs[tuple(int(x) for x in m.groups())] = fn
    if not svs:
        raise SystemExit('no generated Chisel SV under ' + str(gen))

    lines, failures = [], []
    for cfg in CONFIGS:
        tree, nl, ow, accw = cfg
        if cfg not in svs:
            lines.append('SKIP %s : no Chisel netlist' % (cfg,))
            continue
        for grp in GROUPS:
            case_rel = root / 'tests' / 'gen' / ('cases_%s_n%d_o%d.txt' % (grp, nl, ow))
            if not case_rel.is_file():
                failures.append('%s %s: case file missing' % (cfg, grp))
                continue
            defines = {'NLANES_V': nl, 'OUTW_V': ow, 'ACCW_V': accw,
                       'TREE_V': tree,
                       'CASE_FILE': '"%s"' % case_rel}
            tag = '_'.join(map(str, cfg)) + '_' + grp
            a, ea = run_dut(args.verilator, root, root / 'rtl' / 'xs_vdot_unit.sv',
                            defines, 'gen_' + tag, build_dir)
            b, eb = run_dut(args.verilator, root, svs[cfg], defines,
                            'chisel_' + tag, build_dir)
            if ea or eb:
                failures.append('%s %s: %s%s' % (cfg, grp, ea or '', eb or ''))
                continue
            diff = [k for k in sorted(set(a[0]) | set(b[0]), key=lambda x: int(x))
                    if a[0].get(k) != b[0].get(k)]
            status = 'MATCH' if not diff else 'DIFF %s' % diff[:6]
            tb_note = 'tb=PASS' if (a[1] and b[1]) else 'tb=FAIL(%s%s)' % (a[1], b[1])
            lines.append('cfg t%d n%d o%d a%d %-6s cases=%d %s %s'
                         % (tree, nl, ow, accw, grp, len(a[0]), status, tb_note))
            if diff:
                failures.append('%s %s: %d cases differ, e.g. %s'
                                % (cfg, grp, len(diff), diff[:5]))
            if not (a[1] and b[1]):
                failures.append('%s %s: testbench golden verdict not PASS' % (cfg, grp))
            print(lines[-1], flush=True)

    report = '\n'.join(lines) + '\n\nFAILURES: %d\n' % len(failures)
    for f in failures:
        report += '  ' + f + '\n'
    report += 'CROSS_CHECK %s\n' % ('PASS' if not failures else 'FAIL')
    out_path.write_text(report, encoding='utf-8', newline='\n')
    print(report.splitlines()[-1], flush=True)
    return 0 if not failures else 1


if __name__ == '__main__':
    sys.exit(main())
