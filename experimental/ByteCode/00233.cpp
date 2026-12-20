// RUN: clang++ -c -fexperimental-new-constant-interpreter %s
// EXPECT-CRASH-ASSERT: Pointer
// EXPECT-CRASH-ASSERT: alignof
// EXPECT-CRASH-ASSERT: wrong

struct S {
  int a[2];
  struct T {
    int i1;
    int i2;
  } t;
  struct U {
    int i1;
  } u[0x1000000000ULL];
  struct V {
    int a[2];
  } v;
};

S s{{1, 2}, {3, 4}, {{5}, {6}}, {7, 8}};
