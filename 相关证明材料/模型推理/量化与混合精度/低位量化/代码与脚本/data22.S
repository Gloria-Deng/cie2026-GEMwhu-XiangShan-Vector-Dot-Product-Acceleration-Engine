.section .weights,"a",@progbits
.balign 64
.global weights
weights: .incbin "rv-nibbles.bin"
.balign 64
.global powers
powers: .incbin "rv-exp.bin"
.balign 64
.global activation
activation: .incbin "rv-x.bin"
.balign 64
.global factors
factors: .incbin "rv-lut.bin"
.balign 64
.global dx
dx: .incbin "rv-dx.bin"
.balign 64
.global expected
expected: .incbin "rv-y.bin"
