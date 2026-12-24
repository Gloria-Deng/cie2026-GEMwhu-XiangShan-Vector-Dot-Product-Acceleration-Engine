#pragma once
#include <stdint.h>
#ifdef UNSIGNED23
typedef uint8_t i8x16 __attribute__((ext_vector_type(16)));
#else
typedef int8_t i8x16 __attribute__((ext_vector_type(16)));
#endif
typedef int32_t i32x16 __attribute__((ext_vector_type(16)));
typedef int32_t i32x4 __attribute__((ext_vector_type(4)));
typedef float f32x4 __attribute__((ext_vector_type(4)));
typedef struct { uint16_t scale; int8_t q[32]; } block;
#ifndef ROWS23
#define ROWS23 32000
#endif
extern const block input17[9];
extern const float scales[65536];
extern const i8x16 stripes[ROWS23/4][9][8];
extern const f32x4 factors[ROWS23/4][9];
extern f32x4 scores[ROWS23/4];
void project23(void);
