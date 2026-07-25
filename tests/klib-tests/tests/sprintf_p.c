#include "trap.h"
#include <limits.h>

#define ARRLEN(arr) (sizeof(arr)/sizeof(arr[0]))

void* data[] = {0,           (void*)((INT_MAX / 17)),  (void*)INT_MAX,      (void*)INT_MIN,
              (void*)INT_MIN + 1, (void*)(UINT_MAX / 17), (void*)(INT_MAX / 17), (void*)(UINT_MAX)};


const char* expect[] = {
    "(nil)",
    "0x7878787",
    "0x7fffffff",
    "0xffffffff80000000",
    "0xffffffff80000001",
    "0xf0f0f0f",
    "0x7878787",
    "0xffffffff",
};

int main() {
  char buf[128] = { 0 };

  for (int i = 0; i < ARRLEN(data); i++) {
    sprintf(buf, "%p", data[i]);
    check(strcmp(buf, expect[i]) == 0);
  }
}
