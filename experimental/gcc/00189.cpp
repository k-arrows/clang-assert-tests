// RUN: clang++ -c -std=c++26 %s
// EXPECT-FAIL

struct A {};

namespace N {
struct B {
  constexpr B() {}
};
constexpr A begin(const B struct A;) { return A(0); }
constexpr A end(const B &) { return A(6); }
} // namespace N

void foo() { template for (constexpr auto i : N::B{}) }
