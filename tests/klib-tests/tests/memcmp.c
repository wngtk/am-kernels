#include "trap.h"

#define N 32

static uint8_t v1[N];
static uint8_t v2[N];

void reset() {
  for (int i = 0; i < N; i++) {
    v1[i] = v2[i] = i;
  }
}

void fill_seq(uint8_t *v, int l, int r, int begin) {
  for (int i = l; i < r; i++) {
    v[i] = begin++;
  }
}

int main() {
  reset();
  check(memcmp(v1, v2, N) == 0);
  check(memcmp(0, 0, 0) == 0);
  check(memcmp(v1, 0, 0) == 0);
  check(memcmp(0, v2, 0) == 0);

  v1[0] = 1;
  check(memcmp(v1, v2, N) > 0);
  v2[0] = 2;
  check(memcmp(v1, v2, N) < 0);


  reset();
  fill_seq(v1, 0, 10, 0);
  fill_seq(v1, 10, 20, 20);
  fill_seq(v2, 0, 10, 0);
  fill_seq(v2, 10, 20, 40);
  check(memcmp(v1, v2, 10) == 0);
}
