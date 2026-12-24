"""Choose a physical order on validation queries. Only the chosen permutation is applied to held-out rows."""
from prefix_groups import np,read,root,save,time,psutil,signatures,counts,group,apply_order,evaluate,order_groups
from prefix_export import audit
import sys

def neighbors(g,mask):
    remaining=np.ones(len(g),bool)
    order=[]
    current=0
    degree=counts(mask)
    for _ in range(len(g)-1):
        order.append(current)
        remaining[current]=False
        take=np.flatnonzero(remaining)
        overlap=counts(mask[take]&mask[current])
        shared=overlap/np.maximum(1,degree[current]+degree[take]-overlap)
        current=take[shared.argmax()]
    order.append(current)
    return g[order].ravel()

def prepare():
    L=dict(np.load(root/"prefix160.npz"))
    layouts={"original":np.arange(7168)}
    for stride in (16,1):
        bits=signatures(L,stride)
        name=f"train{bits.shape[1]*64}"
        g=order_groups(group(bits,"jaccard")).reshape(-1,4)
        mask=np.bitwise_or.reduce(bits[g],axis=1)
        layouts[name+"-radius"]=g.ravel()
        layouts[name+"-frequency"]=g[np.argsort(-counts(mask),kind="stable")].ravel()
        layouts[name+"-neighbors"]=neighbors(g,mask)
        print(name,"groups fitted",flush=True)
    result=evaluate(L,layouts,1)
    save("prefix160-joint-validation.csv",result)
    choice=min(result,key=lambda r:(r["actual_groups"],r["consecutive_runs"]))
    print("choice",choice["layout"],flush=True)
    perm=layouts[choice["layout"]]
    save("prefix160-joint-order.csv",[dict(new=i,previous=int(prev),token=int(L["row_to_token17"][prev])) for i,prev in enumerate(perm)])
    A=apply_order(L,perm)
    original=read("original")
    if not np.array_equal(original,original[A["row_to_token17"]][A["token_to_row17"]]):raise ValueError("shared embedding")
    if any(v.nbytes!=A[k].nbytes for k,v in L.items()):raise ValueError("layout capacity")
    np.savez(root/"prefix160-joint.npz",**A)

def held():
    L=dict(np.load(root/"prefix160-joint.npz"))
    checks=[]
    for key,file in [("sample","ellipsoid-inputs"),("held","metric-test")]:
        result=audit(L,"joint-"+key,read(file))
        checks.append(result)
        print(result,flush=True)
    save("prefix160-joint-summary.csv",checks)

if __name__=="__main__":
    start=time.monotonic()
    for fn in sys.argv[1:]:
        {"fit":prepare,"audit":held}[fn]()
    print("seconds",round(time.monotonic()-start,2),"peak KiB",psutil.Process().memory_info().peak_wset//1024)
