// RUN: clang++ -c -fopenmp -fno-integrated-cc1 %s
// EXPECT-CRASH-NOASSERT

struct N {
  N() : {}
  struct Func {
    template <typename F> Func(F) {}
  };
  Func func{[n = N{}] {}};
};
