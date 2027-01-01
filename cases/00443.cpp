// RUN: clang++ -c -fopenmp %s
// EXPECT-PASS

template <typename... Args> void foo(Args... args) {
  auto c = []() -> decltype(({
#pragma omp target parallel for
    for (int i = 0; i < 2; i++)
      ;
  })) {};
}
