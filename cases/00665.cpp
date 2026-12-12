// RUN: clang++ -c -fopenmp %s
// EXPECT-CRASH-ASSERT: doit
// EXPECT-CRASH-ASSERT: Val
// EXPECT-CRASH-ASSERT: null

template <class C> struct S {
  static T m;
#pragma omp allocate(m)
};

S<int> s;
