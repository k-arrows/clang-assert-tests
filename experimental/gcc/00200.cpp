// RUN: clang++ -c %s
// EXPECT-FAIL

template <typename T> struct S {
  template <typename U, bool B> void foo();
  template <typename U, bool B> struct D;
};

template <typename U, bool B>
  requires B
struct S<int>::D<U *, B>;
