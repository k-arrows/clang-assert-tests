// RUN: clang++ -c %s
// EXPECT-FAIL

template <typename T, typename U> struct S {};

void foo() {
  auto L = [](S<S<auto, auto>, union U>... v) {};
}
