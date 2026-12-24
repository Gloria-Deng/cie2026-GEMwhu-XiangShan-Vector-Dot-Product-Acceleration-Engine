.option norvc

.section .landing,"ax",@progbits
.globl LANDING_BASE
.type LANDING_BASE,@function
LANDING_BASE:
.rept 65536
#ifdef EXIT_ON_LANDING
  .word 0x0000006b
#else
  j .
#endif
.endr
.size LANDING_BASE, .-LANDING_BASE
