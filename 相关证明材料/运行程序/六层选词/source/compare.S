.option norvc
.option norelax
.text
.globl _start, dot_word, ok, bad
_start:
    li t0,0x600
    csrw mstatus,t0
    li t0,0x80001000
    vsetivli zero,16,e8,m1,tu,mu
    vle8.v v16,(t0)
    addi t0,t0,16
    vle8.v v24,(t0)
    addi t0,t0,16
    vle8.v v8,(t0)
#ifdef GROUPED
    vsetivli zero,4,e32,m1,tu,mu
#else
    vsetivli zero,16,e8,m1,tu,mu
#endif
dot_word:
    .word 0xb30c2457
    vsetivli zero,4,e32,m1,tu,mu
    addi t0,t0,16
    addi t1,t0,16
    vse32.v v8,(t1)
    li t2,4
1:
    lw t3,0(t0)
    lw t4,0(t1)
    bne t3,t4,bad
    addi t0,t0,4
    addi t1,t1,4
    addi t2,t2,-1
    bnez t2,1b
    li a0,0
ok: .word 0x0000006b
    j ok
bad:
    li a0,1
    .word 0x0000006b
    j bad
.data
    .zero 80
