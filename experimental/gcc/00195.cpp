// RUN: clang++ -c -fopenmp %s
// EXPECT-FAIL

int a[][42];

void foo() {
#pragma omp task depend(out : a[][])
  ;
}
