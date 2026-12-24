#include <tcl.h>

#include "drt/TritonRoute.h"
#include "global.h"
#include "ord/OpenRoad.hh"

namespace {

int set_batch_sizes(ClientData, Tcl_Interp* interp, int argc, Tcl_Obj* const argv[])
{
    if (argc != 3) {
        Tcl_WrongNumArgs(interp, 1, argv, "track_assignment detailed_routing");
        return TCL_ERROR;
    }

    int track_assignment = 0;
    int detailed_routing = 0;
    if (Tcl_GetIntFromObj(interp, argv[1], &track_assignment) != TCL_OK
        || Tcl_GetIntFromObj(interp, argv[2], &detailed_routing) != TCL_OK) {
        return TCL_ERROR;
    }
    if (track_assignment < 1 || detailed_routing < 1) {
        Tcl_SetObjResult(interp, Tcl_NewStringObj("Batch sizes must be positive", -1));
        return TCL_ERROR;
    }

    auto* config = ord::OpenRoad::openRoad()->getTritonRoute()->getRouterConfiguration();
    Tcl_SetObjResult(interp, Tcl_ObjPrintf("Track assignment batch %d -> %d, detailed routing batch %d -> %d",
        config->BATCHSIZETA, track_assignment, config->BATCHSIZE, detailed_routing));
    config->BATCHSIZETA = track_assignment;
    config->BATCHSIZE = detailed_routing;
    return TCL_OK;
}

}

extern "C" int Vdotrouteconfig_Init(Tcl_Interp* interp)
{
    Tcl_CreateObjCommand(interp, "vdot_route_batch_sizes", set_batch_sizes, nullptr, nullptr);
    return TCL_OK;
}
