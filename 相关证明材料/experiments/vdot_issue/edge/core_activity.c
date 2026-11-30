#include <inttypes.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "fstapi.h"

typedef struct {
    uint64_t last;
    uint64_t high;
    uint64_t unknown;
    uint32_t toggles;
    char value;
} Bit;

typedef struct {
    Bit *bits;
    unsigned width;
} Signal;

typedef struct {
    Signal *signals;
    uint64_t start;
    uint64_t end;
} Window;

static void advance(Bit *bit, const Window *window, uint64_t time)
{
    uint64_t from = bit->last > window->start ? bit->last : window->start;
    if (from < time) {
        uint64_t elapsed = time - from;
        if (bit->value == '1') {
            bit->high += elapsed;
        } else if (bit->value != '0') {
            bit->unknown += elapsed;
        }
    }
    bit->last = time;
}

static void changed(void *user, uint64_t time, fstHandle handle, const unsigned char *value)
{
    Window *window = user;
    if (time >= window->end) {
        return;
    }
    Signal *signal = &window->signals[handle];
    for (unsigned i = 0; i < signal->width; ++i) {
        Bit *bit = &signal->bits[i];
        char next = value[i];
        if (next != bit->value) {
            advance(bit, window, time);
            if (time > window->start && (next == '0' || next == '1') &&
                    (bit->value == '0' || bit->value == '1')) {
                ++bit->toggles;
            }
            bit->value = next;
        }
    }
}

static int logic_var(unsigned type)
{
    return type != FST_VT_VCD_REAL && type != FST_VT_VCD_REALTIME &&
           type != FST_VT_VCD_REAL_PARAMETER && type != FST_VT_GEN_STRING &&
           type != FST_VT_SV_SHORTREAL;
}

static int collect(void *reader, const char *scope, FILE *catalog, Window *window)
{
    char path[8192] = "";
    size_t starts[256];
    size_t depth = 0;
    size_t end = 0;
    size_t scope_len = strlen(scope);
    struct fstHier *node;
    while ((node = fstReaderIterateHier(reader)) != NULL) {
        if (node->htyp == FST_HT_SCOPE) {
            size_t name_len = strlen(node->u.scope.name);
            if (depth == sizeof(starts) / sizeof(starts[0]) || end + name_len + 2 > sizeof(path)) {
                return 0;
            }
            starts[depth++] = end;
            if (end) path[end++] = '/';
            memcpy(path + end, node->u.scope.name, name_len + 1);
            end += name_len;
        } else if (node->htyp == FST_HT_UPSCOPE) {
            end = starts[--depth];
            path[end] = '\0';
        } else if (node->htyp == FST_HT_VAR && strncmp(path, scope, scope_len) == 0 &&
                   (path[scope_len] == '\0' || path[scope_len] == '/')) {
            struct fstHierVar *var = &node->u.var;
            if (!var->length || !logic_var(var->typ)) continue;
            const char *relative = path + scope_len;
            Signal *signal = &window->signals[var->handle];
            if (!signal->bits) {
                signal->width = var->length;
                signal->bits = calloc(var->length, sizeof(Bit));
                if (!signal->bits) return 0;
                fstReaderSetFacProcessMask(reader, var->handle);
            }
            if (signal->width != var->length) continue;
            fprintf(catalog, "%u\t%u\t%s%s%s\n", var->handle, var->length,
                    *relative ? relative + 1 : "", *relative ? "/" : "", var->name);
        }
    }
    return !ferror(catalog);
}

int main(int argc, char **argv)
{
    if (argc != 6) {
        fprintf(stderr, "usage: %s input.fst scope start_tick end_tick catalog.tsv\n", argv[0]);
        return 2;
    }
    void *reader = fstReaderOpen(argv[1]);
    if (!reader) {
        fprintf(stderr, "cannot open %s\n", argv[1]);
        return 1;
    }
    Window window = {.start = strtoull(argv[3], NULL, 10), .end = strtoull(argv[4], NULL, 10)};
    if (window.start < fstReaderGetStartTime(reader) || window.end <= window.start ||
            window.end > fstReaderGetEndTime(reader)) {
        fprintf(stderr, "activity interval is outside the waveform\n");
        return 1;
    }
    fstHandle handles = fstReaderGetMaxHandle(reader);
    window.signals = calloc((size_t)handles + 1, sizeof(Signal));
    FILE *catalog = fopen(argv[5], "w");
    if (!catalog || !window.signals || !collect(reader, argv[2], catalog, &window) || fclose(catalog)) {
        fprintf(stderr, "cannot write activity catalog\n");
        return 1;
    }
    fstReaderSetLimitTimeRange(reader, fstReaderGetStartTime(reader), window.end);
    if (!fstReaderIterBlocks(reader, changed, &window, NULL)) {
        fprintf(stderr, "cannot read activity changes\n");
        return 1;
    }
    fstReaderClose(reader);
    setvbuf(stdout, NULL, _IOFBF, 1 << 20);
    for (fstHandle handle = 1; handle <= handles; ++handle) {
        Signal *signal = &window.signals[handle];
        for (unsigned i = 0; i < signal->width; ++i) {
            Bit *bit = &signal->bits[i];
            advance(bit, &window, window.end);
            printf("%u\t%u\t%" PRIu64 "\t%" PRIu64 "\t%" PRIu32 "\n",
                   handle, i, bit->high, bit->unknown, bit->toggles);
        }
        free(signal->bits);
    }
    free(window.signals);
    return fflush(stdout) != 0;
}
