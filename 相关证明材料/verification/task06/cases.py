"""Generate ACT4 programs and the mapping from cases to architectural rules."""

import csv
import random
from dataclasses import dataclass, replace
from pathlib import Path

HERE = Path(__file__).resolve().parent
SEED = 20261127
ACTIVATION = bytes([128, 127, 253, 7, 244, 31, 64, 255, 15, 9, 53, 214, 19, 98, 21, 193])
WEIGHT = bytes([3, 128, 127, 251, 8, 254, 4, 17, 188, 3, 44, 5, 189, 16, 222, 6])
PACKED = bytes((i << 4) | (15 - i) for i in range(16))
OLD = bytes.fromhex("10203040 11223344 55667788 99aabbcc")


@dataclass(frozen=True)
class Case:
    name: str
    rules: tuple[str, ...]
    lhs: bytes = ACTIVATION
    rhs: bytes = WEIGHT
    old: bytes = OLD
    vl: int = 16
    vd: int = 4
    vs2: int = 8
    vs1: int = 10
    config: str = "e8, m1, tu, mu"
    vm: int = 1
    vstart: int = 0
    vill: bool = False
    vs_off: bool = False
    illegal: bool = False


def instructions():
    with (HERE / "instructions.csv").open(newline="", encoding="utf-8") as handle:
        return {row["operation"]: row for row in csv.DictReader(handle)}


def cases_for(operation, mode):
    fixed = operation == "fixed8"
    packed = operation not in ("fixed8", "acc")
    normal = Case("mixed16", ("signed", "endpoints", "upper_zero", "vl16"),
                  rhs=PACKED if packed else WEIGHT)
    demo = replace(normal, name="mixed_overlap", vd=8, vl=8,
                   rules=("signed", "endpoints", "upper_zero", "overlap_vs2", "vl8"))
    if mode == "first":
        return [demo]
    if mode == "comparison":
        return [replace(demo, rules=(*demo.rules, "encoding_pair"))] if fixed else [
            replace(normal, name="same_acc16", rules=(*normal.rules, "acc_old", "encoding_pair"))
        ]

    extras = [operation] if packed else ["fixed_selection", "fixed_old_ignored"] if fixed else ["acc_old", "acc_selection"]
    primary = replace(normal, rules=(*normal.rules, *extras))
    cases = [primary,
             replace(normal, name="tail_policy", config="e8, m1, ta, ma",
                     rules=("tail_mask_policy", "upper_zero")),
             replace(normal, name="overlap_vs2", vd=8, rules=("overlap_vs2", "upper_zero")),
             replace(normal, name="overlap_vs1", vd=10, rules=("overlap_vs1", "upper_zero")),
             replace(normal, name="overlap_all_v0", vd=0, vs2=0, vs1=0, rhs=normal.lhs,
                     rules=("overlap_both", "upper_zero"))]
    if fixed:
        cases += [
            demo,
            replace(normal, name="changed_upper_inputs", lhs=normal.lhs[:8] + bytes(8),
                    rhs=normal.rhs[:8] + bytes([255] * 8), old=bytes(reversed(OLD)),
                    rules=("fixed_selection", "fixed_old_ignored", "upper_zero")),
            replace(normal, name="vl_zero", vl=0, rules=("vl0", "fixed_selection", "upper_zero")),
            replace(normal, name="positive", lhs=bytes(range(1, 17)), rhs=bytes([4] * 16),
                    rules=("positive", "upper_zero"))]
    else:
        cases += [
            replace(normal, name="wrap", lhs=bytes([127] * 16),
                    rhs=bytes([15] * 16) if operation.endswith("low") else
                    bytes([240] * 16) if packed else bytes([127] * 16),
                    old=bytes.fromhex("f0ffffff") + OLD[4:], rules=("wrap", "acc_old", "upper_zero")),
            replace(normal, name="vl_zero_illegal", vl=0, rules=("length_zero",), illegal=True),
            replace(normal, name="vl_four_illegal", vl=4, rules=("length_other",), illegal=True)]
        cases.append(replace(normal, name="vl_eight", vl=8,
                             rules=("length_eight",) if packed else ("vl8", "acc_selection", "acc_old"),
                             illegal=packed))
    cases += [
        replace(normal, name="masked", vm=0, rules=("masked",), illegal=True),
        replace(normal, name="sew16", vl=8, config="e16, m1, tu, mu", rules=("sew",), illegal=True),
        replace(normal, name="lmul2", config="e8, m2, tu, mu", rules=("lmul",), illegal=True),
        replace(normal, name="vill", vill=True, rules=("vill",), illegal=True),
        replace(normal, name="vstart_one", vstart=1, rules=("vstart",), illegal=True),
        replace(normal, name="vs_off", vs_off=True, rules=("vs_off",), illegal=True),
    ]
    rng = random.Random(SEED * 10 + list(instructions()).index(operation))
    for index in range(8):
        cases.append(replace(normal, name=f"random_{index}", rules=("random", "upper_zero"),
                             lhs=rng.randbytes(16), rhs=rng.randbytes(16), old=rng.randbytes(16)))
    return cases


