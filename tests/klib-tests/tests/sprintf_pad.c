#include "trap.h"
#include <limits.h>

#define ARRLEN(arr) (sizeof(arr) / sizeof(arr[0]))

static char buf[128];

int data[] = {0,           INT_MAX / 17,  INT_MAX,      INT_MIN,
              INT_MIN + 1, UINT_MAX / 17, INT_MAX / 17, UINT_MAX};

const char *expect[] = {
    "0000000000000000", "0000000126322567", "0000002147483647",
    "-000002147483648", "-000002147483647", "0000000252645135",
    "0000000126322567", "-000000000000001",
};

int main() {
  for (int i = 0; i < ARRLEN(data); i++) {
    sprintf(buf, "%016d", data[i]);
    check(strcmp(buf, expect[i]) == 0);
  }
}
