from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
from urllib.request import urlopen
import os
os.chdir(os.path.dirname(os.path.abspath(__file__)))
def pull(row):
    url,_,size,_=row.split()
    url=url.strip("'").replace("http:","https:")
    f=Path(url.split("/")[-1])
    for mirror in ["mirrors.tuna.tsinghua.edu.cn","archive.ubuntu.com","mirrors.aliyun.com"]:
        if f.exists() and f.stat().st_size==int(size):break
        try:
            raw=urlopen(url.replace("archive.ubuntu.com",mirror),timeout=30).read()
            if len(raw)==int(size):f.write_bytes(raw)
        except Exception as e:print(f,e,flush=True)
    print(f,f.exists(),flush=True)
list(ThreadPoolExecutor(4).map(pull,Path("urls").read_text().splitlines()))
