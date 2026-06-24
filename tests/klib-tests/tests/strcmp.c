#include "trap.h"

int main() {
  check(strcmp("123", "123") == 0);
  check(strcmp("", "") == 0);
  check(strcmp("1", "") > 0);
  check(strcmp("", "1") < 0);

  char s1[32] = { 255, 0 };
  char s2[32] = { 255, 0 };
  check(strcmp(s1, s2) == 0);
}
