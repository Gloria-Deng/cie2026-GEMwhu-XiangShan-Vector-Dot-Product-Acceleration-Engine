// Helper macros and functions to help implement instructions defined as part of

#include "insns/sm4_common.h"
#include "zvk_ext_macros.h"

#ifndef RISCV_ZVKSED_MACROS_H_
#define RISCV_ZVKSED_MACROS_H_

#define require_vsm4_constraints \
  do { \
    const uint32_t EGS = 4; \
    require_zvksed; \
    require(P.VU.vsew == 32); \
    require_egw_fits(128); \
    require(P.VU.vstart->read() % EGS == 0); \
    require(P.VU.vl->read() % EGS == 0); \
  } while (false)

#define ZVKSED_U32_FROM_U8_LE(B0, B1, B2, B3) \
  (((uint32_t)(B0)) <<  0 | \
   ((uint32_t)(B1)) <<  8 | \
   ((uint32_t)(B2)) << 16 | \
   ((uint32_t)(B3)) << 24)

#define ZVKSED_SBOX(BYTE)  (sm4_sbox[(BYTE)])

#define ZVKSED_EXTRACT_U8(X, BYTE_IDX) ((uint8_t)((X) >> (BYTE_IDX * 8)))

#define ZVKSED_SUB_BYTES(B) \
  ZVKSED_U32_FROM_U8_LE(ZVKSED_SBOX(ZVKSED_EXTRACT_U8((B), 0)), \
                        ZVKSED_SBOX(ZVKSED_EXTRACT_U8((B), 1)), \
                        ZVKSED_SBOX(ZVKSED_EXTRACT_U8((B), 2)), \
                        ZVKSED_SBOX(ZVKSED_EXTRACT_U8((B), 3)))

#define ZVKSED_ROUND(X, S) \
  ((X) ^ \
   ((S) ^ ZVK_ROL32((S), 2) ^ ZVK_ROL32((S), 10) ^ \
    ZVK_ROL32((S), 18) ^ ZVK_ROL32((S), 24)))

#define ZVKSED_ROUND_KEY(X, S) \
  ((X) ^ ((S) ^ ZVK_ROL32((S), 13) ^ ZVK_ROL32((S), 23)))

#endif 
