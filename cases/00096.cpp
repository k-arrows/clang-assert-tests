// RUN: clang++ -c -x c -fopenmp %s
// EXPECT-CRASH-NOASSERT

#include <omp.h>

int main() {
#pragma omp target map(from : is_initial, dev_num) device(dev)
  {
  }
}
