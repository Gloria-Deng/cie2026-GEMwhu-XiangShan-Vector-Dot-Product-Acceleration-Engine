#!/usr/bin/env python3
"""Generate one bare-metal image with independent packed-byte expectations."""

import argparse
from dataclasses import dataclass
from pathlib import Path
import random

from install import FORMS


SIGNED = {"vdot4a": (True, True), "vdot4au": (False, False),
          "vdot4asu": (True, False), "vdot4aus": (False, True)}
SIZE = {"mf2": 2, "m1": 4, "m2": 8, "m4": 16, "m8": 32}
MASK32 = (1 << 32) - 1


def dot(a, b, signed_a, signed_b):
    return sum(int.from_bytes(bytes([x]), "little", signed=signed_a) *
               int.from_bytes(bytes([y]), "little", signed=signed_b)
               for x, y in zip(a.to_bytes(4, "little"), b.to_bytes(4, "little")))


def encode(op, form, vd, vs2, rhs, masked):
    funct6 = next(code for name, kind, code in FORMS if name == op and kind == form)
    return (funct6 << 26 | (not masked) << 25 | vs2 << 20 | rhs << 15 |
            (2 if form == "vv" else 6) << 12 | vd << 7 | 0x57)


@dataclass(frozen=True)
class Case:
    op: str
    form: str
    lmul: str = "m1"
    vl: int = 4
    masked: bool = False
    ta: bool = False
    ma: bool = False
    alias: str = ""
    illegal: str = ""


def cases():
    for op, form, _ in FORMS:
        yield Case(op, form)
        yield Case(op, form, "m2", 7, True)
        yield Case(op, form, "mf2", 1, True, True, True)
        yield Case(op, form, "m1", 3, True, True, True)
        yield Case(op, form, "m1", 0, True, True, True)
    yield Case("vdot4a", "vv", "m2", 8, alias="vs2")
    yield Case("vdot4asu", "vv", "m2", 6, True, alias="vs1")
    yield Case("vdot4au", "vv", "m4", 15, True, True, False)
    yield Case("vdot4aus", "vx", "m8", 32, alias="vs2")
    for fault in ("e8", "e16", "e64", "vill", "vstart", "vstart-ge-vl", "vd-align", "vs2-align", "vs1-align", "v0"):
        yield Case("vdot4a", "vv", "m2", 5, fault == "v0", illegal=fault)
    yield Case("vdot4a", "vx", "m2", 4, illegal="vstart")


