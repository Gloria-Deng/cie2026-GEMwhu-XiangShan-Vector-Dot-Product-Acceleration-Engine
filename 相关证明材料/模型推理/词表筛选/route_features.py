"""The selector sees only values that prepare_pair17 already computed for this query."""
from pair48_range import np,words,base,datasets,here
from article_comparison import read,save
import sys,os,time
def peak():
    if os.name=="nt":
        import psutil
        return psutil.Process().memory_info().peak_wset//1024
    import resource
    return resource.getrusage(resource.RUSAGE_SELF).ru_maxrss
def activation_features(path):
    q=np.fromfile(words/"basis.q","i1").reshape(-1,18,8,4,4).transpose(0,3,1,2,4).reshape(-1,18,32)
    d=np.fromfile(words/"basis.d","<f4").reshape(-1,18,4).transpose(0,2,1).reshape(-1,18)
    p=np.fromfile(words/"parameters","<f8")
    last=np.fromfile(words/"tail64.b","<f8")[0]
    m=np.memmap(path,"u1","r").reshape(-1,18,34)
    for offset in range(0,len(m),64):
        a=m[offset:offset+64]
        x=a[:,:,2:].view("i1").astype("f4")
        s=a[:,:,:2].copy().view("<f2")[:,:,0].astype("f4")
        z=np.zeros((len(x),len(q)),"f4")
        for i in range(18):
            dot=np.ascontiguousarray(x[:,i])@q[:,i].astype("f4").T
            z+=dot*(s[:,i,None]*d[None,:,i])
        scale=np.max(np.abs(z[:,:512]),axis=1)/np.float32(127)
        scale[scale==0]=1
        v=z[:,:576].astype("f8")
        code=np.clip(np.rint(v/scale[:,None]),-127,127)
        err=np.cumsum((v-code*scale[:,None])**2,axis=1)
        sq=np.cumsum(v*v,axis=1)
        total=sq[:,-1]
        def radius(j):
            i=255+128*j
            return np.float32(np.sqrt(total-sq[:,i]+sq[:,i]/p[2+2*j]+err[:,i]/p[3+2*j])*1.000002)
        tail=np.float32(np.sqrt(total+err[:,-1]/last)*1.000002)
        xsq=np.cumsum(s.astype("f8")**2*(x*x).sum(2),axis=1)[:,-1]
        guard=np.float32(np.sqrt(xsq)*p[0]+np.sqrt(total)*p[1]+1.e-5+z[:,576])
        for j,t in enumerate(zip(scale,guard,radius(0),radius(1),radius(2),tail)):
            yield dict(position=offset+j,**dict(zip(("scale","guard","r256","r384","r512","last"),map(float,t))))
if __name__=="__main__":
    for scope in sys.argv[1:] or ("train","all","articles"):
        path={"train":base/"routes/train.x","all":datasets["continuation"],"articles":datasets["articles"]}[scope]
        start=time.perf_counter()
        rows=list(activation_features(path))
        save("route17-"+scope+"-features",rows)
        print(scope,len(rows),round(time.perf_counter()-start,3),peak())
