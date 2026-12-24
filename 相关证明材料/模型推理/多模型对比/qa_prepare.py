"""Fit the encoder on public document titles only. Reserve every fifth sorted query for selecting the score mix."""
from pathlib import Path
from collections import defaultdict
from qa_fetch import base
from sklearn.feature_extraction.text import TfidfVectorizer
from sklearn.decomposition import TruncatedSVD
import csv,json,time,psutil,sys
import numpy as np
here=Path(__file__).resolve().parent
dim=128
def read(path):
    with (base/path).open(encoding="utf8") as f:
        return sorted((json.loads(line) for line in f),key=lambda x:int(x["_id"]))
def save(name,rows):
    with (here/(name+".csv")).open("w",newline="") as f:
        writer=csv.DictWriter(f,fieldnames=list(rows[0]))
        writer.writeheader()
        writer.writerows(rows)
def norm(a):
    return a/np.maximum(1e-15,np.sqrt((a*a).sum(1,keepdims=True)))
def integer(a):
    return (np.sign(a)*np.floor(abs(a)+0.5)).astype(np.int32)
def write_words(terms,out):
    data=[s.encode("ascii","replace")+b"\0" for s in terms]
    offsets=np.cumsum(np.asarray([0]+list(map(len,data)),"<u4"),dtype="<u4")
    offsets.tofile(base/(out+".pos"))
    (base/(out+".txtbin")).write_bytes(b"".join(data))
def rank(score,count):
    n=len(score)
    if n<=count:idx=np.arange(n)
    else:
        v=np.partition(score,n-count)[n-count]
        high=np.flatnonzero(score>v)
        idx=np.r_[high,np.flatnonzero(score==v)[:count-len(high)]]
    return idx[np.lexsort((idx,-score[idx]))]
def evaluate(order,gold):
    labels=np.array([int(x in gold) for x in order])
    first=next((i+1 for i,v in enumerate(labels) if v),0)
    dcg=sum(int(v)/np.log2(i+2) for i,v in enumerate(labels[:10]))
    ideal=sum(1/np.log2(i+2) for i in range(min(len(gold),10)))
    return [first==1,0<first<=5,0<first<=20,dcg/ideal,labels[:20].sum()/len(gold)]
def report(rows):
    hit,hit5,hit20,ndcg,recall=np.mean(rows,axis=0)
    return dict(count=len(rows),top1=round(hit,6),hit5=round(hit5,6),hit20=round(hit20,6),
                ndcg10=round(ndcg,6),recall20=round(recall,6))
