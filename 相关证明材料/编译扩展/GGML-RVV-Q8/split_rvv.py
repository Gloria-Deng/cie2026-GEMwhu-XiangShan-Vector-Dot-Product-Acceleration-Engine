"""Isolate the four-row kernel so other RISC-V operators keep their own compiler policy."""
from pathlib import Path
def split(source):
    text=source.read_text()
    first=text.index("#if defined(__riscv_v)\nvoid ggml_vec_dot_q8_0_q8_0_4rows(")
    last=text.index("void ggml_vec_dot_q8_0_q8_0(",first)
    kernel=source.with_name("q8-four.c")
    kernel.write_text(text[:text.index("#ifdef _MSC_VER")]+text[first:last],newline="\n")
    source.write_text(text[:first]+text[last:],newline="\n")
    return kernel

if __name__=="__main__":
    import sys
    cpu=Path(sys.argv[1])/"ggml/src/ggml-cpu"
    cmake=cpu/"CMakeLists.txt"
    before=cmake.read_text()
    row="            ggml-cpu/arch/riscv/quants.c"
    flags="""        if (CMAKE_C_COMPILER_ID MATCHES "Clang")
            set_property(SOURCE ggml-cpu/arch/riscv/q8-four.c APPEND PROPERTY COMPILE_OPTIONS -fno-slp-vectorize)
        endif()
"""
    split(cpu/"arch/riscv/quants.c")
    after=before.replace(row,row+"\n            ggml-cpu/arch/riscv/q8-four.c")
    pos=after.index("        if (GGML_CPU_RISCV64_SPACEMIT)",after.index(row))
    cmake.write_text(after[:pos]+flags+after[pos:],newline="\n")
