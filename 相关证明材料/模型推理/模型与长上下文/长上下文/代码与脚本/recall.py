"""Matched short and long associative recall with no story separators inside the prompt."""
from quality import load,Tokenizer,root,corpus,t,colors,evaluate,save,modes
_,_,w=load(1,0)
tok=Tokenizer.from_file(str(root/"tokenizer.json"))
encode=lambda text:tok.encode(text,add_special_tokens=False).ids
vocab=[encode(" "+c)[0] for c in colors]
docs=corpus.read_text(encoding="utf8").split("<|endoftext|>")
rows=[]
for length in (128,1024,2048):
    for i,color in enumerate(colors):
        doc=9000+100*i
        intro=[0]+encode("The following is a list of objects and their colors.\nThe moonstone: "+color+".\n")
        prompt=encode("\nThe moonstone:")
        body=encode("\n".join(s.strip() for s in docs[doc:doc+40]))
        ids=t.tensor(intro+body[:length-len(intro)-len(prompt)]+prompt)
        for name,y in evaluate(ids,w,length,1,["full"] if length==128 else modes).items():
            guess=colors[int(y[0,vocab].argmax())]
            rows.append(dict(length=length,doc=doc,expected=color,mode=name,choice=guess,correct=int(color==guess),
                        free_id=int(y.argmax()),free_correct=int(int(y.argmax())==vocab[i])))
        save("recall.csv",rows)
    print(length,[(m,sum(r["correct"] for r in rows if r["mode"]==m and r["length"]==length)) for m in modes],flush=True)
