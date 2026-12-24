/* H3 (review round 2, F-04): give vdot.vx a semantics witness that is NOT one of my own two hand-written encodings. The archived defect (docs/09 F-04, confirmed by the round-2 reviewer) is that */
#include <dlfcn.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <signal.h>
#include <unistd.h>

#include "cosim_layout.h"

typedef void (*fn_init_t)(unsigned state_size);
typedef void (*fn_void_t)(void);
typedef void (*fn_memcpy_t)(uint64_t dest, void *src, size_t n, int direction);
typedef void (*fn_regcpy_t)(void *buf, int direction);
typedef void (*fn_exec_t)(uint64_t n);

#define DIFFTEST_TO_DUT 0
#define DIFFTEST_TO_REF 1
#define CONFIG_MBASE_G  0x80000000ull
#define CODE_ADDR       (CONFIG_MBASE_G + 0x200)

#define VS2_REG 2
#define VD_A    9      
#define VD_B    8      

#define W_VSETIVLI_E8   0xcc047057u
#define W_VMV_VX_V1_X5  0x5e02c0d7u
#define W_VMV_VI_V4_0   0x5e003257u
#define W_VWMUL_VV_V6   0xee20a357u
#define W_VSETIVLI_E16  0xcc847057u
#define W_VWREDSUM_V8   0xc6620457u

static uint32_t encode_vdot_vx(int vd, int vs2, int rs1) {
  return (0b101100u << 26) | (1u << 25) | ((uint32_t)vs2 << 20)
       | ((uint32_t)rs1 << 15) | (0b110u << 12) | ((uint32_t)vd << 7) | 0b1010111u;
}
static uint32_t encode_addi(int rd, int rs1, int imm) {
  return (((uint32_t)imm & 0xFFFu) << 20) | ((uint32_t)rs1 << 15) | (0u << 12)
       | ((uint32_t)rd << 7) | 0x13u;
}

static uint8_t blob[OFF_END];
static fn_memcpy_t mem_cpy;
static fn_regcpy_t reg_cpy;
static fn_exec_t exec_n;
static const char *cur = "init";
static void say(const char *what) { cur = what; printf("  phase: %s\n", what); fflush(stdout); }
static void on_signal(int sig) {
  printf("DIED-IN-SIGNAL %s sig=%d\n", cur, sig); fflush(stdout); _exit(90 + sig);
}

static void put64(size_t off, uint64_t v) { memcpy(blob + off, &v, 8); }
static uint64_t get64(size_t off) { uint64_t v; memcpy(&v, blob + off, 8); return v; }
static uint8_t *vr(int r) { return blob + OFF_VR + VR_STRIDE * r; }
static int32_t elem0_i32(int r) {
  const uint8_t *p = vr(r);
  return (int32_t)((uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16)
                   | ((uint32_t)p[3] << 24));
}

static int putfive = 0;   
static void seed(const int8_t *lanes, int K) {
  memset(blob, 0, sizeof blob);
  for (int r = 0; r < 32; r++) memset(vr(r), 0xa5, 16);
  for (int i = 0; i < 8; i++) vr(VS2_REG)[i] = (uint8_t)lanes[i];
  for (int i = 8; i < 16; i++) vr(VS2_REG)[i] = 0x11;   
  put64(OFF_MODE, 3);
  put64(OFF_MSTATUS, (uint64_t)3 << 9);
  put64(OFF_PC, CODE_ADDR);
  put64(OFF_VSTART, 0);
  put64(OFF_VTYPE, 0);
  put64(OFF_VL, 8);
  if (putfive) put64(OFF_GPR + 5 * 8, (uint64_t)(int64_t)(int8_t)K);
  (void)K;                                    
}

