// The benchmark's existing XiangShan finish marker leaves the PC at done17 or bad17.
auto& counts=gemwhu_counters();
if(counts.stream) std::fclose(counts.stream);
std::printf("pc=0x%lx custom=%lu rd_w=%lu rd_x=%lu\n",
            (unsigned long)pc,counts.count,counts.rd_w,counts.rd_x);
if(auto file=std::getenv("GEMWHU_SPIKE_DUMP")){
  auto address=std::strtoul(std::getenv("GEMWHU_REPORT"),nullptr,0);
  auto length=std::strtoul(std::getenv("GEMWHU_BYTES"),nullptr,0);
  auto dest=std::fopen(file,"wb");
  for(size_t j=0;j<length;j+=4) {
    uint32_t word=MMU.load<uint32_t>(address+j);
    std::fwrite(&word,4,1,dest);
  }
  std::fclose(dest);
}
std::exit(pc==std::strtoul(std::getenv("GEMWHU_DONE"),nullptr,0) ? 0 : 1);
