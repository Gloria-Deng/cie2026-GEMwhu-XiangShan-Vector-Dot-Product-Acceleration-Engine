#include <errno.h>
#include <stddef.h>
#include <stdint.h>

extern char __heap_start[], __heap_end[];
extern void BAD(void) __attribute__((noreturn));

static void uart_byte(char byte) {
  volatile uint8_t *const uart = (volatile uint8_t *)0x40600000;
  while (uart[8] & 8) {
  }
  uart[4] = (uint8_t)byte;
}

void uart_text(const char *text) {
  for (; *text; ++text) uart_byte(*text);
}

void uart_hex(uint64_t value, unsigned digits) {
  const char hex[] = "0123456789abcdef";
  while (digits) uart_byte(hex[(value >> (4 * --digits)) & 15]);
}

void report_exception(uint64_t cause, uint64_t pc, uint64_t value) {
  uart_text("IREE_EXCEPTION cause=");
  uart_hex(cause, 16);
  uart_text(" pc=");
  uart_hex(pc, 16);
  uart_text(" value=");
  uart_hex(value, 16);
  uart_text("\n");
}

void *_sbrk(ptrdiff_t increment) {
  static char *next = __heap_start;
  if (increment > __heap_end - next || increment < __heap_start - next) {
    errno = ENOMEM;
    return (void *)-1;
  }
  char *previous = next;
  next += increment;
  return previous;
}

int _write(int fd, const void *buffer, size_t length) {
  if (fd != 1 && fd != 2) {
    errno = EBADF;
    return -1;
  }
  const char *data = buffer;
  for (size_t i = 0; i < length; ++i) uart_byte(data[i]);
  return (int)length;
}

void _exit(int status) {
  (void)status;
  BAD();
}
