.section .weights,"a",@progbits
.balign 64
.global weights, scales17, input17
weights: .incbin "fullwide.weights"
scales17: .incbin "scales.bin"
input17: .space 306
