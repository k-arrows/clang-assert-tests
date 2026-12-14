// RUN: clang++ -c -fexperimental-new-constant-interpreter %s
// EXPECT-CRASH-ASSERT: takePath
// EXPECT-CRASH-ASSERT: NewPath 

struct D {
  int bar;
};

template <typename T> constexpr auto foo(T) { return &D::bar; }

auto baz = [] {
  D d;
  auto p = foo(&d);
  constexpr auto q = p;
  return q;
}();
