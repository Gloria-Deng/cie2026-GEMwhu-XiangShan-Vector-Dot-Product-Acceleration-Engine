# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See VDotControl.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 0
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 1
# Tracing output mode?  0/1 (from --trace/--trace-fst)
VM_TRACE = 1
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 1
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	VDotControl \
	VDotControl___024root__DepSet_he496131e__0 \
	VDotControl___024root__DepSet_h3825522e__0 \
	VDotControl___024root__DepSet_h3825522e__1 \
	VDotControl___024root__DepSet_h3825522e__2 \
	VDotControl___024root__DepSet_h3825522e__3 \
	VDotControl___024root__DepSet_h3825522e__4 \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	VDotControl___024root__Slow \
	VDotControl___024root__DepSet_he496131e__0__Slow \
	VDotControl___024root__DepSet_h3825522e__0__Slow \
	VDotControl___024root__DepSet_h3825522e__1__Slow \
	VDotControl___024root__DepSet_h3825522e__2__Slow \
	VDotControl___024root__DepSet_h3825522e__3__Slow \
	VDotControl___024root__DepSet_h3825522e__4__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	VDotControl__Trace__0 \
	VDotControl__Trace__1 \
	VDotControl__Trace__2 \
	VDotControl__Trace__3 \
	VDotControl__Trace__4 \
	VDotControl__Trace__5 \
	VDotControl__Trace__6 \
	VDotControl__Trace__7 \
	VDotControl__Trace__8 \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	VDotControl__Syms \
	VDotControl__Trace__0__Slow \
	VDotControl__TraceDecls__0__Slow \
	VDotControl__Trace__1__Slow \
	VDotControl__Trace__2__Slow \
	VDotControl__Trace__3__Slow \
	VDotControl__Trace__4__Slow \
	VDotControl__Trace__5__Slow \
	VDotControl__Trace__6__Slow \
	VDotControl__Trace__7__Slow \
	VDotControl__Trace__8__Slow \
	VDotControl__Trace__9__Slow \
	VDotControl__Trace__10__Slow \
	VDotControl__Trace__11__Slow \
	VDotControl__Trace__12__Slow \
	VDotControl__Trace__13__Slow \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_vcd_c \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
