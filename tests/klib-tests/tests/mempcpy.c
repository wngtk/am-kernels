#include "trap.h"

#define N 32

static uint8_t buf[N];

void reset() {
  for (int i = 0; i < N; i++) {
    buf[i] = 'a' + (i % 26);
  }
}

typedef uint8_t (*fn_value)(int index);

uint8_t letters(int idx) {
  return 'a' + (idx % 26);
}

void check_unchanged(int begin, int end, fn_value f) {
  for (int i = begin; i < end; i++) {
    check(buf[i] == f(i));
  }
}

const char *digits = "0123456789";

int main() {
  char *p;

  // simple copy
  reset();
  p = mempcpy(buf, digits, 7);
  check(*p == letters(7));

  for (int i = 0; i < 7; i++) {
    check(buf[i] == '0' + i);
  }

  for (int i = 7; i < N; i++) {
    check(buf[i] == 'a' + (i % 26));
  }

  // empty
  reset();
  p = mempcpy(buf, "", 0);
  check(*p == 'a');
  check_unchanged(0, N, letters);
}
