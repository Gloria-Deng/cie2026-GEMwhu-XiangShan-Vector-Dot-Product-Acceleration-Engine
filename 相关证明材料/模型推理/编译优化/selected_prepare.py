"""Prepare a shared build of both CPU applications, preserving their earlier versions."""
from pathlib import Path
from zipfile import ZipFile
import shutil,sys,os
here=Path(__file__).resolve().parent
assets=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
target=assets/"gemwhu-final23/selected/src"
elm=assets/"gemwhu-final27/openelm-app/src"
qwen=here/"GGML-Qwen-Exact-Select.zip"

def modify(path,replacements):
    code=path.read_text(encoding="utf8")
    for a,b in replacements:
        if code.count(a)!=1:raise ValueError((path.name,a))
        code=code.replace(a,b)
    path.write_text(code,encoding="utf8",newline="\n")

def make():
    for m in ("openelm","qwen"):(target/m).mkdir(parents=True,exist_ok=True)
    shutil.copyfile(here/"selected_build.sh",target/"selected_build.sh")
    shutil.copyfile(here/"hidden-selected.patch",target/"hidden-selected.patch")
    shutil.copyfile(here.parent/"27"/"hidden-openelm.patch",target/"hidden-openelm.patch")
    with ZipFile(qwen) as old:
        fixed={"block_head.hpp","dual_q8.hpp","dual_top.cpp","resident25.hpp","head25_score.cpp","wiki_features.cpp"}
        for name in old.namelist():
            src=Path(name).name
            if src in ("hidden.patch","hidden-qwen25.patch"):
                (target/src).write_bytes(old.read(name))
            elif src in fixed|{"qwen_basis.py","qwen_export.py","qwen_corpus.py"}:
                (target/"qwen"/src).write_bytes(old.read(name))
        for name in fixed|{"elm_basis.py","elm_export.py","elm_corpus.py"}:
            shutil.copyfile(elm/name,target/"openelm"/name)
    for model in ("qwen","openelm"):
        root=target/model
        modify(root/"resident25.hpp",[
          ("// Two contexts share one model.","// Three contexts share one model."),
          ("auto make=[&](bool indexed){","auto make=[&](bool indexed,bool single){"),
          ("if(!indexed)cp.n_outputs_max=1;","if(single)cp.n_outputs_max=1;"),
          ("auto plain=make(false),dual=make(true);","auto plain=make(false,true),dual=make(true,false),last=make(true,true);"),
          ("if(!plain||!dual)return 5;","if(!plain||!dual||!last)return 5;"),
          ('bool indexed=mode=="dual";','bool indexed=mode=="dual" || mode=="last";'),
          ("auto ctx=indexed?dual.get():plain.get();",'auto ctx=mode=="last"?last.get():(indexed?dual.get():plain.get());')])
        modify(root/"dual_top.cpp",[
          ("static int generate(",(here/"selected_rank.hpp").read_text(encoding="utf8")+"static int generate("),
          ("            id=draw.sample(result.words.data(),k);","            report_top(result.words.data(),k,result.exact);\n            id=draw.sample(result.words.data(),k);"),
          ("            id=draw.sample(rank.data(),k);","            report_top(rank.data(),k,n);\n            id=draw.sample(rank.data(),k);"),
          ("if(!indexed)cp.n_outputs_max=1;","cp.n_outputs_max=1;"),
          ("if(l==GGML_LOG_LEVEL_ERROR)fputs(s,stderr);","if(l==GGML_LOG_LEVEL_ERROR || (std::getenv(\"LLAMA_BATCH_DEBUG\") && (std::strstr(s,\"n_outputs  =\") || std::strstr(s,\"n_tokens     =\"))))fputs(s,stderr);")])
        print(model,"ready")
if __name__=="__main__":make()
