.option norvc
.section .text._start,"ax",@progbits
.globl _start
_start:
#ifdef ENABLE_FP
  li t0,0x6600
#else
  li t0,0x600
#endif
  csrw mstatus,t0
  li t0,8
  csrw 0x744,t0
  la t0,BAD
  csrw mtvec,t0
#ifdef BAREMETAL_STACK_SYMBOL
  la sp,BAREMETAL_STACK_SYMBOL
#elif defined(BAREMETAL_STACK)
  li sp,BAREMETAL_STACK
#else
  li sp,0x81000000
#endif
  call run
1: j 1b