static int run_prog(uint64_t base, const uint32_t *w, int n, int32_t *out, int reg) {
  
  
  put64(OFF_PC, base);
  for (int i = 0; i < n; i++) {
    uint32_t rb = 0;
    mem_cpy(base + 4ull * i, (void *)&w[i], 4, DIFFTEST_TO_REF);
    mem_cpy(base + 4ull * i, &rb, 4, DIFFTEST_TO_DUT);
    if (rb != w[i]) { printf("  CODE-NOT-IN-MEMORY step%d\n", i); return 0; }
  }
  reg_cpy(blob, DIFFTEST_TO_REF);
  for (int i = 0; i < n; i++) {
    uint64_t before = get64(OFF_PC);
    say("exec");
    exec_n(1);
    reg_cpy(blob, DIFFTEST_TO_DUT);
    uint64_t after = get64(OFF_PC);
    if (after != before + 4) {
      printf("  STEP%d-DID-NOT-RETIRE pc 0x%llx -> 0x%llx\n", i,
             (unsigned long long)before, (unsigned long long)after);
      return 0;
    }
    put64(OFF_PC, after);
  }
  *out = elem0_i32(reg);
  return 1;
}

static int g_inject = 0;

static void one_case(int idx, const int8_t *lanes, int K) {
  int32_t want = 0;
  for (int i = 0; i < 8; i++) want += (int32_t)lanes[i] * (int32_t)(int8_t)K;
  if (g_inject && idx == 3) want += 1;             
  uint32_t a[4] = { W_VSETIVLI_E16, encode_addi(5, 0, K), W_VSETIVLI_E8, encode_vdot_vx(VD_A, VS2_REG, 5) };
  uint32_t b[8] = { W_VSETIVLI_E16, encode_addi(5, 0, K), W_VSETIVLI_E8, W_VMV_VX_V1_X5, W_VMV_VI_V4_0,
                    W_VWMUL_VV_V6, W_VSETIVLI_E16, W_VWREDSUM_V8 };
  int32_t ra = 0, rb = 0;
  seed(lanes, K);
  int ok_a = run_prog(CODE_ADDR + 0x40 * (1 + 2 * idx), a, 4, &ra, VD_A);
  seed(lanes, K);
  int ok_b = run_prog(CODE_ADDR + 0x40 * (2 + 2 * idx), b, 8, &rb, VD_B);
  printf("  probe x5=%lld v1[0]=%02x v1[1]=%02x v2[0]=%02x v2[1]=%02x\n",
         (long long)(int64_t)get64(OFF_GPR + 5 * 8), vr(1)[0], vr(1)[1],
         vr(VS2_REG)[0], vr(VS2_REG)[1]);
  printf("TP case=%-2d K=%-4d want=%-9d routeA=%-9d routeB=%-9d a_exec=%s b_exec=%s "
         "agree_a=%s agree_b=%s lanes=%02x..%02x\n",
         idx, (int8_t)K, want, ra, rb, ok_a ? "ok" : "NO", ok_b ? "ok" : "NO",
         (ok_a && ra == want) ? "yes" : "NO", (ok_b && rb == want) ? "yes" : "NO",
         (unsigned)lanes[0], (unsigned)lanes[7]);
  (void)idx;
}

