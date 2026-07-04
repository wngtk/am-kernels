#include "trap.h"
#include <limits.h>

#define ARRLEN(arr) (sizeof(arr)/sizeof(arr[0]))

int data[] = {0,           INT_MAX / 17,  INT_MAX,      INT_MIN,
              INT_MIN + 1, UINT_MAX / 17, INT_MAX / 17, UINT_MAX};

const char* expect[] = {
  "0",
  "126322567",
  "2147483647",
  "-2147483648",
  "-2147483647",
  "252645135",
  "126322567",
  "-1",
};

int main() {
  printf("%d", 0x7fffffff);
  printf("%d", 0x80000000);

  for (int i = 0; i < ARRLEN(data); i++) {
    printf("%d", data[i]);
  }
}
