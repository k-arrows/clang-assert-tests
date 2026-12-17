// RUN: clang++ -c -fexperimental-new-constant-interpreter %s
// EXPECT-PASS

template <auto v> class B {};
struct X {
  int n;
};
struct Y : X {
  void foo(B<(const int Y::*)&X::n>) {}
};
