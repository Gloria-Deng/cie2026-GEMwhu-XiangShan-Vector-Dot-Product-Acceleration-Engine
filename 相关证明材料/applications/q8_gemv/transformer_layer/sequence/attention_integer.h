#ifndef STORIES15M_ATTENTION_INTEGER_H
#define STORIES15M_ATTENTION_INTEGER_H

#ifdef RMS_Q8
static inline int32_t square_q8_block(const int8_t *q)
{
    int32_t first, second;
    __asm__ volatile(
        "vsetivli zero, 16, e8, m1, ta, ma\n\t"
        "vle8.v v0, (%[lo])\n\t"
        "vle8.v v1, (%[hi])\n\t"
        "vmv.v.i v8, 0\n\t"
        "vmv.v.i v9, 0\n\t"
        ".word 0xba002457\n\t"  // vdotacc.vv v8, v0, v0
        ".word 0xba10a4d7\n\t"
        "vsetivli zero, 1, e32, m1, ta, ma\n\t"
        "vmv.x.s %[first], v8\n\t"
        "vmv.x.s %[second], v9"
        : [first] "=r"(first), [second] "=r"(second)
        : [lo] "r"(q), [hi] "r"(q + 16)
        : "v0", "v1", "v8", "v9", "memory");
    return first + second;
}
#endif

#if defined(BATCHED_QK) || defined(INTEGER_PV)
static inline dot_pair dot16_pair(const int8_t *k0, const int8_t *k1, const int8_t *q)
{
    dot_pair products;
    __asm__ volatile(
        "vsetivli zero, 16, e8, m1, ta, ma\n\t"
        "vle8.v v0, (%[q])\n\t"
        "vle8.v v4, (%[k0])\n\t"
        "vle8.v v5, (%[k1])\n\t"
        "vmv.v.i v8, 0\n\t"
        "vmv.v.i v9, 0\n\t"
        ".word 0xba402457\n\t"  // vdotacc.vv v8, v4, v0
        ".word 0xba5024d7\n\t"
        "vsetivli zero, 1, e32, m1, ta, ma\n\t"
        "vmv.x.s %[first], v8\n\t"
        "vmv.x.s %[second], v9"
        : [first] "=r"(products.first), [second] "=r"(products.second)
        : [q] "r"(q), [k0] "r"(k0), [k1] "r"(k1)
        : "v0", "v4", "v5", "v8", "v9", "memory");
    return products;
}
#endif

#ifdef INTEGER_SOFTMAX
static uint32_t exp_fixed(float delta)
{
    if (delta <= -16.0f) {
        return 0;
    }
    const uint32_t distance = (uint32_t)(-delta * 4096.0f + 0.5f);
    const uint32_t power = distance / 2839u;
    const uint32_t remainder = distance - power * 2839u;
    uint32_t estimate = 43691u - ((8738u * remainder + 2048u) >> 12);
    estimate = 174763u - ((estimate * remainder + 2048u) >> 12);
    estimate = 524288u - ((estimate * remainder + 2048u) >> 12);
    estimate = 1048576u - ((estimate * remainder + 2048u) >> 12);
    estimate = 1048576u - ((estimate * remainder + 2048u) >> 12);
    return (estimate + ((1u << power) >> 1)) >> power;
}

static void softmax_fixed(int count, float maximum)
{
    uint32_t total = 0;
    for (int t = 0; t < count; ++t) {
        const uint32_t mass = exp_fixed(scores[t] - maximum);
        scores[t] = (float)mass;
        total += mass;
    }
    const uint64_t reciprocal = ((UINT64_C(1) << 44) + total / 2u) / total;
    for (int t = 0; t < count; ++t) {
        const uint32_t mass = (uint32_t)scores[t];
        const uint32_t probability = (uint32_t)((mass * reciprocal + (1u << 19)) >> 20);
        scores[t] = (float)probability * 0x1p-24f;
    }
}
#endif

#ifdef INTEGER_PV
enum { VALUE_GROUP = 16 };

static size_t value_group_coefficients(int8_t coefficients[VALUE_GROUP], int layer,
                                       int first, int count, int head,
                                       int block, float *scale)
{
    float weights[VALUE_GROUP];
    float largest = 0.0f;
    for (int t = 0; t < count; ++t) {
        const block_q8_0 *v = &values[layer][first + t][head][block];
        weights[t] = scores[first + t] * ggml_table_f32_f16[v->d];
        largest = fmaxf(largest, weights[t]);
    }
    *scale = largest / 127.0f;
    if (!largest) {
        return 0;
    }
    const float inverse = 1.0f / *scale;
    for (int t = 0; t < count; ++t) {
        coefficients[t] = (int8_t)(weights[t] * inverse + 0.5f);
    }
    for (int t = count; t < VALUE_GROUP; ++t) {
        coefficients[t] = 0;
    }
    return (size_t)count;
}

static void accumulate_values_integer(float *output, int layer, int pos, int head)
{
    memset(output, 0, HEAD_DIM * sizeof(*output));
    for (int first = 0; first <= pos; first += VALUE_GROUP) {
        const int remaining = pos + 1 - first;
        const int count = remaining < VALUE_GROUP ? remaining : VALUE_GROUP;
        for (int block = 0; block < 2; ++block) {
            int8_t coefficients[VALUE_GROUP];
            float scale;
            const size_t vl = value_group_coefficients(coefficients, layer, first, count,
                                                       head, block, &scale);
            if (!vl) {
                continue;
            }
            const int width = block ? HEAD_DIM - QK8_0 : QK8_0;
            float *destination = output + block * QK8_0;
#ifdef INTEGER_PV_ROWS
            const size_t channels = __riscv_vsetvl_e32m8(width);
            vint32m8_t sum = __riscv_vmv_v_x_i32m8(0, channels);
            for (size_t t = 0; t < vl; ++t) {
                const int8_t *data = values[layer][first + t][head][block].qs;
                const vint8m2_t bytes = __riscv_vle8_v_i8m2(data, channels);
                const vint16m4_t words = __riscv_vsext_vf2_i16m4(bytes, channels);
                sum = __riscv_vwmacc_vx_i32m8(sum, coefficients[t], words, channels);
            }
            const vfloat32m8_t previous = __riscv_vle32_v_f32m8(destination, channels);
            const vfloat32m8_t partial = __riscv_vfcvt_f_x_v_f32m8(sum, channels);
            __riscv_vse32_v_f32m8(destination, __riscv_vfadd_vv_f32m8(
                previous, __riscv_vfmul_vf_f32m8(partial, scale, channels), channels), channels);
#else
            const ptrdiff_t stride = sizeof(values[0][0]);
            const int8_t *data = values[layer][first][head][block].qs;
            for (int ch = 0; ch < width; ch += 2) {
                int8_t rows[2][VALUE_GROUP] = {{0}};
                const vint8m1_t a = __riscv_vlse8_v_i8m1(data + ch, stride, vl);
                const vint8m1_t b = __riscv_vlse8_v_i8m1(data + ch + 1, stride, vl);
                __riscv_vse8_v_i8m1(rows[0], a, vl);
                __riscv_vse8_v_i8m1(rows[1], b, vl);
                const dot_pair sum = dot16_pair(rows[0], rows[1], coefficients);
                destination[ch] += scale * sum.first;
                destination[ch + 1] += scale * sum.second;
            }
#endif
        }
    }
}
#endif

#endif
