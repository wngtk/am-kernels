#include "trap.h"
#include <limits.h>

#define ARRLEN(arr) (sizeof(arr)/sizeof(arr[0]))

int data[] = {0,           INT_MAX / 17,  INT_MAX,      INT_MIN,
              INT_MIN + 1, UINT_MAX / 17, INT_MAX / 17, UINT_MAX};


const char* expect[] = {
  "0",
  "7878787",
  "7fffffff",
  "80000000",
  "80000001",
  "f0f0f0f",
  "7878787",
  "ffffffff",
};

const char* expect1[] = {
  "0",
  "7878787",
  "7FFFFFFF",
  "80000000",
  "80000001",
  "F0F0F0F",
  "7878787",
  "FFFFFFFF",
};

int main() {
  char buf[128] = { 0 };

  for (int i = 0; i < ARRLEN(data); i++) {
    sprintf(buf, "%x", data[i]);
    check(strcmp(buf, expect[i]) == 0);
  }

  for (int i = 0; i < ARRLEN(data); i++) {
    sprintf(buf, "%X", data[i]);
    check(strcmp(buf, expect1[i]) == 0);
  }
}
