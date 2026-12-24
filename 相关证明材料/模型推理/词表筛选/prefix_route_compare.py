"""Document-paired comparisons of the switchable table with its two fixed programs."""
from prefix_spectral_compare import group, sample
import sys

layouts={"original":"prefix160","sections":"prefix160-sections","route":"prefix160-route"}
pairs=[("sections","route"),("original","route")]

if __name__=="__main__":
    label="route"
    if "--merge2" in sys.argv:
        sys.argv.remove("--merge2")
        layouts={"route":"prefix160-route","merge2":"prefix160-merge2"}
        pairs=[("route","merge2")]
        label="merge2"
    for part in sys.argv[1:]:
        if part=="sample": sample(layouts,pairs,label)
        else: group(part.split("-")[0],layouts,part.endswith("-rv"),pairs,label)
