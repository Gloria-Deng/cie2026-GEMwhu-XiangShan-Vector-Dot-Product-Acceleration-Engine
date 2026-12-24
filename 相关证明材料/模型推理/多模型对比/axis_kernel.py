"""Four-row projection with one or four separate directions. The original dot still uses full Q8 blocks."""
from balanced_kernel import block
class Axis:
    def __init__(self,bits,width=1):
        self.bits=bits
        self.width=width
    def init(self):
        if self.width==1:return ["la t1,leading27"]
        return ["la t1,values27",*(f"flw ft{4+i},{4*i}(t1)" for i in range(4)),"la t1,leading27"]
    def stripe(self,op,x,first,ptr,b,hint):
        if self.bits==8:
            if hint:op(f"ori zero,{ptr},{hint+1}",f"ori zero,{ptr},{hint+65}")
            op(f"vl8re8.v v0,({ptr})",f"addi {ptr},{ptr},128")
            block(op,x,first)
            return
        if self.bits in (5,6):
            size=16*self.bits
            target=hint*self.bits//8
            if hint:
                op(f"ori zero,{ptr},{target+1}")
                if (b*size)%64+size>=128:op(f"ori zero,{ptr},{target+65}")
            op(f"vl4re8.v v0,({ptr})",f"addi {ptr},{ptr},64")
            if self.bits==6:
                op(f"vl2re8.v v4,({ptr})",f"addi {ptr},{ptr},32",
                   "vsetvli t0,zero,e8,m2,ta,ma",
                   "vsll.vi v6,v4,6","vand.vi v28,v2,3","vsll.vi v28,v28,4","vor.vv v6,v6,v28",
                   "vand.vi v28,v0,3","vsll.vi v28,v28,2","vor.vv v6,v6,v28")
            else:
                op(f"vl1re8.v v6,({ptr})",f"addi {ptr},{ptr},16",
                   "vand.vi v7,v6,-16","vsll.vi v6,v6,4","vsetvli t0,zero,e8,m2,ta,ma",
                   "vand.vi v4,v0,7","vsll.vi v4,v4,3","vsll.vi v28,v2,6","vor.vv v4,v4,v28",
                   "vand.vi v28,v2,4","vsll.vi v28,v28,1","vor.vv v6,v6,v28")
            op("vsetvli t0,zero,e8,m8,ta,ma",f"vand.vi v0,v0,{-1<<(8-self.bits)}",
               "vsetivli zero,16,e8,m1,ta,ma")
            block(op,x,first)
            return
        if first:op("vmv.v.i v8,0")
        if hint:op(f"ori zero,{ptr},{hint//2+1}")
        op(f"vl4re8.v v0,({ptr})",f"addi {ptr},{ptr},64")
        for j in range(2):
            for slot,funct in ((0,41),(1,43),(0,37),(1,39)):
                op(f".insn r 0x0b,2,{funct},x8,x{2*j+slot},x{x+j}")
    def adjust(self,f,stage=0):
        if stage:return ["vfadd.vv v10,v10,v31"]
        if self.width==4:
            steps=["vl4re32.v v4,(t1)","vfmul.vf v31,v4,ft4"]
            for j in (5,6,7):steps.extend([f"vfmul.vf v{j},v{j},ft{j}",f"vfadd.vv v31,v31,v{j}"])
            return steps+["vfadd.vv v10,v10,v31"]
        return ["vle32.v v31,(t1)",f"vfmul.vf v31,v31,{f}","vfadd.vv v10,v10,v31"]
