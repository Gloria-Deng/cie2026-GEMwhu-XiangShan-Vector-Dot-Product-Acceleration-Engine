.section .weights,"aw",@progbits
.balign 64
.global cache,previous,incoming,reference,sample,lut
lut: .incbin "/mnt/e/codexproject/gemwhu-final17/scales.bin"
cache: .space 282628
previous: .space 512
incoming: .space 132
reference: .space 832
sample: .word 0
