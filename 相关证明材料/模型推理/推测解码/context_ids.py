"""Process even prompts first. Keep generation strictly causal and check the original winners."""
from smol_policy import samples,read,here
from collections import defaultdict
bits=defaultdict(list)
for r in read(here/"smol-generated.csv"):bits[int(r["doc"])].append(r["bits"])
seq=samples()
for start in (0,1):
    for i in range(start,64,2):
        for doc in (i,i+64):
            prefix,gen=seq[doc]
            if len(gen)!=64:raise ValueError(doc)
            print(doc,len(prefix),*prefix,*gen,*bits[doc])
