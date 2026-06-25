#include "trap.h"
#include <limits.h>

#define ARRLEN(arr) (sizeof(arr)/sizeof(arr[0]))

static char buf[128];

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
  sprintf(buf, "%d", 0x7fffffff);
  check(strcmp(buf, "2147483647") == 0);
  sprintf(buf, "%d", 0x80000000);
  check(strcmp(buf, "-2147483648") == 0);

  for (int i = 0; i < ARRLEN(data); i++) {
    sprintf(buf, "%d", data[i]);
    check(strcmp(buf, expect[i]) == 0);
  }
}
