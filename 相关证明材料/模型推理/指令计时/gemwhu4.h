// The two 128-bit operands are read in full before changing the destination.
require_vector(true);
require(P.VU.get_vlen()==128 && P.VU.vsew==e8 && P.VU.vflmul==1);
require(P.VU.vl->read()==16 && P.VU.vstart->read()==0 && insn.v_vm()==1);
const unsigned f=insn.bits()>>26;
require((f>=8 && f<=12) || (f>=16 && f<=28));
const unsigned rw=insn.rs1(), rx=insn.rs2(), dst=insn.rd();
const unsigned cols=f>=24 ? 8 : 4;
const unsigned start=f>=24 ? (f==25 ? 8 : 0) : 4*(f&3);
uint32_t values[4]={};
if(f>=27) {
  for(unsigned i=0;i<8;i++) {
    const uint32_t weights=P.VU.elt<uint32_t>(rw,i&3);
    int sum=f==27 ? 0 : P.VU.elt<int16_t>(dst,i);
    for(unsigned j=0;j<4;j++) {
      const unsigned bits=weights>>(8*j), x=(i>>2)*8+j;
      sum+=(int(bits&15)-8)*P.VU.elt<int8_t>(rx,x);
      sum+=(int((bits>>4)&15)-8)*P.VU.elt<int8_t>(rx,x+4);
    }
    values[i/2]|=uint32_t(uint16_t(sum))<<(16*(i%2));
  }
} else for(unsigned row=0;row<4;++row) {
  const uint32_t word=P.VU.elt<uint32_t>(rw,row);
  uint32_t total=(f==12 || f==16 || f==24) ? 0 : P.VU.elt<uint32_t>(dst,row);
  for(unsigned c=0;c<cols;++c) {
    const unsigned byte=(word>>(8*(c%4)))&255;
    const int w=f<=12 ? (byte<128 ? int(byte) : int(byte)-256)
                      : int((byte>>(4*(cols==8 ? c/4 : (f-16)/4)))&15)-8;
    total+=uint32_t(w*P.VU.elt<int8_t>(rx,start+c));
  }
  values[row]=total;
}
auto& counts=gemwhu_counters();
counts.count++;
counts.rd_w+=(rw==dst);
counts.rd_x+=(rx==dst);
if(counts.stream) {
  uint32_t code=0x100+(f-8);
  std::fwrite(&code,4,1,counts.stream);
  std::fwrite(values,4,4,counts.stream);
}
for(unsigned row=0;row<4;++row)
  P.VU.elt<uint32_t>(dst,row,true)=values[row];
