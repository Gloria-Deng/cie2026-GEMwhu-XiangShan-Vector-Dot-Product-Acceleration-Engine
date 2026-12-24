#define _GNU_SOURCE
#include <inttypes.h>
#include <linux/perf_event.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ioctl.h>
#include <sys/mman.h>
#include <sys/syscall.h>
#include <time.h>
#include <unistd.h>

static void read_ring(const unsigned char *data, size_t size, uint64_t position,
                      void *out, size_t length)
{
    size_t start = position % size;
    size_t first = size - start;
    if (first > length)
        first = length;
    memcpy(out, data + start, first);
    memcpy((char *)out + first, data, length - first);
}

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    pid_t pid = (pid_t)strtol(argv[1], NULL, 10);
    struct perf_event_attr event = {
        .type = PERF_TYPE_SOFTWARE,
        .size = sizeof(event),
        .config = PERF_COUNT_SW_TASK_CLOCK,
        .sample_period = 5000000,
        .sample_type = PERF_SAMPLE_IP,
        .disabled = 1,
        .exclude_kernel = 1,
        .exclude_hv = 1,
        .wakeup_events = 1,
    };
    int fd = syscall(SYS_perf_event_open, &event, pid, -1, -1, 0);
    if (fd < 0) {
        perror("perf_event_open");
        return 1;
    }
    size_t page_size = (size_t)sysconf(_SC_PAGESIZE);
    size_t mapping_size = 17 * page_size;
    struct perf_event_mmap_page *ring =
        mmap(NULL, mapping_size, PROT_READ | PROT_WRITE, MAP_SHARED, fd, 0);
    if (ring == MAP_FAILED) {
        perror("mmap");
        return 1;
    }
    if (ioctl(fd, PERF_EVENT_IOC_ENABLE, 0) < 0) {
        perror("PERF_EVENT_IOC_ENABLE");
        return 1;
    }
    const struct timespec duration = {.tv_sec = 3};
    nanosleep(&duration, NULL);
    ioctl(fd, PERF_EVENT_IOC_DISABLE, 0);
    uint64_t head = __atomic_load_n(&ring->data_head, __ATOMIC_ACQUIRE);
    uint64_t position = ring->data_tail;
    const unsigned char *data = (const unsigned char *)ring + ring->data_offset;
    while (position < head) {
        struct perf_event_header header;
        read_ring(data, ring->data_size, position, &header, sizeof(header));
        if (header.size < sizeof(header) || header.size > head - position)
            break;
        if (header.type == PERF_RECORD_SAMPLE && header.size >= sizeof(header) + sizeof(uint64_t)) {
            uint64_t ip;
            read_ring(data, ring->data_size, position + sizeof(header), &ip, sizeof(ip));
            printf("%016" PRIx64 "\n", ip);
        }
        position += header.size;
    }
    munmap(ring, mapping_size);
    close(fd);
    return 0;
}