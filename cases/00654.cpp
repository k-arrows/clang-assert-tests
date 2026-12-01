// RUN: clang++ -c -std=c++20 -fopenmp %s
// EXPECT-CRASH-ASSERT: operator>
// EXPECT-CRASH-ASSERT: IsUnsigned
// EXPECT-CRASH-ASSERT: Signedness

template <int L, char8_t U> void foo() {
#pragma omp teams num_teams(L : U)
  ;
}

void bar() { foo<10, 5>; }
