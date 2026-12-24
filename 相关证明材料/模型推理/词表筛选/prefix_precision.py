"""Locate fdiv.s half-integer differences in the activations used for screening."""
from prefix_export import codes,query_codes,projection,read,root,here,np,time,psutil,save
from prefix_schedule import evaluated
from prefix_groups import cost

def main():
    labels={"sample":"ellipsoid-inputs","held":"metric-test","fresh":"metric-fresh",
            "validation":"metric-validation","train":"metric-train"}
    details=[]
    totals=[]
    for key in ("prefix160","prefix160-joint","prefix160-balanced","prefix160-spectral"):
        L=dict(np.load(root/(key+".npz")))
        for name,source in labels.items():
            x=read(source)
            head=L["direction17"][:160]
            affected=set()
            group_change=row_diff=0
            for pos in range(0,len(x),128):
                raw=x[pos:pos+128]
                b=projection(head,raw).astype("f8")
                a,s,_=codes(b)
                c,_,_=query_codes(b)
                for i,j in zip(*np.where(a!=c)):
                    idx=pos+int(i)
                    a0,u0,t=next(evaluated(L,x[idx:idx+1],codes))
                    a1,u1,t1=next(evaluated(L,x[idx:idx+1]))
                    old=4*(1+cost(a0,u0,t,np.arange(t.size))[0])
                    new=4*(1+cost(a1,u1,t1,np.arange(t.size))[0])
                    n=int(np.count_nonzero((u0>=t.max())!=(u1>=t.max())))
                    if idx not in affected:
                        group_change+=n
                        row_diff+=new-old
                    affected.add(idx)
                    offset={"fresh":20013,"held":6700,"validation":6100,"train":5200}
                    details.append(dict(layout=key,data=name,position=idx,document=offset[name]+idx//64 if name in offset else "",
                         token_position=idx%64+1 if name in offset else "",coordinate=int(j),before_ratio=b[i,j]/s[i],
                         device_ratio=np.float32(b[i,j])/s[i],before=int(a[i,j]),device=int(c[i,j]),old_rows=old,new_rows=new,
                         changed_signatures=n))
            totals.append(dict(layout=key,data=name,positions=len(x),affected=len(affected),row_delta=row_diff,signature_changes=group_change))
            if affected:print(key,name,len(affected),row_diff,group_change,flush=True)
    save("prefix-precision-cases.csv",details)
    save("prefix-precision-summary.csv",totals)
if __name__=="__main__":
    st=time.monotonic()
    main()
    print("seconds",round(time.monotonic()-st,3),"peak KiB",psutil.Process().memory_info().peak_wset//1024)
