// RUN: clang++ -c %s
// EXPECT-FAIL

template <typename T> struct S {
  __bases(int i);
};
