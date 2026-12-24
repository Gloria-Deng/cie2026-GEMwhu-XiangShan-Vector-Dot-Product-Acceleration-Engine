from pathlib import Path
import csv,struct,sys,subprocess as sp,re
root=Path('..'); kit=root/'kit'; driver=(kit/'source/contest/run_image.c').read_text()
driver=driver.replace("free(image);","uint32_t *freq=calloc((length+1)/2,sizeof(*freq));")
driver=driver.replace("    step(1); reg(blob,0);","    freq[(pc-0x80000000ULL)/2]++; step(1); reg(blob,0);")
driver=driver.replace('printf("IMAGE PASS',r'''
      FILE *stats=fopen("ran.csv","w");
      for(unsigned j=0;j<length/2;j++) if (freq[j]) {
        uint32_t instr;
        memcpy(&instr,(char*)image+j*2,4);
        if ((instr&3)!=3) instr&=0xffff;
        fprintf(stats,"%x,%08x,%u\n",j*2,instr,freq[j]);
      }
      fclose(stats);
      printf("IMAGE PASS''')
Path('cosim_layout.h').write_bytes((kit/'fixed8-cosim_layout.h').read_bytes())
Path('count.c').write_text(driver)
sp.run(['gcc','-O2','count.c','-ldl','-o','count'],check=True)
for layout in ['compact512','bias512','rvv512','rvvbias512']:
    isa='rvv' if layout.startswith('rvv') else 'vdot8'
    run=root/'all-pairs'/(layout+'-input')
    prog=kit/'runtime/fixed8-rollout'/(('bias512' if 'bias' in layout else 'compact512')+'-compare-'+isa)
    meta,=csv.DictReader(Path(str(prog)+'-program.csv').open())
    asm=sp.check_output([sys.argv[1],'-D','-b','binary','-m','riscv:rv64','-M','no-aliases','--stop-address=0x10000',str(prog)+'.bin'],text=True)
    Path(layout+'.asm').write_text(asm)
    for row in csv.DictReader((run/'nemu.csv').open()):
        method=row['method']
        case=layout+'-'+method.split('-')[0]
        txt=sp.check_output(['./count',kit/'runtime/nemu.so',run/(method+'-once.bin'),meta['OK_TRAP'],meta['BAD_TRAP'],'0',row['instructions'],meta['decision24'],'20','answer'],text=True)
        a=struct.unpack('<IiIII',Path('answer').read_bytes())
        total=sum(int(x[-1])for x in csv.reader(Path("ran.csv").open()))
        if a!=(1103786339,-64,4,140,2501) or total!=int(row['instructions']):raise ValueError(case,a,total)
        Path('ran.csv').rename(case+'.csv')
        print(case,total,a,flush=True)
