// RUN: clang++ -c -std=c++03 %s
// EXPECT-CRASH-ASSERT: CheckPointerConversion
// EXPECT-CRASH-ASSERT: MSVCCompat
// EXPECT-CRASH-ASSERT: possible

void foo(void *) {}

void bar() {
  auto L = [](auto a) { return a; };
  foo(L);
}
