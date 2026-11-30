#!/usr/bin/env python3
# -*- coding: utf-8 -*-
# 生成注入单点写回错误的 NEMU 参考库副本：
#   复制源码树（跳过构建产物目录，与 nemu/apply_nemu_patch.py 同策略），
#   在 vdot 写回值上翻转最低位（"写回掩码一位"错误）。
import io
import os
import shutil
import sys

ENC = 'utf-8'
ANCHOR = ("  set_vreg(id_dest->reg, 0, (rtlreg_t)(uint32_t)acc,\n"
          "           2  , 0  , 0);")
INJECTED = ("  set_vreg(id_dest->reg, 0, (rtlreg_t)(uint32_t)(acc ^ 0x1),\n"
            "           2  , 0  , 0);")


def main():
    if len(sys.argv) != 3:
        raise SystemExit('usage: inject_vdot_wb.py <nemusrc> <dst>')
    src, dst = sys.argv[1], sys.argv[2]
    if os.path.exists(dst):
        raise SystemExit('destination exists: ' + dst)
    src = os.path.abspath(src)

    def ignore_builds(directory, names):
        rel = os.path.relpath(directory, src).replace(os.sep, '/')
        ignored = {'.git', '__pycache__'}.intersection(names)
        if rel == '.':
            ignored.update({'build', 'obj-riscv64-nemu-interpreter-so'}.intersection(names))
        return ignored

    shutil.copytree(src, dst, ignore=ignore_builds)
    p = os.path.join(dst, 'src/isa/riscv64/instr/rvv/vcompute.h')
    with io.open(p, encoding=ENC) as f:
        text = f.read()
    n = text.count(ANCHOR)
    if n != 1:
        raise SystemExit('ANCHOR matched %d times (need exactly 1)' % n)
    text = text.replace(ANCHOR, INJECTED, 1)
    with io.open(p, 'w', encoding=ENC, newline='') as f:
        f.write(text)
    print('injected anchor -> %s' % p)
    print('new writeback: %s' % INJECTED.replace('\n', ' '))


if __name__ == '__main__':
    main()
