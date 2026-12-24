from compare_full import *
import re
old=Path('/mnt/e/codexproject/gemwhu-final26/评审材料/20')
changed={'ffn20.h':ffn.replace('__attribute__((always_inline)) ','')}
if build('no-force-ffn',headers=changed):sys.exit()
old_headers={n:(old/n).read_text() for n in ('outer20.h','batch.h')}
if build('old-headers',headers=old_headers):sys.exit()
if build('old-headers-no-ffn',headers=dict(changed,**old_headers)):sys.exit()
s=text[:text.index('#ifdef LIVE26')]+text[text.index('    int next = 0;',text.index('#ifdef LIVE26')):]
s=s.replace('input_count26','PROMPT_COUNT').replace('output_count26','GENERATE')
if build('pre-live',source=s,headers=changed):sys.exit()
if build('pre-live-force',source=s):sys.exit()
if build('pre-live-headers',source=s,headers=dict(changed,**old_headers)):sys.exit()
