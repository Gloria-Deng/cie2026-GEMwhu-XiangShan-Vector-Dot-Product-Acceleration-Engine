// Copyright 2022 The IREE Authors
// Licensed under the Apache License v2.0 with LLVM Exceptions.
// See https://llvm.org/LICENSE.txt for license information.
// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception

// NOTE: it is not safe to use the standard library functions in here.
#include <stddef.h>
#include <stdint.h>


void simple_mul_workgroup(const float* restrict binding0,
                          size_t binding0_offset,
                          const float* restrict binding1,
                          size_t binding1_offset, float* restrict binding2,
                          size_t binding2_offset, size_t dim, size_t tid) {
  size_t end = tid + 64;
  if (end > dim) end = dim;
  for (size_t i = tid; i < end; ++i) {
    binding2[binding2_offset + i] =
        binding0[binding0_offset + i] * binding1[binding1_offset + i];
  }
}

void simple_mul_inplace_workgroup(const float* restrict binding0,
                                  size_t binding0_offset,
                                  float* restrict binding1,
                                  size_t binding1_offset, size_t dim,
                                  size_t tid) {
  size_t end = tid + 64;
  if (end > dim) end = dim;
  for (size_t i = tid; i < end; ++i) {
    binding1[binding1_offset + i] *= binding0[binding0_offset + i];
  }
}

void simple_mul_abs_negate_workgroup(
    
    const float* restrict binding0, const float* restrict binding0_aligned,
    size_t binding0_offset, size_t binding0_size, size_t binding0_stride,
    const float* restrict binding1, const float* restrict binding1_aligned,
    size_t binding1_offset, size_t binding1_size, size_t binding1_stride,
    float* restrict binding2, float* restrict binding2_aligned,
    size_t binding2_offset, size_t binding2_size, size_t binding2_stride,
    
    size_t dim, size_t tid) {
  size_t end = tid + 64;
  if (end > dim) end = dim;
  for (size_t i = tid; i < end; ++i) {
    float prod = binding0[binding0_offset + i] * binding1[binding1_offset + i];
    if (prod >= 0) prod = -prod;
    binding2[binding2_offset + i] = prod + 1;
  }
}
