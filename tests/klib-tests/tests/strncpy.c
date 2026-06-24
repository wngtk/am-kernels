#include "trap.h"

#define N 32
#define ARRLEN(arr) (sizeof(arr) / sizeof(arr[0]))

static const char fixture[][N] = {
  "",
  "0000000000000000000000000000000",
};

static char buffer[N];

void check_zero(int l, int r) {
  for (int i = l; i < r; i++) {
    assert(buffer[i] == 0);
  }
}

void check_copied(int l, int r, const char *expected) {
  for (int i = l; i < r; i++) {
    assert(buffer[i] == expected[i]);
  }
}

int main() {
  for (int i = 0; i < ARRLEN(fixture); i++) {
    strncpy(buffer, fixture[i], N);
    check_copied(0, strlen(fixture[i]), fixture[i]);
    check_zero(strlen(fixture[i]), N);
  }

  const char *large = "0000000000000000000000000000000A";
  assert(strlen(large) == N);
  strncpy(buffer, large, N);
  for (int i = 0; i < N; i++) {
    assert(buffer[i] == large[i]);
  }
  assert(buffer[N-1] != '\0');
}
