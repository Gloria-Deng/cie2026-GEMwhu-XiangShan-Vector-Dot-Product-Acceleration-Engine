.macro gemwhu_vdot_raw opcode, funct6, vm, vd, vs2, vs1
  .insn 4, ((\funct6 << 26) | (\vm << 25) | (\vs2 << 20) | (\vs1 << 15) | (2 << 12) | (\vd << 7) | \opcode)
.endm

# Use numeric vector register indices in assembly macros.
# Set GEMWHU_GENERAL=1 before inclusion when building for the custom-0 profile.
.macro gemwhu_vdot vd, vs2, vs1
  .ifdef GEMWHU_GENERAL
    gemwhu_vdot_raw 0x0b, 5, 1, \vd, \vs2, \vs1
  .else
    gemwhu_vdot_raw 0x57, 44, 1, \vd, \vs2, \vs1
  .endif
.endm

.macro gemwhu_vdotacc vd, vs2, vs1
  .ifdef GEMWHU_GENERAL
    gemwhu_vdot_raw 0x0b, 6, 1, \vd, \vs2, \vs1
  .else
    gemwhu_vdot_raw 0x57, 46, 1, \vd, \vs2, \vs1
  .endif
.endm
