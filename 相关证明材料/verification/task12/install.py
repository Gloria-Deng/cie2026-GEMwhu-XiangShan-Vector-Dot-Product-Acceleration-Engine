#!/usr/bin/env python3
"""Add Zvdot4a8i 0.7 to the T8 XiangShan and NEMU source copies."""

import argparse
from pathlib import Path
import subprocess
import sys


HERE = Path(__file__).resolve().parent
FORMS = (
    ("vdot4a", "vv", 0x2C), ("vdot4a", "vx", 0x2C),
    ("vdot4au", "vv", 0x28), ("vdot4au", "vx", 0x28),
    ("vdot4asu", "vv", 0x2A), ("vdot4asu", "vx", 0x2A),
    ("vdot4aus", "vx", 0x2E),
)


def replace(source, old, new):
    if source.count(old) != 1:
        raise ValueError(f"Expected one T8 source match for {old!r}")
    return source.replace(old, new, 1)


def scope_legacy_simple_decode(text):
    # Source copies from the earlier fast-path experiment predate the grouped opcodes.
    original = (
        "  // At e8/m1 the VEC_VVV expansion emits the base operands as a single uop.\n"
        "  val singleVdot = decodedInst.fuType === FuType.vdot.U &&\n"
    )
    if original in text:
        return replace(
            text,
            original,
            "  // The legacy e8 operations use the base operands at m1.\n"
            "  import xiangshan.backend.fu.wrapper.VdotType\n"
            "  val vdotOp = decodedInst.fuOpType\n"
            "  val singleVdot = decodedInst.fuType === FuType.vdot.U &&\n"
            "    (VdotType.isVdot(vdotOp) || VdotType.isVdotAcc(vdotOp) || VdotType.isPacked(vdotOp)) &&\n",
        )
    return text


def apply_nemu(nemu):
    isa = nemu / "src/isa/riscv64"
    rvv = isa / "instr/rvv"
    paths = {name: rvv / name for name in (
        "decode.h", "vcompute.h", "vcompute_impl.c", "vcompute_impl.h"
    )}
    paths["isa-all-instr.h"] = isa / "include/isa-all-instr.h"
    files = {name: path.read_text(encoding="utf-8") for name, path in paths.items()}
    decode = files["decode.h"]
    for kind in ("vv", "vx"):
        anchor = f"def_THelper(vopm{kind}) {{\n"
        rows = "".join(f'  def_INSTR_TAB("{code:06b} ? ????? ????? ??? ????? ????? ??", {name});\n'
                       for name, form, code in FORMS if kind == form)
        decode = replace(decode, anchor, anchor + rows)
    files["decode.h"] = decode

    ops = tuple(dict.fromkeys(name for name, _, _ in FORMS))
    helpers = "".join(f"def_EHelper({name}) {{\n"
                      "  if (vtype->vsew != 2) longjmp_exception(EX_II);\n"
                      f"  ARITH({name.upper()}, UNSIGNED)\n"
                      "}\n\n" for name in ops)
    anchor = "def_EHelper(vmacc) {"
    files["vcompute.h"] = replace(files["vcompute.h"], anchor, helpers + anchor)
    anchor = "enum op_t {\n"
    files["vcompute_impl.h"] = replace(files["vcompute_impl.h"], anchor,
        anchor + "  " + ", ".join(name.upper() for name in ops) + ",\n")
    anchor = "  f(vmadd) f(vnmsub) f(vmacc) f(vnmsac) f(vwaddu)"
    files["isa-all-instr.h"] = replace(files["isa-all-instr.h"], anchor,
        anchor + " " + " ".join(f"f({name})" for name in ops))
    anchor = "      case ADD : rtl_add(s, s1, s0, s1); break;"
    operation = (HERE / "nemu_arithmetic.inc").read_text(encoding="utf-8")
    files["vcompute_impl.c"] = replace(files["vcompute_impl.c"], anchor, operation + anchor)
    for name, path in paths.items():
        path.write_bytes(files[name].encode("utf-8"))


