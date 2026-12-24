import re
import sys
from pathlib import Path

root = Path(sys.argv[1]).resolve()
for threads in (8, 16):
    path = root / ('mt' + str(threads)) / 'VSimTop.mk'
    paths = {'NOOP_HOME': root/'same-rtl', 'REF_HOME': root/'NEMU'}
    text = re.sub(r'-D(NOOP_HOME|REF_HOME)=\S+',
                  lambda match: '-D{}=\\"{}\\"'.format(match[1], paths[match[1]]),
                  path.read_text())
    path.write_text(text)
