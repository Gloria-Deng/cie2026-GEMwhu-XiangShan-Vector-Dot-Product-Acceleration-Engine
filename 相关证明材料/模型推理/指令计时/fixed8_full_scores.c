/* Independently score every original Q8_0 row in token order on the host. */
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

typedef struct { _Float16 d; int8_t q[32]; } block;
static block weights[32000][9];
static uint16_t representative[15072];
static float scores[32000];

int main(int argc, char **argv) {
    if (argc != 2 && argc != 3) return 1;
    FILE *vocab = fopen(argv[1], "rb");
    if (!vocab || fread(weights, sizeof weights, 1, vocab) != 1) return 2;
    fclose(vocab);
    if (argc == 3) {
        FILE *map = fopen(argv[2], "rb");
        if (!map || fread(representative, sizeof representative, 1, map) != 1) return 3;
        fclose(map);
    }
    block x[9];
    while (fread(x, sizeof x, 1, stdin) == 1) {
        float best = -INFINITY, next = -INFINITY;
        uint32_t first = 0, second = 0;
        for (int row = 0; row < 32000; ++row) {
            float score = 0;
            for (int k = 0; k < 9; ++k) {
                const block *w = &weights[row][k];
                int dot = 0;
                for (int j = 0; j < 32; ++j) dot += w->q[j] * x[k].q[j];
                float scale = (float)w->d * (float)x[k].d;
                score += dot * scale;
            }
            if (argc == 3) scores[row] = score;
            if (score > best) {
                next = best; second = first;
                best = score; first = row;
            } else if (score > next) {
                next = score; second = row;
            }
        }
        uint32_t top_bits, next_bits;
        memcpy(&top_bits, &best, sizeof best);
        memcpy(&next_bits, &next, sizeof next);
        if (argc == 2) {
            printf("%u %u %u %u\n", first, top_bits, second, next_bits);
        } else {
            
            uint32_t top[4] = {first, top_bits, second, next_bits};
            float maxima[1792+124];
            for (int i = 0; i < 1792+124; ++i) maxima[i] = -INFINITY;
            for (int i = 0; i < 15072; ++i) {
                int group = i < 7168 ? i / 4 : 1792 + (i-7168)/64;
                float value = scores[representative[i]];
                if (value > maxima[group]) maxima[group] = value;
            }
            fwrite(top, sizeof top, 1, stdout);
            fwrite(maxima, sizeof maxima, 1, stdout);
        }
    }
    return 0;
}
