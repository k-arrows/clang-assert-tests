// RUN: clang++ -c -std=c++20 -fexperimental-new-constant-interpreter %s
// EXPECT-CRASH-ASSERT: diagnoseUninitialized
// EXPECT-CRASH-ASSERT: isLive

struct B {
  virtual ~B() = default;
};

struct D {};

constexpr B *foo() {
  B b;
  return &b;
}

constexpr int bar() {
  B *baz = foo();
  D *d = dynamic_cast<D *>(baz);
  return 0;
}

int qux = bar();
