// RUN: clang++ -c -std=c++23 -Wrange-loop-construct %s
// EXPECT-CRASH-ASSERT: cast
// EXPECT-CRASH-ASSERT: isa
// EXPECT-CRASH-ASSERT: incompatible

struct S {
  operator int(this const S &) { return 0; }
};

void foo() {
  S s[1];
  for (const int &x : s) {
  }
}
