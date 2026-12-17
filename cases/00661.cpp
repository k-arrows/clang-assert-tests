// RUN: clang++ -c -fopenacc %s
// EXPECT-FAIL

template <typename T> void foo(T x) {
#pragma acc atomic
  bar = 42;
}

void baz() { foo<int>(2); }
