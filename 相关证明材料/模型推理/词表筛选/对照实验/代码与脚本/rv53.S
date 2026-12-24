.section .weights,"a",@progbits
.balign 64
.global w,x,lut,high,low,expected
lut: .incbin "scales.bin"
high: .incbin "smol-high.bin"
low: .incbin "smol-low.bin"
x: .space 612
expected: .space 12
