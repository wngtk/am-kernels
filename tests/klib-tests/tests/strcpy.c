#include "klib.h"

#define N 32

#define ASCII_LETTERS "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ"
#define DIGITS        "0123456789"
#define HEXDIGIT      "0123456789abcdefABCDEF"
#define PUNCTUATION   "!\"#$%&'()*+,-./:;<=>?@[\\]^_`{|}~"

static char data[N];

void reset() {
  for (int i = 0; i < N; i++) {
    data[i] = '0' + i % 10;
  }
}


void test_strcpy() {
  // long string
  reset();
  strcpy(data, "0000000000000000000000000000000");
  assert(data[N-1] == '\0');
  for (int i = 0; i < N-1; i++) {
    assert(data[i] == '0');
  }

  // empty string
  reset();
  strcpy(data, "");
  assert(data[0] == '\0');
  for (int i = 1; i < N; i++) {
    assert(data[i] == '0' + i % 10);
  }

  reset();
  strcpy(data, "1 2");
  assert(data[0] == '1');
  assert(data[1] == ' ');
  assert(data[2] == '2');
  assert(data[3] == '\0');
}

int main() {
  test_strcpy();
}
