// RUN: clang++ -c -fexperimental-new-constant-interpreter %s
// EXPECT-CRASH-NOASSERT

struct S {};
struct U : S {
  int bar() const { return 1; };
};

S s[0];

constexpr auto foo = static_cast<int (S::*)() const>(&U::bar);
static_assert((s[0].*foo)() == 1, "");
