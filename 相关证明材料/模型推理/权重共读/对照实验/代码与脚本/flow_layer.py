"""Keep the original weights, matrix shapes and program paths. Change the issue order in one layer."""
import os,sys
from prefix_layer import model,here,work
from eight import save
if __name__=="__main__":
    os.chdir(work)
    for mode in sys.argv[1:] or ["flow16","flow32","scales16","scales32","long16","long32"]:
        item=model(14,False,1,True,True,True,True,True,wide32=mode)
        save(here/(mode+"-layer.csv"),[item])
        print(item["name"],item["instructions"],item["seconds"],flush=True)