int main(int argc, char **argv) {
  const char *dll = (argc > 1) ? argv[1]
                  : "/d/nemu-vx/build/riscv64-nemu-interpreter-so.exe";
  for (int i = 2; i < argc; i++) {
    if (!strcmp(argv[i], "--inject-bug")) g_inject = 1;
    if (!strcmp(argv[i], "putfive")) putfive = 1;
  }
  setvbuf(stdout, NULL, _IONBF, 0);
  signal(SIGABRT, on_signal); signal(SIGSEGV, on_signal); signal(SIGFPE, on_signal);

  void *h = dlopen(dll, RTLD_NOW | RTLD_GLOBAL);
  if (!h) { printf("SETUP-FAIL dlopen: %s\n", dlerror()); return 2; }
  void *p_init2 = dlsym(h, "difftest_init_v2");
  void *p_init0 = dlsym(h, "difftest_init");
  mem_cpy = (fn_memcpy_t)dlsym(h, "difftest_memcpy");
  reg_cpy = (fn_regcpy_t)dlsym(h, "difftest_regcpy");
  exec_n  = (fn_exec_t)dlsym(h, "difftest_exec");
  const unsigned *reg_size = (const unsigned *)dlsym(h, "DIFFTEST_REG_SIZE");
  if (!mem_cpy || !reg_cpy || !exec_n || (!p_init2 && !p_init0) || !reg_size) {
    printf("SETUP-FAIL a required difftest symbol is missing in %s\n", dll); return 2;
  }
  printf("LIBRARY %s size=%u layout_off_end=%zu agree=%s\n", dll, *reg_size,
         (size_t)OFF_END, (*reg_size == (unsigned)OFF_END) ? "yes" : "NO");
  if (*reg_size != (unsigned)OFF_END) {
    printf("SETUP-FAIL LAYOUT MISMATCH: offsets describe another struct\n"); return 4;
  }
  say("difftest_init");
  if (p_init2) ((fn_init_t)p_init2)((unsigned)OFF_END); else ((fn_void_t)p_init0)();

  if (argc > 2 && !strcmp(argv[2], "solo")) {
    
    uint32_t one[3] = { encode_addi(5, 0, 77), W_VSETIVLI_E8, 0x5e02c0d7u  };
    int32_t dummy = 0;
    const int8_t ln[8] = { 1, 1, 1, 1, 1, 1, 1, 1 };
    seed(ln, 77);
    int okp = run_prog(CODE_ADDR + 0x40, one, 3, &dummy, 1);
    printf("SOLO exec=%s v1_lane0=0x%02x want_if_addi_works=0x4d v2_lane0=0x%02x
",
           okp ? "ok" : "NO", vr(1)[0], vr(VS2_REG)[0]);
    printf("VXTHIRDPARTY cases=1 inject=no
");
    return 0;
  }
  if (argc > 2 && !strcmp(argv[2], "probe2")) {
    
    uint32_t pr[2] = { encode_addi(5, 0, 7), encode_addi(6, 0, 9) };
    int32_t dummy = 0;
    seed(pr[0] ? (const int8_t *)"" : 0, 7);
    int okp = run_prog(CODE_ADDR + 0x40, pr, 2, &dummy, 9);
    printf("PROBE2 exec=%s x5=%lld x6=%lld pc=%lld
", okp ? "ok" : "NO",
           (long long)(int64_t)get64(OFF_GPR + 5 * 8),
           (long long)(int64_t)get64(OFF_GPR + 6 * 8),
           (long long)get64(OFF_PC));
    printf("VXTHIRDPARTY cases=1 inject=no
");
    return 0;
  }
  static const int8_t L[12][8] = {
    { 1, 1, 1, 1, 1, 1, 1, 1 },
    { 1, 2, 3, 4, 5, 6, 7, 8 },
    { 127, 127, 127, 127, 127, 127, 127, 127 },
    { -128, -128, -128, -128, -128, -128, -128, -128 },
    { -128, 127, -128, 127, -128, 127, -128, 127 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { -1, -1, -1, -1, -1, -1, -1, -1 },
    { 100, -100, 50, -50, 7, -7, 1, -1 },
    { 16, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 16 },
    { 3, 5, 7, 11, 13, 17, 19, 23 },
    { -128, 0, 0, 0, 0, 0, 0, 127 },
  };
  static const int K[12] = { 1, 3, 127, -128, -128, 5, -1, 100, 127, -128, 2, -1 };
  int nc = (int)(sizeof L / sizeof L[0]);
  for (int i = 0; i < nc; i++) one_case(i, L[i], K[i]);
  printf("VXTHIRDPARTY cases=%d inject=%s\n", nc, g_inject ? "YES" : "no");
  return 0;
}
