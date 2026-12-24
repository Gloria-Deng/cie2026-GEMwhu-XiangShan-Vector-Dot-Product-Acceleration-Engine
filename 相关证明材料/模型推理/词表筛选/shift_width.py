"""Reprice possible stopping points with exactly the deployed dual coordinates."""
from shift_pilot import *
from width_pilot import sizes,test
from stream_basis import expand
def evaluate(label,raw,order):
    import psutil
    psutil.Process().nice(psutil.BELOW_NORMAL_PRIORITY_CLASS)
    layout=load(label)
    params,ref=expand(label,sizes,raw,layout=layout[:5],mean=layout[-1])
    rows=test(ref,params,raw,order,label,mean=layout[-1])
    print(rows[0],flush=True)
    save("shift-width-"+label,rows,here)
if __name__=="__main__":
    raw=tuple(a[2:1024:16] for a in read(str(samples/"queries")))
    order=np.fromfile(folder/"rotated.bin","<u2")
    for label in sys.argv[1:]:evaluate(label,raw,order)
