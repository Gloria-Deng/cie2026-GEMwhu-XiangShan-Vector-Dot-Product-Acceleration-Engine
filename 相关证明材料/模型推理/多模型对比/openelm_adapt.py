"""Materialize an OpenELM build in the scratch directory from the fixed Qwen distribution."""
from pathlib import Path
import csv,sys,struct,zipfile
from openelm_fetch import root,here

def change(name,pairs):
    f=root/"tools"/name
    content=f.read_text(encoding="utf8")
    for before,after in pairs:
        if content.count(before)!=1:raise ValueError((name,before))
        content=content.replace(before,after)
    f.write_text(content,encoding="utf8",newline="\n")

def programs():
    with zipfile.ZipFile(here.parent/"23"/"GGML-Qwen-Exact-Select.zip") as archive:
        for member in archive.namelist():
            if member.endswith((".hpp",".cpp",".py",".sh",".patch")):
                target=root/"tools"/Path(member).name
                target.parent.mkdir(parents=True,exist_ok=True)
                target.write_bytes(archive.read(member))
    change("dual_q8.hpp",[("dim=896,n=151936,layers=24","dim=1280,n=32000,layers=16"),
                           ("arch=LLM_ARCH_QWEN2","arch=LLM_ARCH_OPENELM")])
    change("qwen_export.py", [('["output.weight"]','["token_embd.weight"]'),
                              ('(896,151936)','(1280,32000)'),
                              ('expected Qwen2.5-0.5B Q8_0 output weights','expected OpenELM-270M Q8_0 embeddings')])
    change("wiki_features.cpp",[
        ("int id=0;",'int id=0;\n    const bool questions=count==32;\n    const int skip=questions?0:16;'),
        ("if(len<=17)",'if(len<skip+count+1)'),
        ("llama_memory_clear(llama_get_memory(graph),true);",
         """if(questions) {
            raw.erase(raw.begin(),raw.begin()+len-count-1);
            len=count+1;
        }
        llama_memory_clear(llama_get_memory(graph),true);"""),
        ("std::min(16+count,len-1)","std::min(skip+count,len-1)"),
        ("if(i<16)continue;","if(i<skip)continue;")])
    print("Source files",len(list((root/"tools").iterdir())))

def questions():
    import pyarrow.parquet as pq
    docs=pq.read_table(root/"validation.parquet",use_threads=False).slice(0,128).to_pylist()
    with (root/"arc.bin").open("wb") as out,(here/"openelm-questions.csv").open("w",newline="",encoding="utf8") as data:
        w=csv.writer(data)
        w.writerow(["article","id","choices","prompt_bytes"])
        for j,r in enumerate(docs):
            items=list(zip(r["choices"]["label"],r["choices"]["text"],strict=True))
            text=("Read this science question. Consider the meaning of each answer option, compare them with "
                  "the question, and choose the one option that best explains the observation.\n"
                  +r["question"]+"\n"+"\n".join(label+". "+s for label,s in items)).encode("utf-8")
            out.write(struct.pack("<I",len(text)))
            out.write(text)
            w.writerow([j,r["id"],len(items),len(text)])
    print("Held questions",len(docs))

if __name__=="__main__":
    programs()
    questions()
    if len(sys.argv)==2:
        sys.path.insert(0,str(root/"tools"))
        from qwen_corpus import wiki
        with (root/"wiki.bin").open("wb") as fp:
            for text in wiki(Path(sys.argv[1])):
                fp.write(struct.pack("<I",len(text)))
                fp.write(text)
