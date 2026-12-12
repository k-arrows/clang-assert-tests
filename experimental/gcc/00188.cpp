// RUN: clang++ -c %s
// EXPECT-FAIL

struct A {};
struct B {
  B(__attribute__((aligned(A{}.f())))
struct C{};
};
