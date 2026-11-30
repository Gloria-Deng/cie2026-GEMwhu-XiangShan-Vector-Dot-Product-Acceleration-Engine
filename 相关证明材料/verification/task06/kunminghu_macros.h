/* ACT4 signature builds use its Sail macros. Final ELF uses the XiangShan trap. */
#include "base_rvmodel_macros.h"
#undef RVMODEL_DATA_SECTION
#define RVMODEL_DATA_SECTION
#undef RVMODEL_IO_WRITE_STR
#define RVMODEL_IO_WRITE_STR(_R1, _R2, _R3, _STR_PTR)
#undef RVMODEL_HALT_PASS
#undef RVMODEL_HALT_FAIL
#define RVMODEL_HALT_PASS li a0, 0; .global vdotbench_pass; vdotbench_pass:; .insn 4, 0x0000006b;
#define RVMODEL_HALT_FAIL li a0, 1; .global vdotbench_fail; vdotbench_fail:; .insn 4, 0x0000006b;