def emit(path):
    rng = random.Random(712)
    text = [".option norvc", ".option norelax", ".text", ".globl _start, OK, BAD", "_start:",
            "  li t0, 0x600", "  csrw mstatus, t0",
            "  li t0, 8", "  csrw 0x744, t0", "  la t0, trap", "  csrw mtvec, t0",
            "  la s0, scratch", "  li s3, 0"]
    data = [".data", ".balign 16", "scratch: .zero 128"]
    report = ["case,instruction,machine_word,lmul,vl,mask,tail,masked_off,overlap,trap,checked_words"]
    for i, c in enumerate(cases(), 1):
        regs = max(1, SIZE[c.lmul] // 4)
        count = regs * 4
        vd, vs2, vs1 = 8, 16, 24
        if c.alias == "vs2":
            vd = vs2
        elif c.alias == "vs1":
            vd = vs1
        old = [0xFFFFFFF0, 0x11223344, 0x80000007, 0x7FFFFFF0]
        a = [0xFFFFFFFF, 0x80FE7F01, 0x80808080, 0x7F7F7F7F]
        b = [0xFFFFFFFF, 0xFE807F03, 0xFF01FF01, 0x80808080]
        for words in (old, a, b):
            words.extend(rng.getrandbits(32) for _ in range(count - 4))
        if c.alias == "vs2":
            a = old
        elif c.alias == "vs1":
            b = old
        scalar = 0x97C302B4FFFFFFFF if c.op == "vdot4au" else 0x97C302B4FE807F03
        mask = 0xD3A69B6D
        for stem, words in (("old", old), ("a", a), ("b", b), ("mask", [mask, 0, 0, 0])):
            data.append(f"{stem}{i}: .word " + ", ".join(f"0x{n:08x}" for n in words))
        text.extend((f"  li a0, {i}", f"  la t0, old{i}", f"  vl{regs}re8.v v{vd}, (t0)"))
        if c.alias != "vs2":
            text.extend((f"  la t0, a{i}", f"  vl{regs}re8.v v{vs2}, (t0)"))
        if c.form == "vx":
            text.append(f"  li a4, 0x{scalar:x}")
        elif c.alias != "vs1":
            text.extend((f"  la t0, b{i}", f"  vl{regs}re8.v v{vs1}, (t0)"))
        if c.masked:
            text.extend((f"  la t0, mask{i}", "  vl1re8.v v0, (t0)"))
        sew = c.illegal if c.illegal in ("e8", "e16", "e64") else "e32"
        ta, ma = ("ta" if c.ta else "tu"), ("ma" if c.ma else "mu")
        text.extend((f"  li t0, {c.vl}", f"  vsetvli zero, t0, {sew}, {c.lmul}, {ta}, {ma}"))
        faults = {"vd-align": (vd + 1, vs2, vs1), "vs2-align": (vd, vs2 + 1, vs1),
                  "vs1-align": (vd, vs2, vs1 + 1), "v0": (0, vs2, vs1)}
        d, a_reg, b_reg = faults.get(c.illegal, (vd, vs2, vs1))
        word = encode(c.op, c.form, d, a_reg, b_reg if c.form == "vv" else 14, c.masked)
        if c.illegal == "vill":
            text.extend(("  li t0, 0x100", "  vsetvl zero, zero, t0"))
        if c.illegal.startswith("vstart"):
            text.append(f"  csrwi vstart, {1 if c.illegal == 'vstart' else c.vl}")
        if c.illegal:
            text.extend((f"  la s3, test{i}", f"  la s4, after{i}", f"test{i}:"))
        text.append(f"  .insn 4, 0x{word:08x}")
        if c.illegal:
            text.extend(("  j BAD", f"after{i}:"))
            if c.illegal.startswith("vstart"):
                text.extend(("  csrr t0, vstart", f"  li t1, {1 if c.illegal == 'vstart' else c.vl}",
                             "  bne t0, t1, BAD", "  csrwi vstart, 0"))
            text.append("  vsetivli zero, 4, e32, m1, tu, mu")
        if c.illegal == "v0":
            text.append("  vs1r.v v0, (s0)")
            check_old = [mask, 0, 0, 0]
        else:
            text.append(f"  vs{regs}r.v v{vd}, (s0)")
            check_old = old
        expected = []
        for lane, prior in enumerate(check_old):
            active = not c.illegal and lane < c.vl and (not c.masked or (mask >> lane) & 1)
            agnostic = not c.illegal and c.vl > 0 and (c.ta if lane >= c.vl else c.ma)
            rhs = b[lane] if c.form == "vv" else scalar & MASK32
            value = (prior + dot(a[lane], rhs, *SIGNED[c.op])) & MASK32 if active else prior
            expected.append(value)
            text.extend((f"  lwu t0, {lane * 4}(s0)", f"  li t1, 0x{value:08x}"))
            if agnostic and not active:
                text.extend((f"  beq t0, t1, checked{i}_{lane}", "  li t1, 0xffffffff"))
            text.extend(("  bne t0, t1, BAD", f"checked{i}_{lane}:"))
        report.append(f"{i},{c.op}.{c.form},0x{word:08x},{c.lmul},{c.vl},"
                      f"{hex(mask) if c.masked else 'all'},{ta},{ma},{c.alias},{c.illegal},"
                      f"{len(expected)}")

    text.extend(("  li a0, 0", "  la t0, tohost", "  li t1, 1", "  sd t1, 0(t0)",
                 "OK:", "  .insn 4, 0x0000006b", "  j OK", "BAD:",
                 "  la t0, tohost", "  slli t1, a0, 1", "  ori t1, t1, 1", "  sd t1, 0(t0)",
                 "BAD_TRAP:", "  .insn 4, 0x0000006b", "  j BAD_TRAP", ".balign 4", "trap:",
                 "  csrr t0, mepc", "  la t1, OK", "  beq t0, t1, completion", "  la t1, BAD_TRAP",
                 "  beq t0, t1, completion", "  bne t0, s3, BAD", "  csrr t0, mcause", "  li t1, 2",
                 "  bne t0, t1, BAD", "  csrw mepc, s4", "  li s3, 0", "  mret", "completion: j completion"))
    data.extend(('.section .tohost,"aw",@progbits', ".balign 64", ".globl tohost, fromhost",
                 "tohost: .dword 0", "fromhost: .dword 0"))
    path.mkdir(parents=True, exist_ok=True)
    (path / "grouped.S").write_text("\n".join(text + data) + "\n", encoding="ascii")
    (path / "cases.csv").write_text("\n".join(report) + "\n", encoding="ascii")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", type=Path)
    emit(parser.parse_args().output)
