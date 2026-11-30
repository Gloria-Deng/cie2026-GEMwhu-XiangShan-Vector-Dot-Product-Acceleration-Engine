#!/usr/bin/env python3
# -*- coding: utf-8 -*-
# 作业C综合包装：复用 synth/synthesize.py 的完整流程与统计口径（cells/register_bits/
# area_um2/combinational_levels 同源），仅把 NELEM=16 变体加入目标表，并在同一台机器、
# 同一 yosys 版本、同一 Nangate45 库下重跑 n8 参照，保证同条件对比。
from __future__ import annotations

import sys
from pathlib import Path

MATERIALS = Path(__file__).resolve().parent / 'materials'
sys.path.insert(0, str(MATERIALS / 'synth'))
import synthesize  # noqa: E402  (module import; main() has __main__ guard)

synthesize.ROOT = MATERIALS
synthesize.TARGETS.update({
    'tree0_n16': ('VDotUnit', [MATERIALS / 'gen/chisel/VDotUnit_t0_n16_o32_a20.sv']),
    'tree1_n16': ('VDotUnit', [MATERIALS / 'gen/chisel/VDotUnit_t1_n16_o32_a20.sv']),
})

if __name__ == '__main__':
    synthesize.TARGETS.pop('soc_datapath', None)
    synthesize.TARGETS.pop('VDotU', None)
    synthesize.TARGETS.pop('VIMacU', None)
    synthesize.TARGETS.pop('VIAluFix', None)
    sys.exit(synthesize.main())
