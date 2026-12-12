// RUN: clang++ -c -std=c++20 -fexperimental-new-constant-interpreter %s
// EXPECT-CRASH-NOASSERT

struct S {
  struct A {
    bool b;
    constexpr ~A() noexcept(false) {}
  };

  struct B {
    A a[2];
    constexpr B(bool b) : a{A(b), A(b)} {}
  };

  static_assert(B(true).a[1].b, "");
};
