#include "trap.h"

int main() {
  check(strnlen("", 20) == 0);
  check(strnlen("0123456789", 8) == 8);
  check(strnlen("0123456789", 10) == 10);
  check(strnlen("0123456789", 20) == 10);
  char s[] = {'1', '2', '\0', '3', };
  check(strnlen(s, 1) == 1);
  check(strnlen(s, 2) == 2);
  check(strnlen(s, 3) == 2);
}
