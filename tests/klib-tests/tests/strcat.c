#include "trap.h"

#define N 32

static char str[N];

int main() {
  strcpy(str, "Hello ");
  strcat(str, "World");
  assert(strcmp(str, "Hello World") == 0);

  strcpy(str, "Hello ");
  strcat(str, "");
  assert(strcmp(str, "Hello ") == 0);

  strcpy(str, "");
  strcat(str, "");
  assert(strcmp(str, "") == 0);
}
