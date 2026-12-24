#include "zlib.h"
#include <stdio.h>
int main(void) {
    unsigned char b[] = "llama.cpp";
    printf("%lu, %zu\n",crc32(0,b,sizeof b-1),sizeof(void *));
    return 0;
}
