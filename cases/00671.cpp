// RUN: clang++ -c -std=c++23 -g %s
// EXPECT-CRASH-NOASSERT

template <int> struct S {
  template <typename T> static auto foo() -> decltype([] -> T {});
};

auto bar = S<0>::foo<int>();
