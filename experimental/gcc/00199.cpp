// RUN: clang++ -c %s
// EXPECT-FAIL

template <class T> void foo() {
  auto bar = []() -> decltype(({ auto [_]; })) {};
}
