#include "klib.h"

#define N 32

uint8_t data[N];

void reset() {
  int i;
  for (i = 0; i < N; i ++) {
    data[i] = i + 1;
  }
}

// 检查[l,r)区间中的值是否依次为val, val + 1, val + 2...
void check_seq(int l, int r, int val) {
  int i;
  for (i = l; i < r; i ++) {
    assert(data[i] == val + i - l);
  }
}

void test_memcpy() {
  int s, d, len;
  for (s = 0; s < N; s ++) {
    for (d = 0; d < N; d ++) {
      for (len = 1; s + len <= N && d + len <= N; len ++) {
        // Skip overlapping ranges. Two half-open intervals [s, s+len) and
        // [d, d+len) overlap iff neither is completely to the left/right of
        // the other, i.e. NOT((s + len <= d) || (s >= d + len)).
        // We write the equivalent positive form
        //   (s < d + len) && (d < s + len)
        // because it is symmetric and directly checks that each range starts
        // before the other one ends. memcpy() has undefined behavior on
        // overlapping memory, so such inputs must be skipped.
        if ((s < d + len) && (d < s + len)) continue;
        reset();
        void *p = memcpy(data + d, data + s, len);
        assert(p == data+d);
        // 目标区间应被写为源区间的原始值
        check_seq(d, d + len, s + 1);
        // 源区间和其他未覆盖的位置保持 reset 后的值
        check_seq(s, s + len, s + 1);
        int i;
        for (i = 0; i < N; i ++) {
          if (i < d || i >= d + len) {
            assert(data[i] == i + 1);
          }
        }
      }
    }
  }
}

int main()
{
  test_memcpy();
}
