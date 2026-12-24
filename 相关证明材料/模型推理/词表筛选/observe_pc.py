"""Build an alternative loader for the bundled NEMU libraries with an exported cpu structure."""
def observe(original):
    start=original.index("  void *image=malloc")
    end=original.index("  uint8_t blob",start)
    source=original[:start]+"""  const size_t chunk=1u<<20;
  uint8_t *part=malloc(chunk);
  if(!part) return 4;
  for(size_t i=0;i<(size_t)length;i+=chunk) {
    size_t n=(size_t)length-i;
    if(n>chunk)n=chunk;
    if(fread(part,1,n,f)!=n)return 4;
    mem(0x80000000+i,part,n,1);
  }
  fclose(f); free(part);
  const uint8_t *cpu_state=dlsym(h,"cpu");
  const int trace=getenv("VDOT_IMAGE_TRACE")!=NULL;
"""+original[end:]
    source=source.replace("step(1); reg(blob,0); memcpy(&pc,blob+OFF_PC,8);","""step(1);
    if (!cpu_state || (trace && i<80)) reg(blob,0);
    const uint8_t *current=cpu_state ? cpu_state : blob;
    memcpy(&pc,current+OFF_PC,8);""")
    source=source.replace("memcpy(&sp, blob + OFF_GPR","memcpy(&sp, current + OFF_GPR")
    source=source.replace('if(getenv("VDOT_IMAGE_TRACE")&&i<80)','if(trace&&i<80)')
    return source