def main():
    start=time.monotonic()
    docs=read("corpus.txt")
    queries=read("queries.txt")
    ids=np.array([int(r["_id"]) for r in docs],"<u4")
    index={id_:i for i,id_ in enumerate(ids)}
    links=defaultdict(set)
    with (base/"test.tsv").open() as f:
        for row in csv.DictReader(f,delimiter="\t"):
            if float(row["score"])>0:links[int(row["query-id"])].add(index[int(row["corpus-id"])])
    titles=[r["title"] for r in docs]
    texts=[r["text"] for r in queries]
    ids.tofile(base/"identifiers.bin")
    write_words(titles,"titles")
    write_words(texts,"queries")
    tf=TfidfVectorizer(binary=True,min_df=3,max_df=0.25,token_pattern=r"[a-z0-9][a-z0-9+#]*",stop_words="english")
    x=tf.fit_transform(titles)
    q=tf.transform(texts)
    vocab=list(tf.get_feature_names_out())
    write_words(vocab,"terms")
    post=x.tocsc()
    post.sort_indices()
    inc=integer(post.data*np.repeat(tf.idf_,np.diff(post.indptr))*1024)
    if inc.max()>65535 or len(docs)>65535:raise ValueError("posting width")
    entries=np.column_stack([post.indices,inc]).astype("<u2")
    entries.tofile(base/"postings.bin")
    post.indptr.astype("<u4").tofile(base/"postings.pos")
    post.data=inc.astype("i4")
    svd=TruncatedSVD(n_components=dim,n_iter=7,random_state=20261213)
    y=norm(svd.fit_transform(x))
    table=svd.components_.T*tf.idf_[:,None]
    basis=integer(table*(32000/abs(table).max())).astype("<i2")
    basis.tofile(base/"basis.bin")
    encoded=integer(127*y).astype("i1")
    encoded.tofile(base/"vectors.bin")
    queries_float=norm(svd.transform(q))
    q.data=np.ones(q.nnz,dtype=np.int32)
    quant=integer(127*norm((q@basis).astype(np.float64))).astype("i1")
    quant.tofile(base/"encoded.bin")
    print("documents queries terms postings",len(docs),len(queries),len(vocab),len(inc),"max matches",max(np.diff(q.indptr)),flush=True)
    mixes=[0,1,2,4,8]
    attempts=defaultdict(list)
    scores={}
    for begin in range(0,len(queries),16):
        batch=slice(begin,begin+16)
        lexical=(q[batch]@post.T).toarray()
        latent=(quant[batch].astype("f4")@encoded.astype("f4").T).astype("i4")
        dense=queries_float[batch]@y.T
        for j in range(len(lexical)):
            i=begin+j
            rel=links[int(queries[i]["_id"])]
            shortlist=rank(lexical[j],256)
            shortlist=shortlist[lexical[j,shortlist]>0]
            if not i%5:
                for a in mixes:
                    value=8*lexical[j,shortlist]+a*latent[j,shortlist]
                    order=shortlist[np.lexsort((shortlist,-value))[:20]]
                    attempts[a].append(evaluate(order,rel))
            scores[i]=(shortlist,lexical[j,shortlist],latent[j,shortlist],rank(dense[j],20),rank(latent[j],20))
    tune=[dict(weight=a,**report(attempts[a])) for a in mixes]
    save("qa-tune",tune)
    weight=max(tune,key=lambda r:r["ndcg10"])["weight"]
    print("calibration",weight,flush=True)
    results=defaultdict(list)
    details=[];full=[]
    for i,(eligible,lex,em,fd,qd) in scores.items():
        key=int(queries[i]["_id"])
        rel=links[key]
        for n in (64,256):
            mix=8*lex[:n]+weight*em[:n]
            best=np.lexsort((eligible[:n],-mix))[:20]
            order=eligible[:n][best]
            if i%5:results["mix"+str(n)].append(evaluate(order,rel))
            full.append(dict(pos=i,query=key,limit=n,terms=q.indptr[i+1]-q.indptr[i],size=len(eligible[:n]),
                ids=" ".join(str(x) for x in ids[order]),scores=" ".join(map(str,mix[best])),
                indices=" ".join(str(x) for x in order)))
        if not i%5:continue
        for name,order in (("title_terms",eligible[:20]),("lsa_float",fd),("lsa_int8",qd)):
            results[name].append(evaluate(order,rel))
        d=dict(pos=i,query=key,answers=" ".join(str(x) for x in ids[sorted(rel)]),matched=q.indptr[i+1]-q.indptr[i],
               pool=len(eligible),terms_top=ids[eligible[0]] if len(eligible) else "",dense_top=ids[qd[0]],
               gold_terms=int(bool(len(eligible)) and eligible[0] in rel),gold_dense=int(qd[0] in rel))
        for record in full[-2:]:
            head=record["ids"].split()
            d["mix"+str(record["limit"])]=head[0] if head else ""
            d["gold"+str(record["limit"])]=int(bool(head) and index[int(head[0])] in rel)
        details.append(d)
    summary=[dict(method=k,**report(v)) for k,v in results.items()]
    for r in summary:print(r)
    save("qa-quality",summary);save("qa-queries",details)
    with (base/"rankings.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(full[0]))
        w.writeheader();w.writerows(full)
    (base/"qa.h").write_text(f"#define TERMS {len(vocab)}\n#define DOCS {len(ids)}\n#define DIM {dim}\n#define MIX {weight}\n")
    record=dict(documents=len(docs),questions=len(queries),terms=len(vocab),postings=len(inc),dimension=dim,weight=weight,
                corpus_vectors=encoded.nbytes,basis=basis.nbytes,lists=entries.nbytes+post.indptr.nbytes,
                peak_kib=psutil.Process().memory_info().peak_wset//1024,seconds=round(time.monotonic()-start,2))
    save("qa-memory",[record]);print(record,flush=True)
if __name__=="__main__":main()