def apply_xiangshan(xiangshan):
    scala = xiangshan / "src/main/scala/xiangshan/backend"
    instructions = scala / "decode/Instructions.scala"
    decoder = scala / "decode/VecDecoder.scala"
    exceptions = scala / "decode/VecExceptionGen.scala"
    wrapper = scala / "fu/wrapper/VDotU.scala"
    text = instructions.read_text(encoding="utf-8")
    anchor = "object XVdot {\n"
    declarations = ""
    rows = {"vv": "", "vx": ""}
    operations = ""
    for offset, (name, kind, code) in enumerate(FORMS):
        entry = f"{name}_{kind}"
        funct3 = "010" if kind == "vv" else "110"
        split = "VEC_VVV" if kind == "vv" else "VEC_VXV"
        declarations += f'  def {entry.upper()} = BitPat("b{code:06b}???????????{funct3}?????1010111")\n'
        rows[kind] += (f"    {entry.upper()} -> OPM{kind.upper()}(T, FuType.vdot, "
                       f"VdotType.{entry}, F, T, F, UopSplitType.{split}),\n")
        operations += f"  def {entry} = {224 + offset}.U(9.W)\n"
    changes = {instructions: replace(text, anchor, anchor + declarations)}
    text = decoder.read_text(encoding="utf-8")
    for kind, anchor in (("vv", "    VMACC_VV "), ("vx", "    VMACC_VX ")):
        text = replace(text, anchor, rows[kind] + anchor)
    changes[decoder] = text

    simple_decode = decoder.with_name("DecodeUnit.scala")
    simple_source = simple_decode.read_text(encoding="utf-8")
    scoped_source = scope_legacy_simple_decode(simple_source)
    if scoped_source != simple_source:
        changes[simple_decode] = scoped_source

    text = exceptions.read_text(encoding="utf-8")
    anchor = "  private val vdotIllegal = "
    line = next(line for line in text.splitlines() if line.startswith(anchor))
    changes[exceptions] = replace(text, line,
        "  private val isDot4a = xiangshan.backend.fu.wrapper.VdotType.isDot4a(io.decodedInst.fuOpType)\n"
        + anchor + "io.decodedInst.fuType === FuType.vdot.U && Mux(isDot4a,\n"
        "    io.vtype.vsew =/= 2.U,\n    " + line.split(" && ", 1)[1] + ")")

    text = wrapper.read_text(encoding="utf-8")
    text = replace(text, "import xiangshan.backend.fu.vector.VecPipedFuncUnit",
                   "import xiangshan.backend.fu.vector.{Mgu, VecPipedFuncUnit}")
    anchor = "object VdotType {\n"
    text = replace(text, anchor, anchor + operations
        + "  def isDot4a(op: UInt): Bool = op >= vdot4a_vv && op <= vdot4aus_vx\n"
        "  def dot4aUnsignedVs1(op: UInt): Bool = op >= vdot4au_vv && op <= vdot4asu_vx\n"
        "  def dot4aUnsignedVs2(op: UInt): Bool = op === vdot4au_vv || op === vdot4au_vx || op === vdot4aus_vx\n")
    text = replace(text, "= isVdotAcc(fuOpType) || isPacked(fuOpType)",
                   "= isVdotAcc(fuOpType) || isPacked(fuOpType) || isDot4a(fuOpType)")
    text = replace(text, "packedIQ4 = true))", "packedIQ4 = true, groupedDot4a = true))")
    text = replace(text, "dot.io.useUpper := isAcc && vl === 16.U",
                   "dot.io.useUpper := VdotType.isDot4a(fuOpType) || (isAcc && vl === 16.U)\n"
                   "  dot.io.dot4a.get := VdotType.isDot4a(fuOpType)\n"
                   "  dot.io.groupOldVd.get := oldVd\n"
                   "  dot.io.unsignedVs1.get := VdotType.dot4aUnsignedVs1(fuOpType)\n"
                   "  dot.io.unsignedVs2.get := VdotType.dot4aUnsignedVs2(fuOpType)")
    anchor = "  io.out.bits.res.data := dot.io.vd\n"
    text = replace(text, anchor, (HERE / "xiangshan_writeback.scala.inc").read_text(encoding="utf-8"))
    text = replace(text, "outVecCtrl.vill || sewIllegal || lmulIllegal || !outVm || outVstart =/= 0.U || lengthIllegal",
                   "outVecCtrl.vill || Mux(outDot4a, outVecCtrl.vsew =/= VSew.e32 || mgu.io.out.illegal,\n"
                   "      sewIllegal || lmulIllegal || !outVm || outVstart =/= 0.U || lengthIllegal)")
    changes[wrapper] = text
    arithmetic = "VDotAccUnit.scala"
    shared = HERE.parents[1] / "rtl/chisel/vdot/vdot/src/vdot" / arithmetic
    changes[xiangshan / "src/main/scala/vdot" / arithmetic] = shared.read_text(encoding="utf-8")
    for path, source in changes.items():
        path.write_bytes(source.encode("utf-8"))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--xiangshan", type=Path)
    parser.add_argument("--nemu", type=Path)
    args = parser.parse_args()
    paths = [(name, path) for name, path in vars(args).items() if path is not None]
    if not paths:
        parser.error("Supply at least one T8 source copy")
    subprocess.run([sys.executable, str(HERE.parent / "task05/select_encoding.py"), "general",
                    *(arg for name, path in paths for arg in (f"--{name}", str(path)))], check=True)
    if args.nemu:
        apply_nemu(args.nemu)
    if args.xiangshan:
        apply_xiangshan(args.xiangshan)


if __name__ == "__main__":
    main()
