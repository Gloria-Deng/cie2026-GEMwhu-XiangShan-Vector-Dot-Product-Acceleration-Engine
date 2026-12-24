#include "projection.h"

const float qkv_scale[1 << 16] = {[0x3800] = 0.5f, [0x3c00] = 1.0f};

static const qkv_q8_block weight[] = {
    {0x3800, {-128, 127, -13, 2, 3, -7, 31, 5, 17, 6, 0, 0, 0, 0, 0, -9,
              31, -1, 2, 3, 87, -19, 0, 1, 2, 31, 0, 0, -1, 77, 2, -3}},
    {0x3800, {-128, 127, 11, 2, -4, -17, 31, 5, 17, 6, 0, 0, 0, 0, 0, -9,
              31, -1, 9, 3, -87, -19, 0, 1, 2, 31, 0, 0, -1, 77, 2, -3}},
};
static const qkv_q8_block activation[] = {
    {0x3c00, {-128, 127, -8, 8, 9, 1, 12, 4, 0, 40, -5, 21, -32, 88, 1, 17,
              -7, 5, 3, 9, -4, -3, -1, 1, 1, 0, 23, 42, 3, 1, 55, 67}},
    {0x3800, {-128, 127, 8, -8, 1, 9, 12, 4, 0, 40, -5, 21, -32, 88, 1, 17,
              -7, 5, 2, 9, -4, 3, -1, 1, 1, 0, 23, 42, 3, 1, 55, 67}},
};

#ifdef Q8_LINUX_USER
static __attribute__((noreturn)) void finish(long status)
{
    register long result __asm__("a0") = status;
    register long syscall __asm__("a7") = 93;
    __asm__ volatile("ecall" : : "r"(result), "r"(syscall) : "memory");
    __builtin_unreachable();
}

__attribute__((noreturn)) void BAD(void) { finish(1); }
static __attribute__((noreturn)) void OK(void) { finish(0); }
#else
__attribute__((noinline, noreturn, used, aligned(4))) void BAD(void)
{
    __asm__ volatile("li a0, 1\n\t.balign 4\n\t.globl BAD_TRAP\nBAD_TRAP:\n\t.word 0x6b" ::: "a0");
    __builtin_unreachable();
}

__attribute__((noinline, noreturn, used, aligned(4))) static void OK(void)
{
    __asm__ volatile("li a0, 0\n\t.balign 4\n\t.globl OK_TRAP\nOK_TRAP:\n\t.word 0x6b" ::: "a0");
    __builtin_unreachable();
}
#endif

static int32_t reference(const int8_t *x, const int8_t *w, size_t count)
{
    int32_t sum = 0;
    for (size_t i = 0; i < count; ++i)
        sum += (int32_t)x[i] * w[i];
    return sum;
}

static void compare(size_t rows, size_t columns, size_t tokens)
{
    float output[4];
    const size_t blocks = (columns + 31) / 32;
    q8_project(weight, activation, output, rows, columns, tokens);
    for (size_t token = 0; token < tokens; ++token) {
        for (size_t row = 0; row < rows; ++row) {
            float expected = 0.0f;
            for (size_t block = 0; block < blocks; ++block) {
                const qkv_q8_block *x = activation + token * blocks + block;
                const qkv_q8_block *w = weight + row * blocks + block;
                size_t left = columns - 32 * block;
                int32_t dot = reference(x->values, w->values, left >= 32 ? 32 : left);
                expected += (float)dot * (qkv_scale[x->scale] * qkv_scale[w->scale]);
            }
            if (output[token * rows + row] != expected)
                BAD();
        }
    }
}

void run(void)
{
    compare(2, 32, 2);
    compare(2, 19, 2);
    compare(1, 51, 1);
#ifdef CHECK_WRAP
    extern uint32_t q8_acc16(const int8_t *, const int8_t *, uint32_t);
    const uint32_t seed = 0x7ffffffeu;
    int32_t expected = reference(activation[0].values, weight[0].values, 16);
    if (q8_acc16(activation[0].values, weight[0].values, seed) != seed + (uint32_t)expected)
        BAD();
#endif
    OK();
}

#ifdef Q8_LINUX_USER
void _start(void)
{
    run();
}
#endif
