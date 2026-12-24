#pragma once

#include "sail.h"
#include "sail_config.h"
#include "rts.h"
#include "elf.h"
#ifdef __cplusplus
extern "C" {
#endif
extern void (*sail_rts_set_coverage_file)(const char *);

enum kind_exception { Kind_z__dummy_exnz3 };

struct exception {
  enum kind_exception kind;
  union {struct { unit z__dummy_exnz3; };} variants;
};

uint64_t lane48(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);

uint64_t pair48(uint64_t, uint64_t, uint64_t, uint64_t);

unit zmain(unit);

unit initialize_registers(unit);

extern struct exception *current_exception;

extern bool have_exception;

extern sail_string *throw_location;


#ifdef __cplusplus
}
#endif
