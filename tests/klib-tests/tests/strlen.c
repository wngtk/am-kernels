#include "trap.h"

int main() {
  check(strlen("") == 0);
  check(strlen("0123456789") == 10);
  char s[] = {'1', '2', '\0', '3', };
  check(strlen(s) == 2);
}
