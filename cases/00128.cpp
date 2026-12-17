// RUN: clang++ -c -fopenmp %s
// EXPECT-PASS
// SKIP: aarch64

long double ld;

int main() {
  long double le = 0.0L;
#pragma omp atomic compare
  ld = ld == le ? 7.0L : ld;
  return 0;
}
