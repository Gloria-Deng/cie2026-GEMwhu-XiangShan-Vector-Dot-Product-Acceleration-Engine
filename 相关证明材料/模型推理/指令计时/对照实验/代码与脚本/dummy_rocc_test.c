// The following is a RISC-V program to test the functionality of the

#include <assert.h>
#include <stdio.h>
#include <stdint.h>

int main() {
  uint64_t x = 123, y = 456, z = 0;
  
  asm volatile ("custom0 x0, %0, 2, 0" : : "r"(x));
  
  asm volatile ("custom0 %0, x0, 2, 1" : "=r"(z));
  assert(z == x);
  
  asm volatile ("custom0 x0, %0, 2, 3" : : "r"(y));
  
  asm volatile ("custom0 %0, x0, 2, 1" : "=r"(z));
  assert(z == x+y);
  
  asm volatile ("custom0 x0, %0, 2, 2" : : "r"(&x));
  asm volatile ("custom0 x0, %0, 2, 3" : : "r"(y));
  asm volatile ("custom0 %0, x0, 2, 1" : "=r"(z));
  assert(z == x+y);

  printf("success!\n");
}