def byte_line(values):
    return "  .byte " + ", ".join(f"0x{value:02x}" for value in values)


def render_case(case, word):
    name = case.name
    code = ["  csrwi vstart, 0", "  vsetivli zero, 16, e8, m1, tu, mu"]
    initial = {case.vd: case.old, case.vs2: case.lhs, case.vs1: case.rhs}
    data = []
    for register, values in initial.items():
        label = f"{name}_v{register}"
        code += [f"  la t0, {label}", f"  vle8.v v{register}, (t0)"]
        data += [f"{label}:", byte_line(values)]
    if case.vill:
        code += ["  li t0, 4", "  vsetvl zero, zero, t0"]
    else:
        code += [f"  vsetivli zero, {case.vl}, {case.config}"]
    code += [f"  csrwi vstart, {case.vstart}", "  li a6, 0", "  li a7, 0",
             f"  la a5, {name}_insn"]
    if case.vs_off:
        code += ["  li t0, 0x600", "  csrc mstatus, t0"]
    code += [f"{name}_insn:", f"  .insn 4, 0x{word:08x}"]
    if case.vs_off:
        code += ["  li t0, 0x600", "  csrs mstatus, t0"]
    code += ["  csrr a4, vstart", "  csrwi vstart, 0", "  vsetivli zero, 16, e8, m1, tu, mu",
             "  la t0, observed", f"  vse8.v v{case.vd}, (t0)", "  ld a2, 0(t0)", "  ld a3, 8(t0)"]
    for reg, part in zip(("a2", "a3", "a6", "a7", "a4"), ("lo", "hi", "cause", "epc", "vstart")):
        code += [f"  RVTEST_SIGUPD(x2, x5, x4, {reg}, {name}_insn, {name}_{part})"]
        data += [f'{name}_{part}: .asciz "{name}/{part}"']
    return code, data, initial[case.vd]


def write_test(out, operation, profile, mode, instruction):
    cases = cases_for(operation, mode)
    stem = f"{mode}_{profile}_{operation}"
    code = [
        "##### START_TEST_CONFIG #####", "# REQUIRED_EXTENSIONS: ['I', 'V']",
        "# params:", "#   MXLEN: 64", "# MARCH: rv64gcv", "##### END_TEST_CONFIG #####",
        f'#define TEST_FILE "{stem}.S"', f"#define SIGUPD_COUNT {len(cases) * 5}",
        '#include "riscv_arch_test.h"', "RVTEST_BEGIN", "  li t0, 0x600", "  csrs mstatus, t0",
        "  csrr s0, mtvec", "  la t0, case_trap", "  csrw mtvec, t0",
    ]
    if any(case.illegal for case in cases):
        # Smrnmi implementations need NMIE before delivering synchronous traps.
        # Sail 0.10 skips the unimplemented CSR via the same trap handler.
        code += ["  li t0, 8", "  la a5, enable_nmie", "enable_nmie:", "  csrw 0x744, t0"]
    data = ["RVTEST_DATA_BEGIN", "  .balign 16", "observed: .zero 16"]
    manifest = []
    for case in cases:
        opcode = int(instruction[f"{profile}_opcode"], 0)
        funct6 = int(instruction[f"{profile}_funct6"])
        word = (funct6 << 26 | case.vm << 25 | case.vs2 << 20 | case.vs1 << 15
                | int(instruction["funct3"]) << 12 | case.vd << 7 | opcode)
        lines, values, old = render_case(case, word)
        code += lines
        data += values
        manifest.append({
            "case": case.name, "operation": operation, "profile": profile,
            "rules": "|".join(case.rules), "instruction": f"0x{word:08x}",
            "vl": case.vl, "config": case.config, "vstart": case.vstart, "vm": case.vm,
            "vs2_bytes": case.lhs.hex(), "vs1_bytes": case.rhs.hex(),
            "initial_vd": old[::-1].hex(), "expected_cause": int(instruction["illegal_mcause"]) if case.illegal else 0,
        })
    code += [
        "  csrw mtvec, s0", "  j done", "  .balign 4", "case_trap:",
        "  csrr a6, mcause", "  csrr a7, mepc", "  sub a7, a7, a5",
        "  addi t0, a5, 4", "  csrw mepc, t0", "  mret", "done:", "RVTEST_CODE_END",
    ]
    source = out / f"{stem}.S"
    source.write_text("\n".join([*code, *data, "RVTEST_DATA_END", "RVTEST_SIG_SETUP", ""]), encoding="ascii")
    with (out / f"{stem}.csv").open("w", newline="", encoding="utf-8") as handle:
        writer = csv.DictWriter(handle, fieldnames=manifest[0].keys())
        writer.writeheader()
        writer.writerows(manifest)
    return source
