// RUN: clang++ -c -x c -std=c2y %s
// EXPECT-PASS

void foo() {
  switch (0) {
  a:
  default:
    while (true) {
      break a;
    }
  }
}
