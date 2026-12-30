// RUN: clang++ -c -fopenmp %s
// EXPECT-CRASH-ASSERT: doit
// EXPECT-CRASH-ASSERT: Val
// EXPECT-CRASH-ASSERT: null

template <typename T> struct S {};

template <> struct S<int> {
  ~S() = foo();
};

auto bar() { return S<int>{}; }
