"""Find the first natural short prompt that makes the unchanged Stories15M table mispredict."""
import csv,os,time,re
from pathlib import Path
import sentencepiece
from adaptive import table,here,root
from batches import Engine,v

def find():
    start=time.perf_counter()
    source=root.parent/"gemwhu-selection-202612/heldout-outer4"
    codec=sentencepiece.SentencePieceProcessor(model_file=str(source/"tokenizer.model"))
    lookup=table("teacher")
    corpus=(source/"TinyStories-valid.txt").read_text(encoding="utf8").split("<|endoftext|>")
    initials={a for a,_ in lookup}
    attempts=offers=0
    for length in range(1,6):
        seen=set()
        for i in range(19000,len(corpus)):
            text=corpus[i].strip()
            seq=codec.encode(text[:100])[:length]
            if len(seq)!=length or seq[-1] not in initials or tuple(seq) in seen:continue
            seen.add(tuple(seq))
            tokens=[1]+seq
            model=Engine(v.model,"f32")
            def predict(code):
                _,hidden=model.advance(code)
                return int(v.ref.projection(v.model.classifier,model.classifier_input(hidden)).argmax())
            attempts+=1
            for code in tokens[:-1]:model.advance(code)
            first=predict(tokens[-1])
            guess=lookup.get((tokens[-1],first))
            if guess is None or first in (1,v.model.eos):continue
            offers+=1
            second=predict(first)
            if second==guess or second in (1,v.model.eos):continue
            third=predict(second)
            row=dict(document=i,prompt=codec.decode(seq),inputs=" ".join(map(str,tokens)),predicted=guess,
                     guess_text=codec.id_to_piece(guess),output=" ".join(map(str,[first,second,third])),
                     actual_text=codec.id_to_piece(second),continuation=codec.decode([first,second,third]),
                     attempts=attempts,offers=offers,seconds=round(time.perf_counter()-start,3))
            with (here/"rejection-prompt.csv").open("w",encoding="utf8",newline="") as f:
                w=csv.DictWriter(f,fieldnames=row)
                w.writeheader()
                w.writerow(row)
            print(row)
            return

if __name__=="__main__":find()
