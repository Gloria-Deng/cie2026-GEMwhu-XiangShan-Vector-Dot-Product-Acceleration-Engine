.section .weights,"a",@progbits
.balign 64
.global weights
weights: .incbin "/mnt/e/codexproject/gemwhu-final17/wide.weights"
.balign 64
.global scales17
scales17: .incbin "/mnt/e/codexproject/gemwhu-final17/scales.bin"
.balign 64
.global input17
input17: .incbin "input"
.balign 64
.global embedding17
embedding17: .incbin "embed"
