.option norvc
rdinstret t0
nop
nop
rdinstret t1
sub t1,t1,t0
li t2,1
slli t2,t2,31
sd t1,64(t2)
nop
