// RUN: clang++ -c -fopenmp -Ofast %s
// EXPECT-PASS

int N = 2;

void foo() {
  int i;
  int a[N];

#pragma omp target teams loop
  for (i = 0; i < N; i++) {
    a[i] = 0;
  }
}
