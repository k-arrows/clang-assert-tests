// RUN: clang++ -c -fopenmp %s
// EXPECT-FAIL

#define s(x) shared(x##1)

void foo() {
#pragma omp parallel s(
  ;
}
