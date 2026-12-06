// RUN: clang++ -c -fopenacc %s
// EXPECT-CRASH-ASSERT: doit
// EXPECT-CRASH-ASSERT: Val
// EXPECT-CRASH-ASSERT: null

template <typename T> void foo(T x) {
#pragma acc atomic
  bar = 42;
}

void baz() { foo<int>(2); }
