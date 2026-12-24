"""Derive an OpenELM application from the tested Qwen source package, with raw continuation prompts."""
from pathlib import Path
from zipfile import ZipFile,ZIP_DEFLATED
import os,sys
import openelm_adapt as adapt

here=Path(__file__).resolve().parent
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
app=base/"gemwhu-final27/openelm-app"
src=app/"src"
files=["block_head.hpp","dual_q8.hpp","dual_top.cpp","head25_score.cpp","hidden.patch","hidden-openelm.patch",
       "openelm_build.sh","elm_basis.py","elm_export.py","resident25.hpp","wiki_features.cpp","elm_corpus.py"]

def write(name,text):
    (src/name).write_text(text,encoding="utf8",newline="\n")

def prepare():
    adapt.root=app
    adapt.programs()
    tools=app/"tools"
    src.mkdir(exist_ok=True)
    for name in ("block_head.hpp","head25_score.cpp","wiki_features.cpp"):
        write(name,(tools/name).read_text(encoding="utf8"))
    write("hidden.patch",(tools/"hidden.patch").read_text().split("--- a/src/models/llama.cpp")[0])
    write("hidden-openelm.patch",(here/"hidden-openelm.patch").read_text())
    text=(tools/"dual_q8.hpp").read_text().replace("GEMWHU_QWEN25","GEMWHU_OPENELM")
    write("dual_q8.hpp",text)
    text=(tools/"dual_top.cpp").read_text().replace("smol-top","openelm-top")
    part=text.index("#ifdef GEMWHU_CHAT\n#ifdef GEMWHU_CHAT_BATCH")
    end=text.index("    cp.n_threads=",part)
    text=text[:part]+"    cp.n_batch=cp.n_ubatch=512;\n    if(!indexed)cp.n_outputs_max=1;\n"+text[end:]
    part=text.index("#ifdef GEMWHU_CHAT\n    llama_chat_message")
    end=text.index("    if(len<1",part)
    text=text[:part]+"    int len=llama_tokenize(vocab,prompt.data(),prompt.size(),ids,512,true,false);\n"+text[end:]
    begin=text.index("    std::vector<char> buf(2048);")
    end=text.index("    std::cout<<'\\n';",begin)
    text=text[:begin]+"""    std::cout<<prompt;
    std::vector<char> piece(128);
    for (auto token:words) {
        auto decode=[&](){return llama_token_to_piece(vocab,token,piece.data(),int(piece.size()),0,false);};
        int size=decode();
        if(size<0){piece.resize(-size);size=decode();}
        if(size<0)return 9;
        std::cout.write(piece.data(),size);
    }
"""+text[end:]
    write("dual_top.cpp",text)
    text=(tools/"resident25.hpp").read_text().replace("    const char *tmpl=llama_model_chat_template(model,nullptr);\n","")
    part=text.index("        llama_chat_message")
    end=text.index("        if(len<1",part)
    text=text[:part]+"        llama_token ids[512];\n        int len=llama_tokenize(vocab,prompt.data(),prompt.size(),ids,512,true,false);\n"+text[end:]
    write("resident25.hpp",text)
    text=(tools/"qwen_build.sh").read_text().replace("hidden-qwen25.patch","hidden-openelm.patch")
    text=text.replace("GEMWHU_QWEN25","GEMWHU_OPENELM").replace("qwen-top","openelm-top").replace("qwen-features","openelm-features")
    text=text.replace("    (cd \"$out/source\"", "    sed -i 's/UNITY_BUILD_BATCH_SIZE 16/UNITY_BUILD_BATCH_SIZE 4/' \"$out/source/src/CMakeLists.txt\"\n    (cd \"$out/source\"")
    write("openelm_build.sh",text)
    for name in ("basis","export"):
        text=(tools/("qwen_"+name+".py")).read_text().replace("qwen_basis","elm_basis").replace("Qwen","OpenELM")
        write("elm_"+name+".py",text)
    text=(tools/"qwen_corpus.py").read_text().split("def cmrc(")[0]
    text+='''def questions(path):
    import pyarrow.parquet as pq
    for item in pq.read_table(path,use_threads=False).slice(0,128).to_pylist():
        choices=zip(item["choices"]["label"],item["choices"]["text"],strict=True)
        yield ("Read this science question. Consider the meaning of each answer option, compare them with "
               "the question, and choose the one option that best explains the observation.\\n"
               +item["question"]+"\\n"+"\\n".join(a+". "+b for a,b in choices)).encode("utf8")

if __name__=="__main__":
    source={"wiki":wiki,"arc":questions}[sys.argv[1]]
    with Path(sys.argv[3]).open("wb") as f:
        for raw in source(Path(sys.argv[2])):
            f.write(struct.pack("<I",len(raw)))
            f.write(raw)
'''
    write("elm_corpus.py",text)
    print("app sources",len(files),src)

def pack():
    name=here/"GGML-OpenELM-Exact-Select.zip"
    with ZipFile(name,"w",compression=ZIP_DEFLATED,compresslevel=9) as z:
        for entry in files:
            z.write(src/entry,entry)
        for fn,arc in [("OpenELM本地生成.md","README.md"),("OpenELM-usage.md","README-en.md"),
                       ("openelm_requests.py","openelm_requests.py"),("openelm-texts.csv","openelm-texts.csv")]:
            z.write(here/fn,arc)
    print(name.name,name.stat().st_size)
if __name__=="__main__":
    {"prepare":prepare,"pack":pack}[sys.argv[1]]()
