"""Emit a small Q8 classifier and reference scores in ordinary row order, using exact binary fractions."""
from random import Random
rng=Random(20261213)
n=16
q=[[rng.randrange(-128,128) for _ in range(32)] for _ in range(9)]
w=[[[rng.randrange(-128,128) for _ in range(32)] for _ in range(9)] for _ in range(n)]
activation_scale=[rng.choice([.125,.25,.5]) for _ in range(9)]
weight_scale=[[rng.choice([.125,.25,.5]) for _ in range(9)] for _ in range(n)]
scores=[sum(activation_scale[b]*weight_scale[row][b]*sum(a*x for a,x in zip(w[row][b],q[b]))
            for b in range(9)) for row in range(n)]
def initializer(seq):
    if isinstance(seq,(tuple,list)):return "{"+",".join(map(initializer,seq))+"}"
    return str(seq)
print('#include "outer.h"')
print("const float scales[65536]="+initializer(activation_scale)+";")
print("const block input17[9]="+initializer(list(enumerate(q)))+";")
pack=[];factors=[]
for g in range(n//4):
    pack.append([[[w[row][b][4*j+i] for row in range(4*g,4*g+4) for i in range(4)]
                  for j in range(8)] for b in range(9)])
    factors.append([[weight_scale[r][b] for r in range(4*g,4*g+4)] for b in range(9)])
print("const i8x16 stripes[4][9][8]="+initializer(pack)+";")
print("const f32x4 factors[4][9]="+initializer(factors)+";")
print("static const float reference[16]="+initializer(scores)+";")
print("""
int timed23(void) {
    project23();
    for(int r=0;r<16;r++)
        if(scores[r/4][r%4]!=reference[r])return 1;
    return 0;
}
int main(void){return timed23();}
""")
