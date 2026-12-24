"""Compare both fixed-width programs and the single variable-width table by story."""
from prefix_spectral_compare import group,sample
import sys

layouts={"original":"prefix160","spectral":"prefix160-spectral","sections":"prefix160-sections"}
pairs=[("spectral","sections"),("original","sections")]

if __name__=="__main__":
    for key in sys.argv[1:]:
        if key=="sample":sample(layouts,pairs,"sections")
        else:group(key.split("-")[0],layouts,key.endswith("-rv"),pairs,"sections")
