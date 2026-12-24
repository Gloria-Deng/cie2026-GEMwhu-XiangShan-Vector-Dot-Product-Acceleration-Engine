

#include <dlfcn.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "cosim_layout.h"
int main(int argc, char **argv) {
  if (argc != 6 && argc != 7 && argc != 10) {
    fprintf(stderr,"usage: run_image library image ok bad end [max-instructions [dump-address dump-bytes dump-file]]\n");
    return 2;
  }
  void *h=dlopen(argv[1],RTLD_NOW|RTLD_GLOBAL);
  if (!h) { puts(dlerror()); return 2; }
  void (*init2)(unsigned)=dlsym(h,"difftest_init_v2");
  void (*init0)(void)=dlsym(h,"difftest_init");
  void (*mem)(uint64_t,void*,size_t,int)=dlsym(h,"difftest_memcpy");
  void (*reg)(void*,int)=dlsym(h,"difftest_regcpy");
  void (*step)(uint64_t)=dlsym(h,"difftest_exec");
  void (*set_ramsize)(size_t)=dlsym(h,"difftest_set_ramsize");
  unsigned *size=dlsym(h,"DIFFTEST_REG_SIZE");
  if ((!init2&&!init0)||!mem||!reg||!step||!size||*size!=OFF_END) return 3;
  if (set_ramsize) set_ramsize((size_t)128*1024*1024);
  if (init2) init2(OFF_END); else init0();
  FILE *f=fopen(argv[2],"rb"); if(!f) return 4;
  fseek(f,0,SEEK_END); long length=ftell(f); rewind(f);
  if(length<=0||length>128*1024*1024) return 4;
  const size_t chunk=1u<<20;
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
  uint8_t blob[OFF_END]; reg(blob,0); memset(blob+OFF_GPR,0,32*8);
  uint64_t mode=3,pc=0x80000000,status=3ULL<<9;
  memcpy(blob+OFF_MODE,&mode,8); memcpy(blob+OFF_PC,&pc,8); memcpy(blob+OFF_MSTATUS,&status,8);
  reg(blob,1);
  uint64_t ok=strtoull(argv[3],0,0), bad=strtoull(argv[4],0,0), end=strtoull(argv[5],0,0);
  unsigned long long limit=argc>=7 ? strtoull(argv[6],0,0) : 250000;
  const char *stack_top_arg = getenv("VDOT_IMAGE_STACK_TOP");
  uint64_t stack_top = stack_top_arg ? strtoull(stack_top_arg, NULL, 0) : 0;
  uint64_t stack_low = stack_top;
  int stack_started = 0;
  uint64_t query=strtoull(getenv("BALANCE_PC"),0,0);
  for(unsigned long long i=0;i<limit;i++) {
    step(1);
    if (!cpu_state || (trace && i<80)) reg(blob,0);
    const uint8_t *current=cpu_state ? cpu_state : blob;
    memcpy(&pc,current+OFF_PC,8);
    if(pc==query)printf("QUERY %llu\n",i+1);
    if (stack_top) {
      uint64_t sp;
      memcpy(&sp, current + OFF_GPR + 2 * sizeof(sp), sizeof(sp));
      if (sp == stack_top) stack_started = 1;
      if (stack_started && sp < stack_low) stack_low = sp;
    }
    if(trace&&i<80) {
      uint64_t t0,t1,s0,vl,vt; memcpy(&t0,blob+OFF_GPR+5*8,8); memcpy(&t1,blob+OFF_GPR+6*8,8);
      memcpy(&s0,blob+OFF_GPR+8*8,8); memcpy(&vl,blob+OFF_VL,8); memcpy(&vt,blob+OFF_VTYPE,8);
      fprintf(stderr,"%llu pc=%lx t0=%lx t1=%lx s0=%lx vl=%lu vt=%lx\n",i,(unsigned long)pc,(unsigned long)t0,(unsigned long)t1,(unsigned long)s0,(unsigned long)vl,(unsigned long)vt);
      fprintf(stderr,"v8=%02x%02x v9=%02x%02x v4=%02x%02x\n",blob[OFF_VR+8*16],blob[OFF_VR+8*16+1],blob[OFF_VR+9*16],blob[OFF_VR+9*16+1],blob[OFF_VR+4*16],blob[OFF_VR+4*16+1]);
    }
    if (pc==bad) { printf("IMAGE FAIL pc=0x%lx\n",(unsigned long)pc); return 1; }
    if ((end==0&&pc==ok)||(end!=0&&pc>=ok&&pc<end&&(pc-ok)%4==0)) {
      if (argc == 10) {
        uint64_t address = strtoull(argv[7], NULL, 0);
        size_t bytes = strtoull(argv[8], NULL, 0);
        void *dump = malloc(bytes);
        if (!dump) return 5;
        mem(address, dump, bytes, 0);
        FILE *output = fopen(argv[9], "wb");
        if (!output) { free(dump); return 5; }
        size_t written = fwrite(dump, 1, bytes, output);
        int closed = fclose(output);
        free(dump);
        if (written != bytes || closed) return 5;
      }
      if (stack_started) {
        printf("IMAGE STACK top=0x%llx low=0x%llx bytes=%llu\n",
               (unsigned long long)stack_top, (unsigned long long)stack_low,
               (unsigned long long)(stack_top - stack_low));
      }
      printf("IMAGE PASS pc=0x%lx instructions=%llu\n",(unsigned long)pc,i+1); return 0;
    }
  }
  printf("IMAGE TIMEOUT pc=0x%lx\n",(unsigned long)pc); return 1;
}
